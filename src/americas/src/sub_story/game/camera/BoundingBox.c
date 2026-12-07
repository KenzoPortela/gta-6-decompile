#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/BoundingBox.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/network/network_1404e0fa0.h"
#include "americas/src/sub_story/game/network/network_144061490.h"
#include "americas/src/sub_story/game/physics/physics_144077970.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079f50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b550.h"

void sub_143210fb0(uint64_t a1, struct s_14044f900_0 *a2)
{
    void *v1, *v7, *v17, *v20, *v22;
    float v2;
    bool v3, v10;
    struct s_143210fb0_33 *v4;
    struct s_1440786e0_0 *v5;
    uint64_t v6;
    struct s_14044f900_0 *v8;
    struct s_143210fb0_34 *v9;
    uint128_t v11, v12, v13, v14;
    struct s_143210fb0_35 *v15;
    struct s_143210fb0_37 *v16;
    struct s_143210fb0_36 *v18;
    struct s_143210fb0_40 *v19;
    struct s_143210fb0_42 *v21;
    v256_t v23;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_50;

    if (a2 == NULL) {
        return;
    }
    local_50 = 0;
    sub_144079310(a2, "@v", &local_50);
    v1 = (void *)local_50;
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = (float)as_f64((uint64_t)atof(v1));
    }
    if (1.0f > v2) {
        v3 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v3) {
            v4 = (struct s_143210fb0_33 *)sub_14044fe00(a2, "Context", 0);
            if (v4 != NULL) {
                v5 = (struct s_1440786e0_0 *)sub_14044fe00(v4, "Location", 0);
                if (v5 != NULL) {
                    sub_145b3b550(sub_1440786e0(v5), a2);
                }
                v4->f0x1a_8 = v4->f0x1a_8 & 0xdf;
                v6 = v4->f0x50_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                *(uint128_u *)&v4->f0x50_64 = 0;
            }
        }
    }
    v7 = (void *)sub_14044fe00(a2, "Location", 0);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14044f900_0 *)sub_14044fe00(v7, "BoundingBox", 0);
    if (v8 == NULL) {
        return;
    }
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    v9 = (struct s_143210fb0_34 *)sub_14044fe00(v8, "Transform", 0);
    v10 = v9 == NULL;
    if (v10) {
        v11 = 0;
    } else {
        sub_1440641c0(v9, local_b8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)local_b8)) & 7) != 0) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)&local_b8[16])) & 7) != 0) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)&local_b8[32])) & 7) != 0) {
            return;
        }
        v11 = *(uint128_t *)&local_b8[48];
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
            return;
        }
    }
    local_68 = 0;
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_14407c810(v8, "Min", &local_68);
    sub_14407c810(v8, "Max", &local_78);
    v12 = local_78;
    v13 = local_68;
    v14 = v_fmuladd32x4(v_fadd32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000), v11);
    *(uint128_t *)&local_b8[48] = v14;
    local_68 = v_fsub32x4(v13, v14);
    local_78 = v_fsub32x4(v12, v14);
    v15 = (struct s_143210fb0_35 *)sub_14044f900(v8, "Min", 0, 0);
    if (v15 == NULL) {
        v16 = (struct s_143210fb0_37 *)sub_144f97130(104);
        if (v16 != NULL) {
            v16->f0x19_8 = 0;
            v16->f0x10_32 = 0;
            *(uint128_u *)v16 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v16->f0x1a_16 = 0;
            }
            v16->f0x20_32 = 0;
            *(v256_u *)((void *)v16 + 40) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v16 + 68) = v256(0, 0, 0, 0);
            v16->f0x18_8 = 1;
            sub_144fb5b70(v16, "Min", 1);
        }
        sub_14407c4f0(v16, &local_68);
        sub_145b3b550(v16, v8);
    } else {
        sub_1404e0fa0(v15, "content", sub_14407bdd0(11), 0, 0);
        v17 = (void *)v15->f0x50_64;
        if ((int32_t)v15->f0x5c_32 <= 15) {
            if (v17 != NULL) {
                sub_144d9c130(v17);
            }
            *(uint128_u *)&v15->f0x50_64 = 0;
            v17 = (void *)sub_144d9c140(16, 16);
            v15->f0x5c_32 = 16;
            v15->f0x50_64 = (uint64_t)v17;
        }
        v15->f0x58_32 = 16;
        *(uint128_u *)v17 = local_68;
        v15->f0x1a_8 = v15->f0x1a_8 | 0x20;
    }
    v18 = (struct s_143210fb0_36 *)sub_14044f900(v8, "Max", 0, 0);
    if (v18 == NULL) {
        v19 = (struct s_143210fb0_40 *)sub_144f97130(104);
        if (v19 != NULL) {
            v19->f0x19_8 = 0;
            v19->f0x10_32 = 0;
            *(uint128_u *)v19 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v19->f0x1a_16 = 0;
            }
            v19->f0x20_32 = 0;
            *(v256_u *)((void *)v19 + 40) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v19 + 68) = v256(0, 0, 0, 0);
            v19->f0x18_8 = 1;
            sub_144fb5b70(v19, "Max", 1);
        }
        sub_14407c4f0(v19, &local_78);
        sub_145b3b550(v19, v8);
    } else {
        sub_1404e0fa0(v18, "content", sub_14407bdd0(11), 0, 0);
        v20 = (void *)v18->f0x50_64;
        if ((int32_t)v18->f0x5c_32 <= 15) {
            if (v20 != NULL) {
                sub_144d9c130(v20);
            }
            *(uint128_u *)&v18->f0x50_64 = 0;
            v20 = (void *)sub_144d9c140(16, 16);
            v18->f0x5c_32 = 16;
            v18->f0x50_64 = (uint64_t)v20;
        }
        v18->f0x58_32 = 16;
        *(uint128_u *)v20 = local_78;
        v18->f0x1a_8 = v18->f0x1a_8 | 0x20;
    }
    if (v10) {
        v21 = (struct s_143210fb0_42 *)sub_144f97130(104);
        if (v21 != NULL) {
            v21->f0x19_8 = 0;
            v21->f0x10_32 = 0;
            *(uint128_u *)v21 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v21->f0x1a_16 = 0;
            }
            v21->f0x20_32 = 0;
            *(v256_u *)((void *)v21 + 40) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 68) = v256(0, 0, 0, 0);
            v21->f0x18_8 = 1;
            sub_144fb5b70(v21, "Transform", 1);
        }
        sub_14407c340(v21, local_b8);
        sub_145b3b550(v21, v8);
    } else {
        sub_1404e0fa0(v9, "content", sub_14407bdd0(16), 0, 0);
        v22 = (void *)v9->f0x50_64;
        if ((int32_t)v9->f0x5c_32 <= 63) {
            if (v22 != NULL) {
                sub_144d9c130(v22);
            }
            *(uint128_u *)&v9->f0x50_64 = 0;
            v22 = (void *)sub_144d9c140(16, 64);
            v9->f0x5c_32 = 64;
            v9->f0x50_64 = (uint64_t)v22;
        }
        v9->f0x58_32 = 64;
        v23 = *(v256_u *)local_b8;
        *(v256_u *)(v22 + 32) = *(v256_u *)&local_b8[32];
        *(v256_u *)v22 = v23;
        v9->f0x1a_8 = v9->f0x1a_8 | 0x20;
    }
    return;
}

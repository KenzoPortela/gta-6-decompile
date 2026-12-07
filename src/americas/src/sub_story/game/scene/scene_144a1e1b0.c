#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1e1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

int32_t sub_144a1e1b0(struct s_144a1e420_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = sub_144a1e420(a1, a2, local_f8);
    if ((uint8_t)v1 != 0) {
        sub_140d54800(local_b8, a1);
        v2 = *(uint128_t *)local_f8;
        v3 = *(uint128_t *)&local_b8[16];
        v4 = *(uint128_t *)&local_b8[32];
        v5 = *(uint128_t *)local_b8;
        v6 = *(uint128_t *)&local_b8[48];
        v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9);
        v12 = rcpps(v11);
        v13 = v_select32x4(v_fcmp_oeq32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12));
        v14 = v_fmul32x4(v13, *(uint128_u *)&local_f8[16]);
        v15 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_f8[48]);
        v16 = v_fmul32x4(v13, v2);
        v17 = v_fmul32x4(v13, *(uint128_u *)&local_f8[32]);
        v18 = (uint32_t)v16;
        v19 = (uint32_t)v14;
        *(uint128_t *)a3 = v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v5)));
        v20 = (uint32_t)v17;
        v21 = (uint32_t)v15;
        v22 = v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v6)));
        v23 = v_shuffle32x4(v22, v6, 0, 1, 2, 7);
        v24 = v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)(a3 + 16) = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v5))), v24, 0, 1, 2, 4);
        *(uint128_t *)(a3 + 32) = v_shuffle32x4(v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v5))), v24, 0, 1, 2, 6);
        v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v26 = v_fround_rtz32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25)));
        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        *(uint128_t *)(a3 + 48) = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v6), 0, 1, 2, 7);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_144a1e420(struct s_144a1e420_0 *a1, uint32_t a2, void *a3)
{
    struct s_144a1e420_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5, *v15;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144a1e420_33 *v13;
    uint128_t v14;
    struct s_14547cdc0_0 *v16;
    uint8_t local_50[8];

    v1 = (struct s_144a1e420_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        return 0;
    }
    sub_14006e840(VCALL(a1, 21)(a1), local_50, a2);
    if (*(uint8_t *)local_50 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&local_50[4];
    if (v2 == -1) {
        return 0;
    }
    v3 = sub_144d9fa40(a1->f0x9c_32);
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(v5 + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(v5 + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(v5 + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(v5 + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(v5 + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(v5 + 29);
                        if (v12 == 30) {
                            sub_144ec0a70(v1, v2, a3);
                            v13 = (struct s_144a1e420_33 *)v1->f0x8_64;
                            v14 = (uint128_t)as_u32(v13->f0x1c_f32 + 1.0f);
                            v15 = a3 + 48;
                            *(uint128_t *)v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v15);
                            return 1;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v16 = *(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160);
    if (v16 == NULL) {
        sub_144ec0a70(v1, v2, a3);
        v13 = (struct s_144a1e420_33 *)v1->f0x8_64;
        v14 = (uint128_t)as_u32(v13->f0x1c_f32 + 1.0f);
        v15 = a3 + 48;
        *(uint128_t *)v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v15);
        return 1;
    }
    sub_14547cdc0(v16, local_50);
    sub_1453fe500(local_50, v2, a3);
    sub_144e2aa90(local_50);
    v13 = (struct s_144a1e420_33 *)v1->f0x8_64;
    v14 = (uint128_t)as_u32(v13->f0x1c_f32 + 1.0f);
    v15 = a3 + 48;
    *(uint128_t *)v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v15);
    return 1;
}

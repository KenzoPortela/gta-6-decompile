#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c34ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/audio/audio_1416f52c0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/task/ai_143c63e00.h"
#include "americas/src/sub_story/game/task/ai_143c63e80.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145c34ba0(struct s_145c34ba0_0 *a1, struct s_145c34ba0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v3, v4, v6;
    struct s_140625430_0 *v2;
    uint32_t v5, v9, v10, v20;
    struct s_1406b8d70_0 *v7;
    bool v8;
    struct s_145c34ba0_35 *v11;
    uint64_t v12;
    struct s_145c34ba0_40 *v13;
    float v14;
    uint128_t v15, v16, v17, v18;
    void *v19;
    struct s_145c34ba0_37 *v21;
    uint32_t local_ec;
    uint8_t local_e8[65];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (uint8_t)sub_144e23920(a2->f0x9c_32);
    if ((uint8_t)(v1 != 0 ? (uint32_t)a3 : (uint32_t)a4) != 0) {
        return 0;
    }
    if (v1 != 0) {
        if ((uint8_t)sub_1416f52c0(a2, 0) == 0) {
            return 0;
        }
    }
    v2 = (struct s_140625430_0 *)sub_144fa1860(a1->f0x9c_32);
    if (((a3 ^ 1) | (v2 == NULL)) == 0) {
        if ((uint8_t)sub_140625430(v2, a2) == 0) {
            return 0;
        }
    }
    if (a6 != 0) {
        if (((uint32_t)sub_1401e76d0(a1->f0x9c_32, a2) & 0xfffffffe) != 2) {
            return 0;
        }
    }
    sub_1400f9050(local_e8, a1);
    if (*(uint32_u *)local_e8 != 0 || *(uint32_u *)&local_e8[4] != 0 || *(uint64_u *)&local_e8[16] != 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&local_e8[8] == 0;
    }
    if (v3 == 0 || *(uint32_u *)&local_e8[24] != 0 || *(uint32_u *)&local_e8[28] != 0 || *(uint64_u *)&local_e8[32] != 0 || *(uint32_u *)&local_e8[40] != 0) {
        v4 = 0;
    } else {
        v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_e8[48]));
        if ((~(uint8_t)v5 & 7) != 0) {
            v4 = 0;
        } else {
            v4 = *(uint8_t *)&local_e8[64] == 0;
        }
    }
    if (v4 == 0 && a8 == 0) {
        local_ec = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_ec = 0;
        }
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, local_48);
        if ((uint8_t)sub_141d5c310(a1, local_48, 0, 0, &local_ec) != 0) {
            return 0;
        }
    }
    if (a5 != 0) {
        if ((uint32_t)sub_1415a22c0(a2, 1) != 1) {
            return 0;
        }
        sub_144a41920(local_e8, a1->f0x20_64, a2->f0x20_64);
        if (*(uint32_u *)local_e8 == 0) {
            return 0;
        }
    }
    v6 = a7;
    v7 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
    v8 = v7 == NULL;
    if (((v6 ^ 1) | v8) == 0) {
        if (*(uint8_t *)(sub_1406b8d70(v7) + 37) == 0) {
            v9 = (uint32_t)sub_143c63e00(a2);
            if (v9 > (uint32_t)sub_143c63e80(a1, a2->f0x20_64)) {
                return 0;
            }
        }
    }
    v10 = a2->f0x9c_32;
    v11 = (struct s_145c34ba0_35 *)sub_144dd1230(v10);
    if (v11 == NULL || (v11->f0x10_8 & 1) == 0) {
        if (v8) {
            v12 = v10;
            goto L_b26;
        }
        v12 = v10;
    } else {
        if (v8) {
            return 0;
        }
        if (*(uint8_t *)(sub_1406b8d70(v7) + 58) != 1) {
            return 0;
        }
        if ((uint8_t)sub_144eadaa0(v7) == 0) {
            v12 = v10;
        } else {
            v13 = (struct s_145c34ba0_40 *)sub_145238d70(v10);
            if (v13 == NULL) {
                return 0;
            }
            if (v13->f0x58_32 == -1 || v13->f0x5c_32 == 0xffff) {
                return 0;
            }
            if ((v13->f0x74_16 & 0x700) <= 767) {
                return 0;
            }
            v12 = 0;
        }
    }
    v14 = *(float_u *)(sub_1406b8d70(v7) + 336);
    if (v14 > 0.0f) {
        v12 = *(uint64_u *)&g_14ab56e38;
        if (v12 != 0) {
            v15 = (uint128_t)as_u32(v14 * v14);
            local_88 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_88, &local_58);
            local_98 = *(uint128_t *)(v12 + 112);
            sub_144dc3790(&local_98, &local_68);
            v16 = v_fsub32x4(local_68, local_58);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
            v12 = (uint64_t)&local_68;
        }
    }
L_b26:
    v19 = (void *)sub_144e23bb0(a1->f0x9c_32);
    v20 = (v12 & 0xffffffffffffff00) | 1;
    if (v19 == NULL) {
        return v20;
    }
    v21 = (struct s_145c34ba0_37 *)sub_145130f70(v19, 1);
    if (v21 == NULL || (v21->f0x5a_8 & 0x40) == 0) {
        return v20;
    }
    return 0;
}

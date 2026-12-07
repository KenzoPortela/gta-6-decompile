#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145358510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140657470.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/audio/audio_14481b410.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_1450703a0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"

int8_t sub_145358510(struct s_145358510_0 *a1, struct s_145358510_1 *a2)
{
    void *v1, *v18;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_145358510_32 *v12;
    uint32_t v13, v16, v17;
    uint64_t v14;
    struct s_145358510_33 *v15;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    if ((uint8_t)sub_1453586c0(a1) != 0) {
        return 1;
    }
    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_38);
    v1 = (void *)a2->f0x0_64;
    v2 = *(uint128_t *)(v1 + 96);
    v3 = *(uint128_t *)(v1 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_38[16], v5), v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (a2->f0x5c_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        return 1;
    }
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_38, v5), v2), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > a2->f0x58_f32) {
        return 1;
    }
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, &local_48);
    v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_48, *(uint128_u *)((void *)a2 + 48)), *(uint128_u *)((void *)a2 + 64)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    if (a1->f0x30_8 != 4) {
        sub_140657470(a2, a1);
        return 1;
    }
    v12 = (struct s_145358510_32 *)sub_144dd11e0(a1->f0x9c_32);
    if (v12 == NULL) {
        sub_140657470(a2, a1);
        return 1;
    }
    v13 = v12->f0x27c_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        sub_140657470(a2, a1);
        return 1;
    }
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
    if (v15 == NULL) {
        sub_140657470(a2, a1);
        return 1;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
        sub_140657470(a2, a1);
        return 1;
    }
    v17 = v15->f0x30_32;
    if ((v16 & v17) == v17) {
        v18 = (void *)v15->f0x0_64;
        if (v18 != NULL) {
            if (*(uint8_t *)(v18 + (uint32_t)v14 * v15->f0x8_32 + 48) == 2) {
                return 1;
            }
        }
    }
    sub_140657470(a2, a1);
    return 1;
}

int32_t sub_1453586c0(struct s_1453586c0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_1453586c0_32 *v2, *v9;
    struct s_1453586c0_33 *v4;
    uint64_t v5, v7;
    uint128_t v6, v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x37_8 & 1) != 0 || (a1->f0xed_8 & 8) != 0) {
        return v1;
    }
    v2 = (struct s_1453586c0_32 *)a1->f0x20_64;
    v3 = v2->f0x50_64;
    if ((int16_t)v3 < 0 || (v3 >> 28) & 1) {
        return v1;
    }
    if ((a1->f0xb0_32 & 0x20) != 0) {
        return v1;
    }
    if (sub_144de6230(a1->f0x9c_32) != 0) {
        return v1;
    }
    if (sub_1452c9e40(a1) != 0) {
        return 0;
    }
    if (sub_144dd1490(v2, a1->f0x38_64) != 0) {
        v4 = (struct s_1453586c0_33 *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
        v5 = *(uint64_u *)(v4->f0x0_64 + 48);
        if (v5 != (uint64_t)class_1466227b0__vf6) {
            v6 = ((fn_t)v5)(v4);
        } else {
            v6 = v4->f0x4c_32;
        }
        if (f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
            if (a1->f0x30_8 == 4) {
                if ((uint8_t)sub_144f40600(a1->f0x9c_32) != 0) {
                    return v1;
                }
            }
            v7 = *(uint64_u *)(a1->f0x0_64 + 528);
            if (v7 != (uint64_t)class_1462e68f0__vf66) {
                v8 = ((fn_t)v7)(a1, 0.0);
            } else {
                ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a1,   &v8);
            }
            if (!(0.5f >= as_f32((uint32_t)v8))) {
                return 0;
            }
        }
    }
    v9 = (struct s_1453586c0_32 *)a1->f0x20_64;
    if ((v9->f0x99_8 & 7) == 5) {
        return v1;
    }
    v9->f0x51_8 = v9->f0x51_8 | 0x80;
    return v1;
}

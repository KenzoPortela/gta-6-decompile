#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fe00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/animation/animation_1405009a0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_14178fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14210ce80.h"
#include "americas/src/sub_story/game/system/system_1443c0460.h"
#include "americas/src/sub_story/game/peds/peds_1446d0380.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

int8_t class_146669e00::vf14()
{
    struct s_14119fe20_1 *v1;

    v1 = (struct s_14119fe20_1 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14119fe20(this, v1);
    }
    return 1;
}

void sub_14119fe20(struct class_146669e00 *a1, struct s_14119fe20_1 *a2)
{
    uint32_t v1, v4, v6;
    struct s_14119fe20_32 *v2;
    struct s_14119fe20_33 *v3;
    uint64_t v5;

    a1->f0x11a_8 = 0;
    v1 = a2->f0x9c_32;
    if (sub_144f3a1d0(v1) == 0) {
        return;
    }
    v2 = (struct s_14119fe20_32 *)sub_144dd7540(v1);
    if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0) {
        return;
    }
    v3 = (struct s_14119fe20_33 *)v2->f0x898_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_144eb3780(v4);
    if (v5 == 0) {
        return;
    }
    if ((uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v5 + 64)), a2) == -1) {
        return;
    }
    if ((uint8_t)sub_1405009a0(v4) == 0) {
        if ((uint8_t)sub_1443c0460(v4, a2) == 0) {
            return;
        }
    }
    v6 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 1;
    if (v6 <= 2) {
        sub_14119fef0(a1, a2, ((uint32_t)4 >> (v6 & 7)) & 1); return;
    }
    return;
}

void sub_14119fef0(struct class_146669e00 *a1, struct s_14119fef0_1 *a2, uint64_t a3)
{
    uint32_t v1, v6, v10, v13;
    uint64_t v2;
    uint128_t v3, v12;
    uint8_t v4;
    struct s_140b26900_2 *v5;
    struct s_14119fef0_32 *v7;
    struct s_14119fef0_33 *v8;
    struct s_140394a80_0 *v9;
    struct s_14119fef0_35 *v11;
    uint128_t local_c8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[32];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_140b2f3d0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_140b2f3a0(v1) != 0) {
        return;
    }
    local_c8 = 0;
    local_b0 = 0;
    v2 = sub_141790310(a1, a2, &local_c8, &local_b0);
    if ((uint8_t)v2 != 0) {
        v3 = local_c8;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v4 = a3;
            goto L_b5;
        }
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, local_98);
    local_c8 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)local_98);
    v4 = 0;
L_b5:
    v5 = (struct s_140b26900_2 *)local_b0;
    sub_140b26900(a1, a2, v5, (uint32_t)v2);
    v6 = a2->f0x9c_32;
    v7 = (struct s_14119fef0_32 *)sub_144dd7540(v6);
    v8 = (struct s_14119fef0_33 *)v7->f0x898_64;
    if (((v8 == NULL) | ((v7->f0x10_8 & 0x20) == 0)) != 0) {
        sub_14210ce80(a1, &local_c8);
    } else {
        v9 = (struct s_140394a80_0 *)sub_144eb3780(v8->f0x9c_32);
        if (v9 == NULL) {
            sub_14210ce80(a1, &local_c8);
        } else {
            v10 = *(uint32_u *)(((char *)(sub_140394a60(v9, a2))) + 52) & 0x1000;
            if ((uint8_t)sub_144da28f0(v6) == 0) {
                sub_14210ce80(a1, &local_c8);
            } else if (v10 == 0) {
                sub_14210ce80(a1, &local_c8);
            }
        }
    }
    sub_1451b9ca0(((char *)((void *)a1)) + 416, &local_c8);
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v12 = local_c8;
    v13 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_98 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    *(ptr_u *)&local_98[8] = a2;
    *(ptr_u *)&local_98[16] = v5;
    *(uint8_t *)&local_98[24] = v4;
    *(uint128_t *)&local_98[32] = v12;
    *(ptr_u *)local_68 = local_98;
    *(ptr_u *)&local_68[8] = (void *)sub_1446d0380;
    *(ptr_u *)&local_68[16] = (void *)sub_1446d0400;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    return;
}

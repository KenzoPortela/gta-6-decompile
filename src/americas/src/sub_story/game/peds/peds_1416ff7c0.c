#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416ff7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/network/network_14028b720.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1416ff7c0(struct s_1416ff7c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v16;
    struct s_144f82c90_0 *v2;
    struct s_1401e3b80_0 *v3;
    struct s_1416ff7c0_34 *v4;
    uint8_t v5, v11;
    uint128_t v6, v7, v8, v9, v10;
    uint32_t v12, v13, v15, v17;
    struct s_1416ff7c0_35 *v14;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = VCALL(a1, 125)(a1);
    if (a2 != 3) {
        return;
    }
    if ((uint8_t)v1 == 0) {
        return;
    }
    v2 = (struct s_144f82c90_0 *)sub_144faf160(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_144f82c90(v2) == 0) {
        return;
    }
    sub_144faf080(a1, &local_88, 0);
    sub_140156410(a1->f0x9c_32);
    v3 = (struct s_1401e3b80_0 *)sub_144db7a10(a1->f0x9c_32);
    v4 = (struct s_1416ff7c0_34 *)a1->f0x38_64;
    if (v4 == NULL || (v4->f0x1a_8 & 0x20) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_88)) & 7) == 0) {
        return;
    }
    v5 = a1->f0xfa_8;
    if (v5 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v5 & 0x1f)) & 1) || v5 > 11) {
        local_78 = local_88;
        sub_1401e3b80(v3, &local_78);
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
        sub_14026e160(&local_38, v4, (uint32_t)(uint16_t)v6 | 0x10000);
        local_48 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_38, u128(0xbec90fdbbfc90fdb, 0xbec90fdbbec90fdb)), u128(0x3ec90fdb3fc90fdb, 0x3ec90fdb3ec90fdb));
        sub_1416ff9f0(v3, &local_48);
        VCALL(a1, 142)(a1, &local_58, 0);
        v7 = local_58;
        v8 = v_shuffle32x4(v_fmul32x4(v7, local_88), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v7);
        local_68 = v10;
        sub_1401e3b80(v3, &local_68);
        v11 = a1->f0x30_8;
        v12 = a1->f0x9c_32;
        if ((uint8_t)sub_144dd12a0(v11, v12, &local_8c) == 0) {
            v13 = v12;
        } else {
            v14 = *(ptr_u *)(g_14a951468 + ((uint64_t)v11 << 3));
            v15 = local_8c;
            v16 = v14->f0x10_64 + ((uint64_t)(v15 >> 5) << 2);
            v17 = atomic_and32(v16, rol32(0xfffffffe, (uint8_t)v15 & 0x1f));
            *(uint128_t *)(v14->f0x8_64 + ((uint64_t)v15 << 4)) = v10;
            v13 = a1->f0x9c_32;
        }
        sub_14028b720(v13);
    }
    return;
}

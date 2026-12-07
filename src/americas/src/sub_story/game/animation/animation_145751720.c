#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145751720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_145751720(struct s_145751720_0 *a1)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4;
    struct s_145751720_32 *v5;
    uint8_t v6;
    struct s_145751720_33 *v7;
    void *v9;
    uint128_t v10, v11, v12;
    uint8_t local_59[1];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_14004d4a0(sub_144e6e9f0(v2), 0x4050d20d, local_59) != 0) {
            v4 = __clobbered_rcx;
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_145751720_32 *)sub_144dd7540(v3);
    if (v5 != NULL && (v5->f0x10_8 & 0x20) != 0) {
        if (v5->f0x898_64 != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    }
    v6 = a1->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) {
        return 0;
    }
    v9 = *(ptr_u *)&g_14ab56e38;
    if (v9 == NULL) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(v9 + 112);
    sub_144dc3790(&local_58, &local_38);
    v10 = v_fsub32x4(local_28, local_38);
    v11 = v_fmul32x4(v10, v10);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return ((uint64_t)&local_58 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}

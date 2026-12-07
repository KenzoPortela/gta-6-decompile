#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141a31270(struct s_141a31270_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9;
    struct s_141a31270_33 *v2;
    void *v4;
    uint64_t v10;
    struct s_141a31270_36 *v11;
    int64_t v12;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
    if ((~v5 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    if (a1->f0x170_32 != 3) {
        return 0;
    }
    v6 = v2->f0x8_32;
    a1->f0x170_32 = 7;
    v7 = (v3 * v6 / v6) & 0x1ffff;
    v8 = *(uint32_u *)(v4 + ((uint64_t)v7 << 2)) & 0xfffe0000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = v8 | v7;
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v11 = *(ptr_u *)v10;
    if (v11 == NULL) {
        v12 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v11 = *(ptr_u *)v10;
        }
        if (v11->f0x88_64 == 0) {
            v12 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_30 = &local_34;
    *(ptr_u *)&local_30[8] = (void *)sub_143059ec0;
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    local_34 = v9;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(v12, local_30);
    return (__clobbered_rdx & 0xffffffffffffff00) | 1;
}

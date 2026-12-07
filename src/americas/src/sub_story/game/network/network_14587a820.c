#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a820.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_140fed570.h"
#include "americas/src/sub_story/game/camera/camera_142137390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14587a820(struct s_14587a820_0 *a1, struct s_14587a820_1 *a2)
{
    struct s_14587a820_32 *v1, *v5;
    uint32_t v2, v3, v6;
    uint64_t v4;
    uint8_t local_30[16];
    uint64_t local_20;

    local_20 = (uint64_t)a1;
    sub_14587a8a0(local_30, &local_20);
    v1 = (struct s_14587a820_32 *)a1->f0x2d0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = *(uint64_u *)local_30;
    a1->f0x2c8_64 = v4;
    v5 = *(ptr_u *)&local_30[8];
    a1->f0x2d0_64 = (uint64_t)v5;
    a2->f0x0_64 = v4;
    a2->f0x8_64 = (uint64_t)v5;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0xc_32, 1);
    }
    return;
}

uint64_t sub_14587a8a0(struct s_1405f0ff0_0 *a1, void *a2)
{
    struct class_146719cb0 *v1;
    uint64_t v2;

    v1 = (struct class_146719cb0 *)sub_144d9c140(8, 40);
    v2 = *(uint64_u *)a2;
    v1->f0x10_64 = v2 != 0 ? v2 + 264 : v2;
    *(uint128_u *)((void *)v1 + 24) = 0;
    v1->f0x8_64 = 0x100000001;
    v1->vt = (void *)&g_146719cb0;
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, (void *)v1 + 16, v1);
}

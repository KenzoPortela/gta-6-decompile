#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14593fca0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_140fed570.h"
#include "americas/src/sub_story/game/camera/camera_142137390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed8e0.h"

uint64_t sub_14593fca0(struct s_1405f0ff0_0 *a1, void *a2, struct s_14593fcd0_2 *a3)
{
    uint8_t local_20[16];

    sub_14593fcd0(local_20, a2, a3);
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, *(uint64_u *)&local_20[8], *(uint64_u *)local_20);
}

void sub_14593fcd0(struct s_14593fcd0_0 *a1, void *a2, struct s_14593fcd0_2 *a3)
{
    struct class_146719cb0 *v1;
    uint64_t v2, v5, v6, v11;
    struct s_14593fcd0_32 *v3;
    uint32_t v4, v7, v8, v10;
    void *v9;

    v1 = (struct class_146719cb0 *)sub_144d9c140(8, 40);
    v2 = a3->f0x0_64;
    v3 = (struct s_14593fcd0_32 *)a3->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v5 = *(uint64_u *)a2;
        v6 = v5 == 0 ? v5 : v5 + 256;
        v1->f0x10_64 = v6;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = (uint64_t)v3;
        v7 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v8 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            v9 = (void *)v3->f0x0_64;
            VTCALL(v9, 1)(v3, v9, v6);
            v10 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    } else {
        v11 = *(uint64_u *)a2;
        v1->f0x10_64 = v11 == 0 ? v11 : v11 + 256;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = 0;
    }
    v1->vt = (void *)&g_146719cb0;
    v1->f0x8_64 = 0x100000001;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)&v1->f0x10_64;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e8700.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_140fed570.h"
#include "americas/src/sub_story/game/camera/camera_142137390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed8e0.h"

uint64_t sub_1459e8700(struct s_1405f0ff0_0 *a1, void *a2, struct s_1459e8730_2 *a3)
{
    uint8_t local_20[16];

    sub_1459e8730(local_20, a2, a3);
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, *(uint64_u *)&local_20[8], *(uint64_u *)local_20);
}

void sub_1459e8730(struct s_1459e8730_0 *a1, void *a2, struct s_1459e8730_2 *a3)
{
    struct class_146719cb0 *v1;
    uint64_t v2, v4, v6, v7;
    struct class_14633d7c0 *v3;
    uint32_t v5, v8, v9, v11;
    void *v10;

    v1 = (struct class_146719cb0 *)sub_144d9c140(8, 40);
    v2 = a3->f0x0_64;
    v3 = (struct class_14633d7c0 *)a3->f0x8_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = *(uint64_u *)a2;
        v1->f0x10_64 = v4 == 0 ? v4 : v4 + 1840;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = 0;
    } else {
        v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v6 = *(uint64_u *)a2;
        v7 = v6 == 0 ? v6 : v6 + 1840;
        v1->f0x10_64 = v7;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = (uint64_t)v3;
        v8 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v9 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v10 = (void *)(uint64_t)v3->vt;
            ((struct class_14633d7c0_vtbl *)v10)->vf1(v3, v10, v7);
            v11 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    v1->vt = (void *)&g_146719cb0;
    v1->f0x8_64 = 0x100000001;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)&v1->f0x10_64;
    return;
}

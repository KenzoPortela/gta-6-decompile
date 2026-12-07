#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c3920.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1416c3920(struct s_1416c3920_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_30;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 24)))->dtor();
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 56)))->dtor();
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 88)))->dtor();
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 120)))->dtor();
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 152)))->dtor();
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 184)))->dtor();
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 216)))->dtor();
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 248)))->dtor();
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 280)))->dtor();
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 312)))->dtor();
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 344)))->dtor();
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 376)))->dtor();
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 408)))->dtor();
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 440)))->dtor();
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 472)))->dtor();
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 504)))->dtor();
            }
            v4 = v4 + 528;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_30);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

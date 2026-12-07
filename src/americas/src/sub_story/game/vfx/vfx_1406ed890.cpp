#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"

void sub_1406ed890(struct s_1406ed890_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (uint64_t)v1 * 5264;
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            *(ptr_u *)(((char *)(v5)) + 24) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 80)))->dtor();
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            *(ptr_u *)(((char *)(v5)) + 352) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 408)))->dtor();
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            *(ptr_u *)(((char *)(v5)) + 680) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 736)))->dtor();
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            *(ptr_u *)(((char *)(v5)) + 1008) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 1064)))->dtor();
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            *(ptr_u *)(((char *)(v5)) + 1336) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 1392)))->dtor();
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            *(ptr_u *)(((char *)(v5)) + 1664) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 1720)))->dtor();
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            *(ptr_u *)(((char *)(v5)) + 1992) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 2048)))->dtor();
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            *(ptr_u *)(((char *)(v5)) + 2320) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 2376)))->dtor();
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            *(ptr_u *)(((char *)(v5)) + 2648) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 2704)))->dtor();
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            *(ptr_u *)(((char *)(v5)) + 2976) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 3032)))->dtor();
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            *(ptr_u *)(((char *)(v5)) + 3304) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 3360)))->dtor();
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            *(ptr_u *)(((char *)(v5)) + 3632) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 3688)))->dtor();
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            *(ptr_u *)(((char *)(v5)) + 3960) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 4016)))->dtor();
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            *(ptr_u *)(((char *)(v5)) + 4288) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 4344)))->dtor();
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            *(ptr_u *)(((char *)(v5)) + 4616) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 4672)))->dtor();
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            *(ptr_u *)(((char *)(v5)) + 4944) = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v5 + 5000)))->dtor();
        }
        v4 = v4 + 5264;
    } while (v2 != v4);
    a1->f0x4_32 = 0;
    return;
}

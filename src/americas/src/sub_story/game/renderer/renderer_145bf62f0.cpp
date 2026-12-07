#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf62f0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/script/script_14044a6a0.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/script/script_141dc36e0.h"
#include "americas/src/sub_story/game/network/network_141df12e0.h"
#include "americas/src/sub_story/game/network/network_141df1520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145552540.h"

void sub_145bf62f0(void)
{
    struct s_145bf6340_0 *v1;

    v1 = ((struct s_145bf6340_0 *)(*(ptr_u *)&g_1492e3560));
    if (v1 == NULL) {
        return;
    }
    ((struct class_146527878 *)(v1))->sub_145bf6340();
    ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_141df12e0();
    sub_141dc36e0();
    ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_141df1520();
    ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_145552540(); return;
}

void class_146527878::sub_145bf6340()
{
    uint64_t v1;
    void *v2;

    if (*(uint8_t *)(*(uint64_u *)&g_1492e3560 + 1416) != 1 || this->f0x589_8 != 0) {
        return;
    }
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = ((char *)((void *)this)) + 0x1ca98;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    sub_145bf63e0(v2);
    sub_145bf63f0(((struct s_1400601e0_33 *)(v2)));
    sub_145bf64a0(((char *)((void *)this)) + 0x1ca68);
    sub_145bf6570(((char *)((void *)this)) + 0x1ca80); return;
}

void sub_145bf63e0(void *a1)
{
    *(uint32_u *)a1 = 0x9fed192;
    return;
}

void sub_145bf63f0(struct s_145bf63f0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5;
    uint32_t local_c;

    v1 = a1->f0x0_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((uint64_t)(v1 % *(uint32_u *)&g_14924f8e8) << 2));
    if (v2 == -1) {
        a1->f0x4_32 = 0x3fffff;
        return;
    }
    v3 = *(ptr_u *)&g_14924f8d0;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) {
            a1->f0x4_32 = 0x3fffff;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        v9 = ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | v8;
        a1->f0x4_32 = v9;
        if (v8 == 0x3fffff) {
            return;
        }
        sub_144d9edb0(*(uint32_u *)&g_14924f858, &local_c, v9);
        sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 21, 3);
        return;
    }
    a1->f0x4_32 = 0x3fffff;
    return;
}

void sub_145bf64a0(void *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x609eb5c7 % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == 0x609eb5c7) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_18, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v7);
            v8 = local_18;
            local_14 = 0xfffffff;
            sub_144fefc40(&local_14, v8, (__clobbered_r8 & 0xffffffffffff0000) | 21);
            sub_144fefc00(((char *)(a1)) + 20, &local_14);
            sub_144fefc30(&local_14);
        }
    }
    return;
}

void sub_145bf6570(void *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((0x7643b0ce % (uint64_t)*(uint32_u *)&g_14924f8e8) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14924f8d0;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == 0x7643b0ce) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_14924f858, &local_18, ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | v7);
            v8 = local_18;
            local_14 = 0xfffffff;
            sub_144fefc40(&local_14, v8, (__clobbered_r8 & 0xffffffffffff0000) | 21);
            sub_144fefc00(((char *)(a1)) + 20, &local_14);
            sub_144fefc30(&local_14);
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142238c50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

void class_146192730::vf1(struct class_146188630 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v7, v8, v10;
    void *v4, *v6, *v9;
    int8_t v11;
    uint32_t local_2c;

    v1 = a3;
    if (a2 == NULL) {
        ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf1(a2, v1, a4); return;
    }
    if ((a2->f0x2d_8 & 1) != 0) {
        ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf1(a2, v1, a4); return;
    }
    v2 = a2->f0x10_32;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v2 % *(uint32_u *)&g_14abcc550) << 2));
    v4 = *(ptr_u *)&g_14abcc538;
    v5 = v3;
    while (v5 != -1) {
        v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 != v2) goto continue_142238ca1;
        v7 = *(uint32_u *)(((char *)(v6)) + 4);
        if (v7 == -1) break;
        v8 = v7 & 0x3fffff;
        if (v8 == 0x3fffff) break;
        v9 = ((char *)((void *)this)) + 144;
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_2c, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v8);
        sub_144fefc40(v9, local_2c, (__clobbered_r8 & 0xffffffffffff0000) | 40);
        v1 = 0;
        a4 = (uint32_t)a4;
        ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf1(a2, v1, a4); return;
    continue_142238ca1:
        v10 = *(uint32_u *)(((char *)(v6)) + 8);
        v5 = v10;
    }
    v11 = a2->f0x27_8;
    if ((v11 < 0 ? (uint32_t)(uint8_t)v11 & 0x7f : (uint32_t)a2->f0x20_16) == 0) {
        sub_14221e1d0(a2, 0);
        v1 = 0;
        a4 = (uint32_t)a4;
    }
    ((struct class_1461886f0 *)((struct class_1461886f0 *)this))->vf1(a2, v1, a4); return;
}

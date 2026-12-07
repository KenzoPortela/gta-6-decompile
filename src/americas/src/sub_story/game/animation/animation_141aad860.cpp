#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141aad860.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/system/system_1401f15d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

uint64_t class_1463536a0::vf31()
{
    struct class_1463536a0 *self = this;
    struct s_141aad860_32 *v1;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v15, *v17, *v19;
    uint32_t v3, v7, v11, v14, v18;
    uint64_t v5, v9, v13, v16, v20;

    v1 = (struct s_141aad860_32 *)self->f0x68_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141aad860_32 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 129);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    self->f0x21d_8 = (self->f0x21d_8 & 0xfe) | *(uint8_t *)(((char *)((void *)v1)) + 592);
    self->f0x148_16 = ((self->f0x148_32 & 0xfffffffa) | *(uint8_t *)(((char *)((void *)v1)) + 624)) + ((uint64_t)*(uint8_t *)(((char *)((void *)v1)) + 625) << 2);
    self->f0x150_32 = *(uint32_u *)(((char *)((void *)v1)) + 620);
    sub_1401f15d0(self, *(uint32_u *)(((char *)((void *)v1)) + 616));
    v2 = ((char *)((void *)self)) + 344;
    if ((uint64_t)v1 + 576 != (uint64_t)v2) {
        self->f0x15c_32 = 0;
        v3 = *(uint32_u *)(((char *)((void *)v1)) + 580);
        if (v3 != 0) {
            v4 = *(ptr_u *)(((char *)((void *)v1)) + 584);
            v5 = (uint64_t)v3 << 2;
            sub_1418d8b20(((struct s_1409cd730_32 *)(v2)), v3);
            memcpy(((void *)(self->f0x160_64)), v4, v5);
            self->f0x15c_32 = v3;
        }
    }
    v6 = ((char *)((void *)self)) + 128;
    self->f0x75_8 = *(uint8_t *)(((char *)((void *)v1)) + 626);
    self->f0x78_32 = *(uint32_u *)(((char *)((void *)v1)) + 628);
    self->f0x76_8 = *(uint8_t *)(((char *)((void *)v1)) + 627);
    if ((uint64_t)v1 + 144 != (uint64_t)v6) {
        self->f0x84_32 = 0;
        v7 = *(uint32_u *)(((char *)((void *)v1)) + 148);
        if (v7 != 0) {
            v8 = *(ptr_u *)(((char *)((void *)v1)) + 152);
            v9 = (uint64_t)v7 << 2;
            sub_1418d8b20(((struct s_1409cd730_32 *)(v6)), v7);
            memcpy(((void *)(self->f0x88_64)), v8, v9);
            self->f0x84_32 = v7;
        }
    }
    v10 = ((char *)((void *)self)) + 144;
    if ((uint64_t)v1 + 160 != (uint64_t)v10) {
        self->f0x94_32 = 0;
        v11 = *(uint32_u *)(((char *)((void *)v1)) + 164);
        if (v11 != 0) {
            v12 = *(ptr_u *)(((char *)((void *)v1)) + 168);
            v13 = (uint64_t)v11 << 2;
            sub_1418d8b20(((struct s_1409cd730_32 *)(v10)), v11);
            memcpy(((void *)(self->f0x98_64)), v12, v13);
            self->f0x94_32 = v11;
        }
    }
    self->f0xa0_8 = *(uint8_t *)(((char *)((void *)v1)) + 176);
    if ((uint64_t)v1 + 176 == (uint64_t)&self->f0xa0_8) {
        return (uint64_t)v1 + 176;
    }
    self->f0xac_32 = 0;
    v14 = *(uint32_u *)(((char *)((void *)v1)) + 188);
    if (v14 != 0) {
        v15 = *(ptr_u *)(((char *)((void *)v1)) + 192);
        v16 = (uint64_t)v14 << 2;
        sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)self)) + 168)), v14);
        v17 = (void *)memcpy(((void *)(self->f0xb0_64)), v15, v16);
        self->f0xac_32 = v14;
    } else {
        v17 = ((char *)((void *)v1)) + 176;
    }
    self->f0xbc_32 = 0;
    v18 = *(uint32_u *)(((char *)((void *)v1)) + 204);
    if (v18 != 0) {
        v19 = *(ptr_u *)(((char *)((void *)v1)) + 208);
        v20 = (uint64_t)v18 << 2;
        sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)self)) + 184)), v18);
        v1 = (struct s_141aad860_32 *)memcpy(((void *)(self->f0xc0_64)), v19, v20);
        self->f0xbc_32 = v18;
    } else {
        v1 = (struct s_141aad860_32 *)v17;
    }
    return (uint64_t)v1;
}

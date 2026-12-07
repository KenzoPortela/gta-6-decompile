#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/task/ai_1401899d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e7d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

uint64_t class_14652c220::vf29()
{
    sub_140076f90(((struct s_140076f90_0 *)(this->f0x60_64)), this);
    this->vt->vf15(this, 0);
    this->vt->vf12__purecall(this);
    this->sub_140077050();
    return this->vt->vf0_deleting_dtor(this, 1);
}

void sub_140076f90(struct s_140076f90_0 *a1, struct class_14652c220 *a2)
{
    uint32_t v1;

    sub_140076fd0(((struct class_14652b910 *)(a1)), a2);
    v1 = a2->f0x68_32;
    if (__builtin_expect(!!(v1 != 76 && v1 != 39 && (int32_t)a2->f0x28_32 >= 1), 0)) {
        if ((uint8_t)sub_140ba57a0(a1->f0x70_32) == 0) {
            a1->f0x68_32 = a1->f0x68_32 + a2->f0x40_32;
        }
    }
    return;
}

void sub_140076fd0(struct s_140076fd0_0 *a1, struct class_14652c220 *a2)
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9, v10;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        do {
            if (*(uint64_u *)v2 == (uint64_t)a2) {
                sub_140a6e7d0(a1, v2); return;
            }
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    v4 = a1->f0x3c_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x40_64;
        v6 = (uint64_t)v4 << 3;
        do {
            if (__builtin_expect(!!(*(uint64_u *)v5 == (uint64_t)a2), 0)) {
                sub_143b57e90(a1, v5); return;
            }
            v5 = ((char *)(v5)) + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
    }
    v7 = a1->f0x4c_32;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v8 = (void *)a1->f0x50_64;
    v9 = (uint64_t)v7 << 3;
    for (; *(uint64_u *)v8 != (uint64_t)a2; v9 = v10) {
        v8 = ((char *)(v8)) + 8;
        v10 = v9 - 8;
        if (v9 == 8) {
            return;
        }
    }
    sub_1406dffe0(a1, v8); return;
}

void class_14652c220::sub_140077050()
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v3, *v4, *v9;
    struct s_140077050_32 *v6;
    struct s_1406efd30_0 *v10;

    v1 = this->f0x44_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        this->f0x44_32 = 0;
        this->vt->vf9(this); return;
    }
    v2 = (void *)this->f0x48_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    for (;;) {
        v4 = ((char *)(v3)) - 4;
        v5 = *(uint32_u *)v4;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if (__builtin_expect(!!((v8 & 0x7fe0000) == (v5 & 0xfffe0000)), 0)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = (struct s_1406efd30_0 *)sub_144e591d0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                        if (v10 != NULL) {
                            sub_1406efd30(v10);
                        }
                        sub_1401899d0(((struct s_140071fe0_1 *)(this)), v3);
                        v2 = (void *)this->f0x48_64;
                    }
                }
            }
        }
        if (v4 == v2) break;
        v3 = v4;
    }
    this->f0x44_32 = 0;
    this->vt->vf9(this); return;
}

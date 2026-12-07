#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456aae90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a0d0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a2a0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/script/script_1429cc0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146308330 *class_146308330::vf4(struct class_146308330 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_146308330 *)(a2))->ctor_3(this);
}

void sub_1456aaeb0(void *a1, struct class_14655e328 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655e328_vtbl *)((void *)&g_14655e320));
        a2->f0x8_64 = *(uint64_u *)(((char *)(a1)) - 16);
        a2->f0x10_8 = *(uint8_t *)(((char *)(a1)) - 8);
        a2->vt = ((struct class_14655e328_vtbl *)((void *)&g_14655e328));
        a2->f0x18_64 = (uint64_t)&g_14655e330;
    }
    return;
}

void class_1463dae00::vf4(struct class_1463dae00 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463dae00_vtbl *)((void *)&g_1463dae00));
        a2->f0x8_64 = this->f0x8_64;
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_32 = this->f0x14_32;
    }
    return;
}

struct class_146308330 *class_146308330::ctor_3(struct class_146308330 *a2)
{
    struct class_146308330 *self = this;
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    self->vt = ((struct class_146308330_vtbl *)((void *)&g_146308330));
    v1 = ((char *)((void *)self)) + 8;
    *(uint128_u *)v1 = 0;
    sub_1456ab0a0(((struct s_140003fc0_0 *)(v1)), ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 8)));
    *(uint128_u *)(((char *)((void *)self)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    v2 = a2->f0x28_64;
    self->f0x28_64 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (__builtin_expect(!!(((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&self->f0x28_64 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&self->f0x28_64 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = *(uint64_u *)&g_14abce178;
        }
    }
    v6 = a2->f0x30_64;
    self->f0x30_64 = v6;
    if (__builtin_expect(!!(((v3 + 0x1fffff >= v6) & (v3 <= v6)) == 1), 1)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&self->f0x30_64 - v7;
        if (__builtin_expect(!!(((v8 > 0xffffff) | ((uint64_t)&self->f0x30_64 < v7)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v3 = *(uint64_u *)&g_14abce178;
        }
    }
    v9 = a2->f0x38_64;
    self->f0x38_64 = v9;
    if (__builtin_expect(!!(((v3 + 0x1fffff >= v9) & (v3 <= v9)) == 1), 0)) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&self->f0x38_64 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&self->f0x38_64 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
        }
    }
    self->f0x50_16 = a2->f0x50_16;
    *(uint128_u *)(((char *)((void *)self)) + 64) = *(uint128_u *)(((char *)((void *)a2)) + 64);
    return self;
}

void sub_1456ab0a0(struct s_1456ab0a0_0 *a1, struct s_1456ab0a0_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v8, *v9, *v10, *v11, *v12;
    uint64_t v6, v7, v13;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        sub_1429cc0a0(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v5 = (void *)a1->f0x8_64;
            v4 = (void *)a2->f0x8_64;
            v6 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v7;
                if (v8 != NULL) {
                    v9 = ((char *)(v4)) + v7;
                    *(uint64_u *)v8 = *(uint64_u *)v9;
                    *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)(((char *)(v9)) + 8);
                    *(uint128_u *)v9 = 0;
                    v10 = ((char *)(v9)) + 16;
                    *(uint64_u *)(((char *)(v8)) + 16) = *(uint64_u *)v10;
                    *(uint64_u *)(((char *)(v8)) + 24) = *(uint64_u *)(((char *)(v9)) + 24);
                    *(uint128_u *)v10 = 0;
                    v11 = ((char *)(v9)) + 32;
                    *(uint64_u *)(((char *)(v8)) + 32) = *(uint64_u *)v11;
                    *(uint64_u *)(((char *)(v8)) + 40) = *(uint64_u *)(((char *)(v9)) + 40);
                    *(uint128_u *)v11 = 0;
                    v12 = ((char *)(v9)) + 48;
                    *(uint64_u *)(((char *)(v8)) + 48) = *(uint64_u *)v12;
                    *(uint64_u *)(((char *)(v8)) + 56) = *(uint64_u *)(((char *)(v9)) + 56);
                    *(uint128_u *)v12 = 0;
                    *(uint32_u *)(((char *)(v8)) + 72) = *(uint32_u *)(((char *)(v9)) + 72);
                    *(uint64_u *)(((char *)(v8)) + 64) = *(uint64_u *)(((char *)(v9)) + 64);
                }
                v7 = v7 + 80;
            } while (v6 != v7);
            v2 = a2->f0x4_32;
        }
    }
    a2->f0x0_32 = 0;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v13 = a1->f0x8_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

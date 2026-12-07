#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fcb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_1443fcb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

struct class_146617610 *class_146617610::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146617610_vtbl *)((void *)&g_1466175b0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_146617610__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x2a9c0ebd) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xaa31010) | (a2 == 0x8239ee53);
    }
    return v1;
}

void *class_146617610__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2a9c0ebd;
    return a2;
}

void *sub_1443fcbf0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8239ee53;
    return a2;
}

uint64_t class_1466175b0::vf4(struct s_140096f50_160 *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->f0x10_64;
    v2 = (void *)a2->f0xa8_64;
    if (((v2 == NULL) | (v1 == 0)) == 0) {
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            return this->vt->vf11__purecall(this, a2, v1, v3 + 216);
        }
    }
    return 0;
}

struct class_14659e650 *class_146617610__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d17580));
}

int8_t class_146617610::vf11(void *a2, struct class_146600350 *a3, struct s_1443fcc50_3 *a4)
{
    uint8_t v1, v4;
    struct s_1443fcc50_32 *v2;
    uint64_t v3;
    uint8_t local_128[264];

    if (a4->f0x10_64 == 0) {
        v1 = this->f0x20_8 & this->f0x28_8;
    } else {
        memcpy(local_128, a2, 264);
        v2 = (struct s_1443fcc50_32 *)a4->f0x0_64;
        if (v2 == NULL) {
            v1 = this->f0x28_8;
        } else {
            for (;;) {
                v3 = ((struct class_1466175b0 *)(this))->sub_1443fccd0(((struct s_1400704c0_1 *)(local_128)), a3, v2);
                v4 = this->f0x28_8;
                v1 = v4;
                if (v4 != (uint8_t)v3) break;
                v2 = (struct s_1443fcc50_32 *)v2->f0x10_64;
                if (v2 == NULL) {
                    return v1 & 1;
                }
            }
            v1 = v4 ^ 1;
        }
    }
    return v1 & 1;
}

int8_t class_1466175b0::sub_1443fccd0(struct s_1400704c0_1 *a2, struct class_146600350 *a3, void *a4)
{
    struct class_1466175b0 *self = this;
    struct s_1443fccd0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    if (a4 != NULL) {
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)a4));
        if (v1 != NULL) {
            sub_144ed0120(a2, self->f0x18_32, v1);
            v2 = sub_1452ccfd0(v1->f0x9c_32);
            sub_144ed0120(a2, self->f0x1c_32, ((void *)(v2)));
            v3 = sub_14519fae0(a3, a2);
            v4 = 1;
            self = (struct class_1466175b0 *)(uint64_t)(uint32_t)v3;
            return v4 & (uint8_t)(uint64_t)self;
        }
    }
    return 0 & (uint8_t)(uint64_t)self;
}

int8_t class_1466175b0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x8239ee53);
}

struct class_14659e650 *class_1466175b0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d17470));
}

struct class_146617550 *sub_1443fcd70(void)
{
    struct class_146617550 *v1;

    v1 = (struct class_146617550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->f0x10_64 = 0;
        v1->vt = ((struct class_146617550_vtbl *)((void *)&g_146617550));
    }
    return v1;
}

void sub_1443fcdb0(uint64_t a1, struct class_146617550 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->f0x10_64 = 0;
        a2->vt = ((struct class_146617550_vtbl *)((void *)&g_146617550));
    }
    return;
}

struct class_146617550 *class_146617550::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146617550_vtbl *)((void *)&g_1466175b0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_146617550__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x2af07f9f) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xaa31010) | (a2 == 0x8239ee53);
    }
    return v1;
}

void *class_146617550__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2af07f9f;
    return a2;
}

struct class_14659e650 *class_146617550__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d17528));
}

int8_t class_146617550::vf11(void *a2, struct class_146600350 *a3, struct s_1443fce60_3 *a4)
{
    uint64_t v1;
    struct s_1443fce60_32 *v2;
    float v3, v5, v6, v7;
    bool v4;
    uint8_t local_150[264];

    ((void * (*)(FD_ANYARGS))memcpy)(local_150, a2, 264,   &v1);
    v2 = (struct s_1443fce60_32 *)a4->f0x0_64;
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v3 = 0.0f;
        do {
            v1 = ((struct class_1466175b0 *)(this))->sub_1443fccd0(((struct s_1400704c0_1 *)(local_150)), a3, v2);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                v3 = v3 + 1.0f;
            }
            v2 = (struct s_1443fce60_32 *)v2->f0x10_64;
        } while (v2 != NULL);
    }
    if (this->f0x30_8 != 0) {
        v1 = a4->f0x10_64;
        v4 = (int64_t)v1 < 0;
        if (v1 == 0) {
            return this->f0x20_8;
        }
        if (v4) {
            v1 = ((uint32_t)v1 & 1) | (v1 >> 1);
            v5 = (float)(int64_t)v1;
            v6 = v5 + v5;
        } else {
            v6 = (float)(int64_t)v1;
        }
        v3 = v3 * 100.0f / v6;
    }
    if (!(v3 >= this->f0x28_f32)) {
        return 0;
    }
    v7 = this->f0x2c_f32;
    if (0.0f > v7) {
        return 1;
    }
    return v7 >= v3;
}

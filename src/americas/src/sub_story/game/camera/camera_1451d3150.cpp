#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/control/control_1433f6d20.h"

uint64_t sub_1451d3150(struct s_1451d3230_0 *a1, uint32_t a2)
{
    struct class_146401700 *v1;
    int64_t v2;

    v1 = (struct class_146401700 *)sub_1451d3230(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (uint64_t)v1->vt->vf10;
    if (v2 == (uint64_t)class_146401850__vf10) {
        return class_146401850__vf10((struct class_146401850 *)v1);
    }
    if (v2 != (uint64_t)class_146401700__vf10) {
        return ((fn_t)v2)(v1);
    }
    return class_146401700__vf10(v1);
}

int8_t class_146401850__vf10(struct class_146401850 *self)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1451d31d0)(self,   &v1);
    return as_f32((uint32_t)v1) > 0.0f;
}

void sub_1451d31d0(void *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1451d3220)(a1, 0,   &v1);
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        sub_1451d3220(a1, 1);
    }
    return;
}

void sub_1451d3220(void *a1, uint64_t a2)
{
    return;
}

void *sub_1451d3230(struct s_1451d3230_0 *a1, uint32_t a2)
{
    void *v1;

    if (a2 > 31) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0:
        return (void *)a1->f0xa8_64;
    case 1:
        return (void *)a1->f0xe0_64;
    case 2:
        return (void *)a1->f0xb0_64;
    case 3:
        return (void *)a1->f0xb8_64;
    case 4:
        return (void *)a1->f0xf8_64;
    case 5: case 8: case 12: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 28: case 30:
        v1 = NULL;
        break;
    case 6:
        return (void *)a1->f0xd0_64;
    case 7:
        return (void *)a1->f0xd8_64;
    case 9:
        return (void *)a1->f0xc0_64;
    case 10:
        return (void *)a1->f0xf0_64;
    case 11:
        return (void *)a1->f0xe8_64;
    case 13:
        return (void *)a1->f0xc8_64;
    case 27:
        return (void *)a1->f0x108_64;
    case 29:
        return (void *)a1->f0x118_64;
    case 31:
        v1 = (void *)a1->f0x120_64;
        break;
    default:
        __unreachable();
    }
    return v1;
}

int8_t class_146401700__vf10(struct class_146401700 *self)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint128_t v4;

    v1 = (uint64_t)self->vt->vf11;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146401700__vf11), 0)) {
        v1 = ((fn_t)v1)(self, class_146401700__vf11);
        v2 = v1;
    } else {
        v2 = self->f0x60_8;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 1;
    } else {
        v4 = ((struct class_146401700 *)(self))->sub_1451d3310();
        v3 = as_f32((uint32_t)v4) > 0.0f;
    }
    return v3;
}

float class_146401700::sub_1451d3310()
{
    float v1;
    bool v2;

    v1 = this->f0x3c_f32;
    if (__builtin_expect(!!(v1 == 1.0f), 1)) {
        return f32_max_x86(0.0f, v1);
    }
    v2 = f32_unordered(v1, 0.0f);
    if ((f32_lessgreater(v1, 0.0f) || v2) && (this->f0x30_8 != 0 || this->f0x31_8 == 1)) {
        v1 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)this)) + 32, v1));
    }
    return f32_max_x86(0.0f, v1);
}

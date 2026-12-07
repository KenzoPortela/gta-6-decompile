#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144da1550.h"
#include "americas/src/sub_story/game/audio/audio_1417a95b0.h"

int8_t class_146682388__vf1(struct class_146682388 *self, struct s_144da1580_1 *a2)
{
    uint64_t v1, v2;

    v1 = (uint64_t)self->vt->vf0;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146682388__vf0), 0)) {
        v2 = ((fn_t)v1)(self, a2, class_146682388__vf0);
    } else {
        v2 = ((int32_t (*)(FD_ANYARGS))class_146682388__vf0)(self, a2, 128);
    }
    return (uint8_t)v2 ^ 1;
}

int32_t class_146682388__vf0(struct class_146682388 *self, struct s_144da1580_1 *a2)
{
    float v1, v2, v4, v5, v7, v8;
    bool v3, v6, v9;

    if (self->f0x14_8 != a2->f0x14_8) {
        return 0;
    }
    v1 = self->f0x8_f32;
    v2 = a2->f0x8_f32;
    v3 = f32_unordered(v1, v2);
    if (f32_lessgreater(v1, v2) || v3) {
        return 0;
    }
    v4 = self->f0xc_f32;
    v5 = a2->f0xc_f32;
    v6 = f32_unordered(v4, v5);
    if (!f32_lessgreater(v4, v5) && !v6) {
        v7 = self->f0x10_f32;
        v8 = a2->f0x10_f32;
        v9 = f32_unordered(v7, v8);
        if (!f32_lessgreater(v7, v8) && !v9) {
            return self->f0x15_8 == a2->f0x15_8;
        }
    }
    return 0;
}

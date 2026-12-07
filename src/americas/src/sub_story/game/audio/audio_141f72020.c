#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f72020.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int8_t class_1461ddad0__vf10(uint64_t a1, struct s_141f72020_1 *a2)
{
    uint64_t rax;
    float v1;
    bool v2;
    uint64_t v3;

    v1 = a2->f0x5c_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((a2->f0x55_8 & 1) == 0), 1)) {
            return (uint8_t)rax & 1;
        }
    }
    if (__builtin_expect(!!((a2->f0x57_8 & 1) != 0), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        return (uint8_t)rax & 1;
    }
    v3 = sub_144da31b0((void *)a2 + 140);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        rax = 0;
        return (uint8_t)rax & 1;
    }
    rax = (v3 & 0xffffffffffffff00) | (a2->f0x55_8 ^ 1);
    return (uint8_t)rax & 1;
}

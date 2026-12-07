#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8120.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"

struct s_1454d8120_0 *sub_1454d8120(struct s_1454d8120_0 *a1, uint128_t a2)
{
    uint16_t v1;
    float v2;
    bool v3;

    v1 = a1->f0x21c_16;
    if (v1 != 0xffff) {
        v2 = a1->f0x144_f32;
        v3 = f32_unordered(v2, as_f32((uint32_t)a2));
        if (__builtin_expect(!!(f32_lessgreater(v2, as_f32((uint32_t)a2)) || v3), 0)) {
            a1->f0x144_32 = a2;
            return sub_144e52ef0(v1, 0x31ff1bc8, a2);
        }
    }
    return a1;
}

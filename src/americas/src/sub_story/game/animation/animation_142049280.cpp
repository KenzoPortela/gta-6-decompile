#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142049280.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_1464f2cf0::vf11(uint64_t a2, void *a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)((uint32_t)this->f0x28_8 ^ 1) << 2) + 0x2c48);
    v2 = sub_144fd53c0();
    v3 = sub_144dc06d0(v1, (uint32_t)v2);
    if (__builtin_expect(!!((uint32_t)v3 < this->f0x20_32), 0)) {
        v4 = 0;
    } else {
        v5 = this->f0x24_32;
        v4 = ((uint32_t)v3 <= v5) | (v5 == 0);
    }
    return v4;
}

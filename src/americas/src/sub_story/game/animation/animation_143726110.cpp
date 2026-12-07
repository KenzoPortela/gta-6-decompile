#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143726110.h"
#include "americas/src/sub_story/game/animation/animation_1437260a0.h"

int32_t class_1464f2e70::vf11(uint64_t a2, struct s_143726110_2 *a3)
{
    uint32_t v1, v2;

    if (a3->f0x2b58_32 == 1) {
        v1 = a3->f0xb219_8;
        if (__builtin_expect(!!((int32_t)this->f0x20_32 <= v1), 0)) {
            v2 = this->f0x24_32;
            return (v2 == -1) | (v2 >= v1);
        }
    }
    return 0;
}

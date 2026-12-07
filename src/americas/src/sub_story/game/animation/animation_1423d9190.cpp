#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d9190.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"

int8_t class_1461cf360::vf30(uint32_t a2)
{
    uint32_t v1;

    v1 = a2 & 0x3fffff;
    if (v1 != 0x3fffff) {
        return (*(uint32_u *)(this->f0xa0_64 + ((uint64_t)(v1 >> 5) << 2)) >> (a2 & 0x1f)) & 1;
    }
    return 0;
}

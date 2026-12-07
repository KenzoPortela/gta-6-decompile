#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d9070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"

uint64_t class_1461cf360::vf13(uint32_t a2)
{
    int32_t v1;

    v1 = a2 & 0x3fffff;
    return *(uint64_u *)(this->f0x70_64 + (v1 != 4194303 ? v1 : -1) * this->f0x88_64 + 16);
}

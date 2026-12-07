#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145350f80.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"

int8_t class_1461fd2b0::vf30(uint32_t a2)
{
    uint32_t v1;

    v1 = a2 & 0x3fffff;
    return (v1 < this->f0x80_16) & (v1 != 0x3fffff);
}

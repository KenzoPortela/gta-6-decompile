#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf9190.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_142cf9190(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144fd53c0();
    v2 = (a2 ^ 1) & ((uint32_t)sub_144dc06d0(a1, (uint32_t)v1) < 0x240c8400);
    return v2;
}

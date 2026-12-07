#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f7250.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

uint64_t sub_1416f7250(uint16_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint32_t)sub_145151f10(a1, a2, a3);
    return ((uint32_t)sub_144d9f3c0(a2) * v1) >> 3;
}

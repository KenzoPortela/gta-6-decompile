#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f7280.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

uint64_t sub_1416f7280(struct s_1416f7280_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x7_8;
    v2 = (uint32_t)sub_145151f10(a1->f0x0_16, v1, a2);
    v3 = (uint32_t)sub_145151f10(a1->f0x2_16, v1, a2) * v2;
    return ((uint32_t)sub_144d9f3c0(v1) * v3) >> 3;
}

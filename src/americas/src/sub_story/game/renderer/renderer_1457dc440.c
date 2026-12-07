#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dc440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

int8_t sub_1457dc440(struct s_1457dc440_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x18_32;
    v2 = (uint32_t)(uint64_t)&a1->f0x18_32 ^ a2;
    a1->f0x18_32 = v2;
    return v1 != v2;
}

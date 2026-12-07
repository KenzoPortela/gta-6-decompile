#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f66610.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"

int8_t sub_144f66610(struct s_144f66610_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    return (*(uint32_u *)(a1->f0x290_64 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1;
}

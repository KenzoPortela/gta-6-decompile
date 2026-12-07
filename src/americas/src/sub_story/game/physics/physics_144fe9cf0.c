#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fe9cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/system/system_144da9930.h"

int32_t sub_144fe9cf0(uint32_t a1, uint32_t a2, struct s_144da9c70_2 *a3, struct s_144fe9cf0_3 *a4, uint32_t a5)
{
    uint16_t v1;
    uint8_t local_8[6];

    v1 = a5 | 0x40;
    *(uint16_u *)&local_8[4] = a4->f0x4_16;
    *(uint32_u *)local_8 = a4->f0x0_32;
    return sub_144da9c70(a1, a2, a3, local_8, v1);
}

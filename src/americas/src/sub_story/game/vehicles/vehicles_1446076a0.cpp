#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446076a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144607640.h"
#include "americas/src/sub_story/game/peds/peds_1453159d0.h"

int8_t class_146644de0::vf4()
{
    struct s_1446076a0_32 *v1;

    v1 = (struct s_1446076a0_32 *)sub_1453159d0();
    return *(uint32_u *)&g_14abbef40 <= this->f0x10_32 + v1->f0x78_32;
}

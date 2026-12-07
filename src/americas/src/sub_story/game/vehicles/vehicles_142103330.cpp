#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142103330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_1453159d0.h"

int8_t class_146644d20::vf4()
{
    struct s_142103330_32 *v1;

    v1 = (struct s_142103330_32 *)sub_1453159d0();
    return *(uint32_u *)&g_14abbef40 <= this->f0x10_32 + v1->f0x70_32;
}

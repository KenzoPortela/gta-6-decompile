#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdbdc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142cdb740.h"
#include "americas/src/sub_story/game/peds/peds_142cdb810.h"
#include "americas/src/sub_story/game/peds/peds_142cdbd50.h"

uint64_t class_14634f120::vf20(struct s_14004dc20_0 *a2)
{
    uint8_t local_20[31];

    *(uint32_u *)&local_20[27] = 0;
    *(uint64_u *)&local_20[20] = 0;
    *(uint64_u *)local_20 = this->f0x20_64;
    *(uint32_u *)&local_20[8] = this->f0x28_32;
    *(uint64_u *)&local_20[12] = 0xb0baab7b00000000;
    return class_14634ee50__vf28(((uint64_t)((struct class_14634ee50 *)__noarg)), a2, ((struct s_142cdb810_2 *)(local_20)));
}

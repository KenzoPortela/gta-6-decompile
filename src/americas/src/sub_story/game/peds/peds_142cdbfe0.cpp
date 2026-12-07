#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdbfe0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142cdb740.h"
#include "americas/src/sub_story/game/peds/peds_142cdb810.h"
#include "americas/src/sub_story/game/peds/peds_142cdbf20.h"

uint64_t class_14634ef40::vf20(struct s_14004dc20_0 *a2)
{
    uint128_t v1;
    uint8_t local_20[31];

    *(uint8_t *)&local_20[30] = 0;
    *(uint16_u *)&local_20[28] = 0;
    *(uint32_u *)local_20 = this->f0x20_32;
    v1 = *(uint128_u *)(((char *)((void *)this)) + 48);
    *(uint128_u *)&local_20[4] = v_shuffle64x2(*(uint128_u *)(((char *)((void *)this)) + 36), v1, 0, 2);
    *(uint64_u *)&local_20[20] = (uint64_t)(v1 >> 64);
    *(uint8_t *)&local_20[29] = this->f0x40_8;
    return class_14634ee50__vf28(((uint64_t)((struct class_14634ee50 *)__noarg)), a2, ((struct s_142cdb810_2 *)(local_20)));
}

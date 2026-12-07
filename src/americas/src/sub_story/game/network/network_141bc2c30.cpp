#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc2c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_14635ce20::vf28(struct s_14004dc20_0 *a2, struct s_1401013c0_1 *a3)
{
    uint8_t local_58[21];
    uint8_t local_40[32];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(sub_144e6ea20(a2, this->f0x30_32))));
    *(uint128_t *)a3 = *(uint128_t *)local_58;
    a3->f0xd_64 = *(uint64_u *)&local_58[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(local_40)));
    a3->f0x30_64 = *(uint64_u *)&local_40[24];
    return ((uint64_t)(sub_145311e80(a3)));
}

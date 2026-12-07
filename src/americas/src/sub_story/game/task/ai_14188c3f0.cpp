#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14188c3f0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_1466e0030::vf10(void *a2)
{
    uint64_t v1;
    uint128_t local_68;
    uint8_t local_58[21];
    uint8_t local_40[32];

    local_68 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
    *(uint128_t *)(((char *)((void *)this)) + 1168) = *(uint128_t *)local_58;
    this->f0x49d_64 = *(uint64_u *)&local_58[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1192)), ((struct s_1400028d0_0 *)(local_40)));
    v1 = *(uint64_u *)&local_40[24];
    this->f0x4c0_64 = v1;
    return v1;
}

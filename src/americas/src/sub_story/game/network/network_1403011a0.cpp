#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403011a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14014c950.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"

int8_t class_1466e5690::vf1(struct s_140014c20_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_18[12];

    *(uint64_u *)local_18 = 0;
    *(uint32_u *)&local_18[8] = 0;
    v1 = a2->f0x8_32 * 9;
    v2 = sub_14014c950(((v1 >> 11) ^ v1) * 0x8001, this->f0x8_32, ((struct s_140040120_33 *)(local_18)));
    return (this->f0x8_32 == 0) | ((uint32_t)v2 != 0);
}

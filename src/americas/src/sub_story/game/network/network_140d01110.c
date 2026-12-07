#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d01110.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d01190.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"

uint64_t sub_140d01110(struct s_140d01190_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[56];
    uint8_t stack_arg_0[8];
    uint8_t stack_arg_1[8];
    uint8_t stack_arg_2[8];
    uint8_t stack_arg_3[8];

    local_48 = a4;
    local_50 = a3;
    local_58 = a2;
    *(ptr_u *)local_40 = &local_58;
    *(ptr_u *)&local_40[8] = &local_50;
    *(ptr_u *)&local_40[16] = &local_48;
    *(ptr_u *)&local_40[24] = stack_arg_0;
    *(ptr_u *)&local_40[32] = stack_arg_1;
    *(ptr_u *)&local_40[40] = stack_arg_2;
    *(ptr_u *)&local_40[48] = stack_arg_3;
    sub_144e3ab00(a1, local_40, sub_1429156d0);
    return sub_140d01190(a1, 0);
}

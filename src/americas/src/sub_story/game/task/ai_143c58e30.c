#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c58e30.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/text/text_1418910e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_143c58e30(struct class_1465379f0 *a1)
{
    uint32_t local_42c;
    uint8_t local_428[988];

    if (a1->f0x1b8_8 == 1) {
        *(uint32_u *)local_428 = 0x1ffff;
        *(uint64_u *)&local_428[16] = 0xffffffffffff;
        *(uint32_u *)&local_428[24] = 0;
        *(uint64_u *)&local_428[80] = 0xffffffffffff;
        *(uint32_u *)&local_428[88] = 0;
        *(uint64_u *)&local_428[144] = 0xffffffffffff;
        *(uint32_u *)&local_428[152] = 0;
        *(uint64_u *)&local_428[208] = 0xffffffffffff;
        *(uint32_u *)&local_428[216] = 0;
        *(uint64_u *)&local_428[272] = 0xffffffffffff;
        *(uint32_u *)&local_428[280] = 0;
        *(uint64_u *)&local_428[336] = 0xffffffffffff;
        *(uint32_u *)&local_428[344] = 0;
        *(uint64_u *)&local_428[400] = 0xffffffffffff;
        *(uint32_u *)&local_428[408] = 0;
        *(uint64_u *)&local_428[464] = 0xffffffffffff;
        *(uint32_u *)&local_428[472] = 0;
        *(uint64_u *)&local_428[528] = 0xffffffffffff;
        *(uint32_u *)&local_428[536] = 0;
        *(uint64_u *)&local_428[592] = 0xffffffffffff;
        *(uint32_u *)&local_428[600] = 0;
        *(uint64_u *)&local_428[656] = 0xffffffffffff;
        *(uint32_u *)&local_428[664] = 0;
        *(uint64_u *)&local_428[720] = 0xffffffffffff;
        *(uint32_u *)&local_428[728] = 0;
        *(uint64_u *)&local_428[784] = 0xffffffffffff;
        *(uint32_u *)&local_428[792] = 0;
        *(uint64_u *)&local_428[848] = 0xffffffffffff;
        *(uint32_u *)&local_428[856] = 0;
        *(uint64_u *)&local_428[912] = 0xffffffffffff;
        *(uint32_u *)&local_428[920] = 0;
        *(uint64_u *)&local_428[976] = 0xffffffffffff;
        *(uint32_u *)&local_428[984] = 0;
        sub_140b8fdf0((void *)a1 + 440, &local_42c, local_428);
        if (local_42c == 1 && *(int32_u *)&local_428[4] >= 1) {
            *(uint128_t *)((void *)a1 + 448) = *(uint128_t *)&local_428[32];
            sub_14546c910(a1, 3);
        }
    }
    return;
}

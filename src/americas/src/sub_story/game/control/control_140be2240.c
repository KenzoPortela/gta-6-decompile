#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be2240.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/network/network_1456f5de0.h"

int8_t sub_140be2240(void *a1)
{
    return sub_140be2250(a1);
}

int8_t sub_140be2250(void *a1)
{
    return sub_140be2260(a1 + 32);
}

int8_t sub_140be2260(struct s_140be2260_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    if (a1->f0x70_64 == 0) {
        if ((uint8_t)sub_140006170(a1->f0x4_32) == 0) {
            v1 = sub_140006170(a1->f0x0_32);
            if ((uint8_t)v1 != 0) {
                sub_1403d45d0(&local_14, 4);
                return sub_1456f5de0(a1->f0x0_32, local_14);
            }
            return 1;
        }
    }
    return 0;
}

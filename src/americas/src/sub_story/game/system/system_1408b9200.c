#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b9200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1408b9250.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d550.h"

int32_t sub_1408b9200(struct s_1408b9200_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_8;
        if (v2 == 3) {
            return sub_1408b9240(a1->f0x34_32, a1->f0x9c_32);
        }
        if (__builtin_expect(!!(v2 == 2), 1)) {
            return sub_1408b9250(a1->f0x34_32, a1->f0x9c_32);
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_1408b9240(uint32_t a1, uint32_t a2)
{
    return sub_14550d550(a1, a2);
}

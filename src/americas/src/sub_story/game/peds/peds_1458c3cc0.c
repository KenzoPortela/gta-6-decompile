#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c3cc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/peds/peds_141bdca10.h"
#include "americas/src/sub_story/game/peds/peds_141bdca20.h"
#include "americas/src/sub_story/game/peds/peds_141bdcab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"

uint64_t sub_1458c3cc0(struct class_146310f80 *a1, struct s_1458c3cc0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_141bdca10(&local_30);
    v1 = local_2c;
    if (v1 != local_30) {
        v2 = sub_141bdca20(&local_34);
        if (v1 == local_34) {
            v2 = sub_142a2e4f0(a1, a2);
        }
    } else {
        v2 = sub_141bdcab0(a1, a2->f0x8_32);
    }
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d890.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"

int32_t sub_141ff2270(struct s_141ff2270_0 *a1, struct s_141ff2270_1 *a2, struct s_141ff2270_2 *a3)
{
    uint8_t v1;
    uint64_t v2;
    bool v3;

    if (a3 != NULL) {
        v1 = a3->f0x460_32 == 2;
    } else {
        v1 = 0;
    }
    v2 = sub_1451c3a20(a2->f0x5c_32, a2->f0x60_32, 7, v1);
    v3 = (uint8_t)sub_1451c3a20(a2->f0x5c_32, a2->f0x60_32, 13, v1) != 0;
    return sub_14094d930(a1->f0x9c_32, (uint8_t)v2 != 0, v3);
}

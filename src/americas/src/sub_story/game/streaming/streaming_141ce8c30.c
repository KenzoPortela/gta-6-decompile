#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce8c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_142d5e1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

void sub_141ce8c30(struct s_141ce8c30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_1ec;
    uint8_t local_1e8[284];
    uint8_t local_c8[20];

    if (a2 == 0) {
        return;
    }
    if (sub_145009180(a1->f0x9c_32) == 0) {
        return;
    }
    local_1ec = 0;
    if ((uint8_t)sub_142d5e1b0(a1, &local_1ec, a3) == 0) {
        return;
    }
    sub_1407d1e30(local_1e8);
    v1 = local_1ec;
    *(uint32_u *)&local_c8[16] = a2;
    *(uint32_u *)&local_1e8[56] = 0x1ffff;
    sub_142aaa690(v1, local_1e8);
    if (*(uint32_u *)&local_1e8[280] != 0) {
        sub_140fbd330(a1, local_1e8);
    }
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v2 = *(uint64_u *)&local_1e8[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return;
}

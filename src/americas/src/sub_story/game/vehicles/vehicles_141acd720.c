#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd720.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/system/system_140af53e0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/task/ai_143bdd340.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int32_t sub_141acd720(uint64_t a1, struct s_141acd720_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x90_32;
    if (v1 == 491) {
        return sub_141acd760(a2);
    }
    if (v1 != 592) {
        v2 = 0;
    } else {
        v2 = (sub_14582c370(a2)   & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_141acd760(void *a1)
{
    uint64_t v1;

    sub_140004b40(&g_1498cc238);
    v1 = sub_141acd7a0(a1);
    if ((uint8_t)v1 != 0) {
        *(uint8_t *)&g_1498cc2a5 = 1;
    }
    sub_144d9dab0(&g_1498cc238);
    return v1;
}

int32_t sub_141acd7a0(void *a1)
{
    uint32_t v1;
    struct s_14128ba10_0 *v2;
    void *v3;
    uint8_t local_118[264];

    if ((uint32_t)sub_144fc21d0(a1, 0) == 0 || *(uint64_u *)&g_149c3e060 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14128ba10_0 *)sub_140643cd0();
        sub_14128ba10(v2, local_118, 256, a1, "ttpf", 0);
        v3 = (void *)sub_140968480(local_118, 1);
        *(uint64_u *)&g_149c3e068 = VCALL(v3, 39)(v3);
        v1 = (uint32_t)sub_143bdd340(local_118);
    }
    return v1;
}

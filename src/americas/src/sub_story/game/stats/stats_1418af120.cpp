#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418af120.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/network/network_1401761e0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/system/system_1418af1f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_14502b2e0.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

void sub_1418af120(uint32_t a1, void *a2)
{
    struct class_14654d200 *v1;

    v1 = (struct class_14654d200 *)sub_14502b2e0();
    sub_1418af1a0(v1->vt->vf10(v1, a1), a2); return;
}

uint64_t class_14654d200::vf10(uint32_t a2)
{
    struct s_1418af150_32 *v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v1 = (struct s_1418af150_32 *)sub_1401761e0(this, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x70_64;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
    return v2;
}

void sub_1418af1a0(uint64_t a1, void *a2)
{
    uint8_t local_38[32];

    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    sub_145373ee0(local_38, ((void *)("%I64u")), a1);
    sub_1418af1f0(a2, local_38, 32);
    return;
}

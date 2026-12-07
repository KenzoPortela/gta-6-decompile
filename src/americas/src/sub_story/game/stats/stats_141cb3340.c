#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb3340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t sub_141cb3340(struct s_140613120_0 *a1, struct s_141cb3340_1 *a2)
{
    void *v1;
    struct s_141cb3340_33 *v2;
    uint32_t v3;

    if ((uint8_t)sub_1406130f0(a2->f0x9c_32, 1) != 0) {
        return 0xffffffff;
    }
    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v1, 1);
    v2 = (struct s_141cb3340_33 *)sub_140613120(a1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_144dc06c0(v2->f0x58_32);
    }
    sub_144d9dab0(v1);
    return v3;
}

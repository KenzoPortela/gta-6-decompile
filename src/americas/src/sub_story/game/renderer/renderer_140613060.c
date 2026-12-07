#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140613060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140613060(struct s_140613120_0 *a1, struct s_140613060_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    struct s_140613060_33 *v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1406130f0(v1, 2) != 0) {
        return 0xdd676155;
    }
    if ((uint8_t)sub_1406130f0(v1, 1) != 0) {
        v2 = 0xdd676155;
    } else {
        v3 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
        ((void * (*)(FD_ANYARGS))sub_140004b40)(v3, 1);
        v4 = (struct s_140613060_33 *)sub_140613120(a1, a2);
        if (v4 != NULL) {
            v2 = v4->f0x10_32;
        } else {
            v2 = 0x768e4da3;
        }
        sub_144d9dab0(v3);
    }
    return v2;
}

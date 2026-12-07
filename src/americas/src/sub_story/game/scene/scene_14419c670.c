#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14419c670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_144a1dd60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int8_t sub_14419c670(struct s_14419c670_0 *a1, struct s_14419c670_1 *a2)
{
    struct s_14419c670_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_14419c670_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x18_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v2 = (struct s_14419c670_32 *)a1->f0x18_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, (void *)a1 + 24);
            }
            a1->f0x18_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
    }
    sub_14546b690((void *)a1 + 24, sub_144a1dd60(0x8a018e34, a2));
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_1408e2250(a1, a2->f0x80_64);
    }
    return v3 != 0;
}

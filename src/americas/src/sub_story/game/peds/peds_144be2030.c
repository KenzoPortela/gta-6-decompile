#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be2030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/peds/peds_14399f190.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be2030(struct s_144be2030_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_144be2030_32 *v3;
    struct s_14399f190_0 *v4;
    uint32_t local_1c;
    uint8_t local_18[16];

    local_1c = a2;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be2030_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_14399f190_0 *)sub_144e6ea40(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_14399f190(v4, 2, &local_1c, a3);
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c360a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_143c360a0(struct s_143c360a0_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c360a0_32 *v3;
    uint32_t v4, v6;
    void *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c360a0_32 *)sub_1407ba630(local_20);
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        v5 = (void *)sub_1450da490(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            sub_140f98130(v5);
            v6 = v3->f0x9c_32;
        }
        sub_141430060(v6, 2); return;
    }
    return;
}

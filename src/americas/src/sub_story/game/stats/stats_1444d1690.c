#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d1690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"

int32_t sub_1444d1690(struct s_1444d1690_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_1444d1690_32 *v4;
    struct s_14074bad0_0 *v5;
    struct s_1444d1690_33 *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1444d1690_32 *)sub_1407ba630(local_20);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_14074bad0_0 *)sub_14074ba60(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = (struct s_1444d1690_33 *)sub_140c83120(v5, a2);
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v3 = v6->f0x140_32;
                }
            }
        }
    }
    return v3;
}

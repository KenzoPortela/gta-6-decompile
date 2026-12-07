#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2c050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

int8_t sub_143c2c050(struct s_143c2c050_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_143c2c050_32 *v3;
    struct s_143c2c050_33 *v4;
    struct s_1440d3300_0 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143c2c050_32 *)sub_1407ba630(local_18);
    if (v3 != NULL) {
        v4 = (struct s_143c2c050_33 *)sub_144de6230(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1440d3300_0 *)sub_140548400(v4->f0x9c_32);
            if (v5 != NULL) {
                v6 = sub_1440d3300(v5, v3);
                return v6 != 0;
            }
        }
    }
    return 0;
}

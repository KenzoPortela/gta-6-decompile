#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2ec20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_143c2ec20(struct s_143c2ec20_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143c2ec20_32 *v3;
    struct s_143c2ec20_33 *v4;
    uint32_t v5;
    uint8_t v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143c2ec20_32 *)sub_1407ba630(local_18);
    if (v3 != NULL) {
        v4 = (struct s_143c2ec20_33 *)sub_1450da490(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0x10_32;
            v6 = 1;
            if ((v5 >> 22) & 1 || ((uint8_t)(v5 >> 23) & a2) != 0) {
                return v6;
            }
        }
    }
    return 0;
}

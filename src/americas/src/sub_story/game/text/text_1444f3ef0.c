#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f3ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_1444f3ef0(struct s_1444f3ef0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_1444f3ef0_32 *v3;
    struct s_1444f3ef0_33 *v4;
    int16_t v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f3ef0_32 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1444f3ef0_33 *)sub_14520f7a0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x10_32;
    if (((uint8_t)v5 & 1) != 0 && ((v5 > -1) & a2) == 0 && (a3 == 0 || (v4->f0x370_8 & 4) == 0)) {
        return 1;
    }
    return 0;
}

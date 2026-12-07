#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b2c70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/peds/peds_1451c25c0.h"
#include "americas/src/sub_story/game/peds/peds_14526b3f0.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"

uint64_t sub_1456b2c70(void *a1, struct s_144f4a7b0_0 *a2)
{
    struct s_1456b2c70_32 *v1;
    struct s_1456b2c70_33 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_29;

    v1 = (struct s_1456b2c70_32 *)sub_144f4a7b0(a2);
    v2 = (struct s_1456b2c70_33 *)sub_1451c25c0(a2);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_14526b3f0(v1->f0xc_32, v1->f0x10_64, v2->f0x0_32, v2->f0x20_8, 1);
        if (v4 == 0) {
            local_29 = 1;
            v5 = sub_144da2350(a1 + 3173);
            *(uint8_t *)v5 = (uint8_t)sub_1453c6a60(&local_29);
            sub_14032f010(v1, v2);
            v4 = sub_14526b3f0(v1->f0xc_32, v1->f0x10_64, v2->f0x0_32, v2->f0x20_8, 1);
            *(uint8_t *)(v4 + 173) = 1;
            *(uint8_t *)(v4 + 171) = 0;
        }
        v3 = *(uint8_t *)(v4 + 172) != 0 ? v4 : 0;
    }
    return v3;
}

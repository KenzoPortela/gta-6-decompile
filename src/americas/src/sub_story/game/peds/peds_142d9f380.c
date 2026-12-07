#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9f380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"

int8_t sub_142d9f380(struct s_142d9f380_0 *a1)
{
    struct s_142d9f380_32 *v1;
    struct s_142d9f380_33 *v2;
    uint8_t v3;
    struct s_142d9f380_34 *v4;

    v1 = (struct s_142d9f380_32 *)sub_1406efeb0(a1->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_142d9f380_33 *)a1->f0x70_64;
    if (v2 == NULL || (v2->f0xa9_8 & 2) == 0) {
        v3 = 0;
    } else {
        VCALL(v2, 12)(v2, v1);
        v3 = 1;
    }
    v4 = (struct s_142d9f380_34 *)a1->f0x78_64;
    if (v4 == NULL || (v4->f0xa9_8 & 2) == 0) {
        return v3;
    }
    VCALL(v4, 12)(v4, v1);
    return 1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143016130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_143015e70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"

int8_t sub_143016130(struct s_143016130_0 *a1, struct s_143015e70_0 *a2, void *a3)
{
    uint32_t v1;
    struct s_143016130_32 *v2;
    uint64_t v3;
    void *v4;
    struct s_143015e70_0 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143016130_32 *)sub_144fc0920(v1);
    if (v2 != NULL && (v2->f0xe0_8 & 0x40) != 0) {
        return 0;
    }
    v3 = sub_144eb3780(v1);
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)(v3 + 64);
    v5 = (struct s_143015e70_0 *)sub_144eb37f0(v4);
    if (v5 == NULL) {
        v5 = (struct s_143015e70_0 *)sub_14503f360(v4);
        if (v5 == NULL) {
            return 1;
        }
    }
    if (v5 == a2) {
        v5 = a2;
    } else if ((uint8_t)sub_1452e3590(v5, a2) == 0) {
        v5 = (struct s_143015e70_0 *)sub_143015e70(v5, a2, a3, __noarg);
        if ((uint8_t)(uint64_t)v5 == 0) {
            return 0;
        }
        return 1;
    }
    v5 = (struct s_143015e70_0 *)sub_144fc0db0(v5, a1);
    if ((uint8_t)(uint64_t)v5 != 0) {
        return 1;
    }
    return 0;
}

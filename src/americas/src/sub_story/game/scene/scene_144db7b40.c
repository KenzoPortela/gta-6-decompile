#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"

int8_t sub_144db7b40(uint32_t a1)
{
    struct s_144db7b40_32 *v1;
    struct s_144db7b40_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_144db7b40_32 *)sub_144db7b80(a1);
    if (v1 != NULL) {
        v2 = (struct s_144db7b40_33 *)v1->f0x20_64;
        v3 = sub_144e3fa60(v2);
        if ((uint8_t)v3 != 0) {
            v4 = 1;
        } else {
            v4 = v2->f0xa8_32 == 4;
        }
    } else {
        v4 = 0;
    }
    return v4;
}

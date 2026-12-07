#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555ce80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_14555ce80(struct s_14555ce80_0 *a1)
{
    struct s_14555ce80_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_14555ce80_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = sub_144e23920(v3);
        if ((uint8_t)v4 == 0) {
            return sub_144db7b40(v3);
        }
        v2 = 1;
    }
    return v2;
}

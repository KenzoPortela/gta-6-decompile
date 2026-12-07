#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140324010.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"

int8_t sub_140324010(struct s_140324010_0 *a1)
{
    struct s_140324010_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140324010_32 *)sub_144dd11e0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x304_8 & 2) != 0) {
            return 0;
        }
        v2 = sub_1453f8b90(v1);
        if (v2 != 0) {
            v3 = 1;
            if (*(uint8_t *)(v2 + 325) != 0) {
                return v3;
            }
            if (*(uint8_t *)(v2 + 416) != 0) {
                return v3;
            }
        }
    }
    v4 = sub_140233a50(*(uint64_u *)(a1->f0x20_64 + 96));
    if (v4 != 0) {
        v3 = 1;
        if (*(uint8_t *)(v4 + 325) != 0) {
            return v3;
        }
        if (*(uint8_t *)(v4 + 416) != 0) {
            return v3;
        }
    }
    return 0;
}

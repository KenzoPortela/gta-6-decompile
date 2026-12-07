#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141281d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141281e00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_141281d90(struct s_141281d90_0 *a1)
{
    struct s_141281d90_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_141281d90_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = sub_144eb3750(v1->f0x9c_32);
        if (v2 != a1->f0x0_64) {
            v3 = 39;
        } else {
            ((void (*)(FD_ANYARGS))sub_141281e00)(a1->f0x38_64, v1, 0.0, 1, 2,   &v4);
            v3 = v4 == 0 ? (uint32_t)0 : 7;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

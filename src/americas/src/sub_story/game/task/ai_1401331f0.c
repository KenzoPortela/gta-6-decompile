#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"

uint64_t sub_1401331f0(void *a1, struct s_1401331f0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1401331f0_32 *v2;
    uint64_t v5;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1401331f0_32 *)sub_144fc04a0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        sub_140019da0(v3, &local_2c);
        if (local_2c != 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_140019da0)(v3, a1);
        }
    }
    sub_142af1700(&local_30, v1);
    v4 = local_30;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_142af1740(&local_34, a2->f0x30_8, a2->f0x9c_32);
        v5 = local_34;
    }
    *(uint32_u *)a1 = v5;
    return   v5;
}

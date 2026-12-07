#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082ed60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_1404c9b60.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t sub_14082ed60(struct s_145234a80_0 *a1, void *a2, uint8_t a3)
{
    struct s_14082ed60_32 *v1;
    struct s_14082ed60_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_14082ed60_32 *)sub_145234a80(a1, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14082ed60_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x1e90_8 != 1) {
        return 0;
    }
    v3 = v2->f0x1e8c_8;
    if (sub_1404c9b60(v2->f0x1e88_32, v3) != (uint64_t)a2) {
        return 0;
    }
    if (a3 == 0 || (v3 != 0 && (v2->f0x1e8e_8 & 1) != 0)) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}

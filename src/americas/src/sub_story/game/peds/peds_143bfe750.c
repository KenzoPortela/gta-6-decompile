#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bfe750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_143bfe750(void *a1, struct s_143bfe750_1 *a2)
{
    uint32_t v1;
    struct s_143bfe750_32 *v2;
    uint8_t v3;
    uint64_t v4;
    struct s_143bfe750_33 *v5;

    sub_144ed0120(a1, 0, a2);
    if (!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(v1, 0)   == 0) {
        return;
    }
    v2 = (struct s_143bfe750_32 *)sub_144de6230(v1);
    if (v2 == NULL) {
        return;
    }
    sub_144ed0120(a1, 1, v2);
    v3 = v2->f0x30_8;
    if (v3 == 2) {
        v4 = 2;
    } else {
        if (v3 != 3) {
            return;
        }
        v5 = (struct s_143bfe750_33 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v2->f0x9c_32, 1);
        if (v5 == NULL) {
            return;
        }
        if ((v5->f0x10_8 & 0x20) == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_143bfe750_32 *)v5->f0x898_64;
        }
        v4 = 2;
    }
    sub_144ed0120(a1, v4, v2); return;
}

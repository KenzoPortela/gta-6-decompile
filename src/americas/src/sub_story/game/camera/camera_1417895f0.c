#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1417895f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/camera/camera_141789630.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

int8_t sub_1417895f0(struct s_1417895f0_0 *a1)
{
    struct s_141789630_0 *v1;
    uint64_t v2, v3;

    if (a1 != NULL) {
        v1 = (struct s_141789630_0 *)sub_14536abf0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_141789630(v1);
            v3 = sub_1417896e0((uint32_t)v2);
            if (v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

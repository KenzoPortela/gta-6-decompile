#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144349040.h"

int8_t sub_144349040(void *a1, int32_t a2)
{
    uint8_t v1;

    if (a2 < -1262947308) {
        if (a2 == -1745305446) {
            v1 = 3;
            *(uint8_t *)a1 = v1;
            return v1;
        }
        if (a2 == -1436654235) {
            v1 = 2;
            *(uint8_t *)a1 = v1;
            return v1;
        }
    } else {
        if (a2 == -1262947308) {
            v1 = 0;
            *(uint8_t *)a1 = v1;
            return v1;
        }
        if (a2 != 323498294 && a2 == -998008397) {
            v1 = 1;
            *(uint8_t *)a1 = v1;
            return v1;
        }
    }
    v1 = 4;
    *(uint8_t *)a1 = v1;
    return v1;
}

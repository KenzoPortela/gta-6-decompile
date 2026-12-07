#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142144f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"

int8_t sub_142144f70(struct s_142144f70_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_1403e2250(a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

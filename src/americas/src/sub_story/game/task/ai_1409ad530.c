#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409ad530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_1409ad530(struct s_1409ad530_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144dd7540(a1->f0x9c_32);
        v1 = v2 != 0;
    }
    return v1;
}

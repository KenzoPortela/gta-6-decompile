#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362d130.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

int8_t sub_14362d130(struct s_14362d130_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = (a1->f0x7c_32 != 0) & (a1->f0x80_8 != 2);
    if (v1 == 1) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 112);
    }
    return v1;
}

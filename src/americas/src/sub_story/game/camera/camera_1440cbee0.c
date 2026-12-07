#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440cbee0.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"

void sub_1440cbee0(struct s_1440cbee0_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x8a0_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

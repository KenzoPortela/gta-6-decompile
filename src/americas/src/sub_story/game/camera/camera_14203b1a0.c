#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203b1a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_14519ead0.h"

int8_t sub_14203b1a0(void *a1, struct s_14203b1a0_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x64156488)   != 0) {
        v1 = sub_14519ead0(a2);
        v2 = *(ptr_u *)a1;
        *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)v1;
    }
    return 1;
}

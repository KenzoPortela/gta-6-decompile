#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b63720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652ce50 *sub_143b63720(void)
{
    struct class_14652ce50 *v1;

    v1 = (struct class_14652ce50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652ce50;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}

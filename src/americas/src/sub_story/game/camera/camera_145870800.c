#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145870800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/frontend/frontend_145870840.h"

uint64_t sub_145870800(void)
{
    struct s_145870800_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_147efff38;
    if (v1 != NULL) {
        v2 = sub_141b6f400(v1->f0x18_32);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    sub_145870840();
    sub_141b6f440(3);
    return ((uint64_t (*)(FD_ANYARGS))sub_141b6f610)(3);
}

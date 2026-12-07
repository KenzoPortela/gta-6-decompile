#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5d600.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_144a5d600(uint32_t a1)
{
    struct s_14591efb0_0 *v1;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_14a02e348;
        if (v1 != NULL) {
            sub_14591efb0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        *(uint64_u *)&g_14a02e348 = 0;
    }
    return;
}

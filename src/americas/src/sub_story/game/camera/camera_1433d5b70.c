#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d5b70.h"
#include "americas/src/sub_story/game/peds/peds_140dde920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433d5b70(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14875e822 != 0) {
        v1 = *(uint64_u *)&g_14875e818;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

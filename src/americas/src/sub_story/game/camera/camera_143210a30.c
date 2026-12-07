#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143210a30(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_148012908 != 0) {
        v1 = *(uint64_u *)&g_1480128f8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

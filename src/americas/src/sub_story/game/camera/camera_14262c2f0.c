#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14262c2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f926a0.h"

void sub_14262c2f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1d15 == 1) {
        v1 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(g_1476d1d27 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

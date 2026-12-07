#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14262c630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f92810.h"

void sub_14262c630(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1ba3 == 1) {
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1476d1baf + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

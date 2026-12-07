#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/camera/camera_14264ef60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14264eee0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 4);
    if (v1 != NULL) {
        sub_14264ef20(v1);
    }
    return v1;
}

void sub_14264ef10(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14264ef20(a2); return;
}

void *sub_14264ef20(void *a1)
{
    sub_1405d1570(a1);
    sub_14264ef60(a1 + 4);
    sub_140438820(a1 + 32);
    sub_140b85030(a1 + 48);
    return a1;
}

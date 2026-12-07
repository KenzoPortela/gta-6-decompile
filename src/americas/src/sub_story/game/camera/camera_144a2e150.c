#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a2e150.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"

int8_t sub_144a2e150(uint32_t a1)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)sub_1451585e0(a1);
    if (v1 != NULL) {
        v2 = sub_145158630(v1, 3, 0);
        if (as_f32((uint32_t)v2) >= 0.9f) {
            return 1;
        }
    }
    return 0;
}

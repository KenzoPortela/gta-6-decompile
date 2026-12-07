#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142432260.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_1405dc900.h"

void sub_142432260(void *a1, uint32_t a2)
{
    if (VCALL(a1, 45)(a1, 0)   != 0) {
        if (sub_1404cdb00(a1, 0)   != 0) {
            if (*(uint16_u *)(sub_1404cdb00(a1, 0)   + 964) != 0xffff) {
                return;
            }
        }
        sub_1405dc900(a1, 3, a2, -1.0f); return;
    }
    return;
}

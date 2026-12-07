#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcbc40.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"

int8_t sub_142fcbc40(struct s_142fcbc40_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = VCALL(a1, 5)(a1);
    v2 = sub_14138dc70((uint32_t)v1);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if (a2 == 0) {
        if (__builtin_expect(!!(a1->f0x2f8_64 == 0), 0)) {
            return 0;
        }
    } else if (a1->f0x2f0_64 == 0) {
        return 0;
    }
    return 1;
}

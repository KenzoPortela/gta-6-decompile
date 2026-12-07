#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"

int8_t sub_144dd0c40(struct s_144dd0c40_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4)
{
    uint8_t v1;
    uint16_t v2;

    if (__builtin_expect(!!(a2 != 3), 0)) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (a1->f0x28_16 <= a3) {
                return 0;
            }
        } else if (a2 != 1) {
            if (__builtin_expect(!!(a2 != 0 || a1->f0x24_16 <= a3), 0)) {
                return 0;
            }
        } else if (a1->f0x26_16 <= a3) {
            return 0;
        }
        return 1;
    }
    if (__builtin_expect(!!(a1->f0x2a_16 <= a3), 1)) {
        return 0;
    }
    v1 = 1;
    if (a4 != 0) {
        return v1;
    }
    v2 = a1->f0x2c_16;
    if (v2 == 3) {
        return v1;
    }
    if (((uint32_t)v2 & 4) != 0) {
        return v1;
    }
    return 0;
}

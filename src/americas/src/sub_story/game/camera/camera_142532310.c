#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142532310.h"

int8_t sub_142532310(struct s_142532310_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0xb8_64;
    v2 = a1->f0xc0_64;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) == 1 && v2 == a3), 0)) {
        if (v1 == a2) {
            return 1;
        }
    }
    v3 = a1->f0xd0_64;
    v4 = a1->f0xd8_64;
    if (__builtin_expect(!!(((v4 != 0) & (v3 != 0)) == 1 && v4 == a3), 0)) {
        if (v3 == a2) {
            return 1;
        }
    }
    return 0;
}

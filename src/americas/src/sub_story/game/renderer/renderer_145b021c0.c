#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b021c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436037a0.h"

int8_t sub_145b021c0(struct s_145b021c0_0 *a1, uint8_t a2)
{
    int8_t v1, v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0x649_8;
        if (v1 == 255) {
            return v1;
        }
        v2 = v1 + 1;
    } else {
        v2 = 255;
    }
    a1->f0x649_8 = v2;
    return v2;
}

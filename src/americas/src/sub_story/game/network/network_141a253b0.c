#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a253b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14120a590.h"

int32_t sub_141a253b0(struct s_141a253b0_0 *a1)
{
    struct s_141a253b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141a253b0_32 *)a1->f0x1a0_64;
    VCALL(&a1->f0x1e0_64, 2)(a1);
    v2 = v1->f0x20_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (v2 == 1) {
            v1->f0x20_32 = 2;
            v1->f0x24_32 = v1->f0x24_32 + 1;
            return v2;
        }
        if (v2 != 2) {
            v1->f0x24_32 = v1->f0x24_32 + 1;
            return v2;
        }
        if (a1->f0x102_8 != 0) {
            v1->f0x20_32 = 1;
        }
    } else {
        v1->f0x20_32 = 2;
        if (a1->f0x102_8 != 0) {
            v1->f0x24_32 = v1->f0x24_32 + 1;
            return v2;
        }
    }
    v1->f0x2c_32 = v1->f0x2c_32 + 1;
    v1->f0x24_32 = v1->f0x24_32 + 1;
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305dda0.h"

int32_t sub_14305dda0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    if (a2 > 30) {
        return 0xffffffff;
    }
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (a2 + 1) & 0x1f;
        if (v3 == 0) {
            v4 = v1;
        } else {
            v5 = shl32(lshr32(v1, (uint8_t)v3), (uint8_t)v3);
            if (__builtin_expect(!!(v5 == 0), 1)) {
                return 0xffffffff;
            }
            v4 = v5;
        }
        v6 = 31 - clz32(-v4 & v4);
        v2 = v6 < 3 ? v6 : 0xffffffff;
    }
    return v2;
}

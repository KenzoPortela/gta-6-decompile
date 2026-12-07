#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454eeeb0.h"

int32_t sub_1454eeeb0(int8_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (a2 > 19) {
        return 0;
    }
    v1 = a2 & 0x1f;
    if (__builtin_expect(!!(lshr32(0xa0e0c, v1) & 1), 0)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(lshr32(0x501c3, v1) & 1), 1)) {
            return 0xffffffff;
        }
        if (a2 == 5) {
            return (int32_t)(a1 >> 7);
        }
        v2 = 0;
    }
    return v2;
}

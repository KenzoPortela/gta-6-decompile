#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void *sub_1401bcd00(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_1401bcd00_32 *v4;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a2 + v3);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 15))(v4, a3, a4)   != 0) break;
            v3 = v3 + 8;
            if (v2 == v3) {
                return NULL;
            }
        }
        v5 = v4->f0x20_64;
        v1 = (void *)(v5 == 0 ? v5 : (uint64_t)v4);
    }
    return v1;
}

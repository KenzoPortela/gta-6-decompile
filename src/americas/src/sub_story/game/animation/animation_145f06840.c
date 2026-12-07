#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f06840.h"

void *sub_145f06840(uint32_t a1, void *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a2 + v3);
            if (v4 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x5af436cc)   != 0) {
                v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x5af436cc)   != 0 ? v4 : NULL;
                return v1;
            }
        continue_b6:
            v3 = v3 + 8;
        } while (v2 != v3);
        v1 = NULL;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321c0b0.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"

int8_t sub_14321c0b0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14321c0b0_32 *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a1 + (v1 << 3));
        if (v2 != NULL && v2->f0x40_32 == a3) break;
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0;
        }
    }
    return v2->f0x10_16 == 3;
}

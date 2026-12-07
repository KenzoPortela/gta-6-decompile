#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549b0c0.h"

void sub_14549b0c0(void *a1)
{
    struct s_14549b0c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xf8c_32;
    if ((int32_t)v2 < 1) {
        return;
    }
    v3 = v2 < 16 ? v2 : 16;
    v4 = 0;
    do {
        if (__builtin_expect(!!(*(uint8_t *)(a1 + v4 + 0x9628) == 1), 0)) {
            *(uint8_t *)(*(uint64_u *)(v1->f0xf90_64 + (v4 << 3)) + 114) = 0;
        }
        v4 = v4 + 1;
    } while (v3 != v4);
    return;
}

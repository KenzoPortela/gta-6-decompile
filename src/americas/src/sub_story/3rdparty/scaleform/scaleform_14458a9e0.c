#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a9e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int32_t sub_14458a9e0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    int32_t v4, v6, v7;
    struct s_14458a9e0_32 *v5;

    if ((uint32_t)a2 == 0) {
        return 0;
    }
    v1 = a2 - 1;
    v2 = (v1 < 0x7fffffff ? v1 : 0x7fffffff) + 1;
    v3 = 0;
    v4 = 0x7fffffff;
    do {
        v5 = *(ptr_u *)(a1 + (v3 << 3));
        if ((int32_t)v5->f0x0_32 < 0) {
            v6 = v5->f0x16_16;
        } else {
            v6 = v5->f0x18_32;
        }
        v7 = v6 < v4 ? v6 : v4;
        v3 = v3 + 1;
        v4 = v7;
    } while (v2 != v3);
    return v7;
}

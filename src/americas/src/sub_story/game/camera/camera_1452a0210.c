#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a0210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d74ec0.h"

int32_t sub_1452a0210(struct s_1452a0210_0 *a1, void *a2)
{
    struct s_1452a0210_32 *v1, *v6;
    int32_t v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x8_32 - 1;
    v1->f0x8_32 = v2;
    if (__builtin_expect(!!(v2 < 0), 0)) {
        sub_140d05660(a1, v1);
        v3 = v1->f0x8_32;
    } else {
        v3 = v2;
    }
    if (!((v3 >> 24) & 1)) {
        v4 = v3 | 0x1000000;
        v5 = a1->f0x80_64 + 16;
        v6 = *(ptr_u *)v5;
        v1->f0x18_64 = v6->f0x18_64;
        v1->f0x10_64 = (uint64_t)v6;
        v6->f0x18_64 = (uint64_t)v1;
        *(ptr_u *)v5 = v1;
        a1->f0x80_64 = (uint64_t)v1;
        v1->f0x8_32 = v4;
        v3 = v4;
    }
    return v3;
}

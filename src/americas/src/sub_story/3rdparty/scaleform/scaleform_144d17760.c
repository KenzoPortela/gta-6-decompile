#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d17760.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"

uint64_t sub_144d17760(struct s_144d17760_0 *a1, uint32_t a2, void *a3)
{
    struct s_144d17760_32 *v1;
    struct s_144d17760_33 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v7;

    v1 = *(ptr_u *)a3;
    v2 = (struct s_144d17760_33 *)a1->f0x10_64;
    v1->f0x18_32 = v1->f0x18_32 + 2;
    sub_144d0d480(v2, v2->f0x18_64, v2->f0x8_64 + 1);
    v3 = v2->f0x8_64 << 4;
    v4 = v2->f0x0_64 + v3;
    *(ptr_u *)(v4 - 16) = v1;
    v5 = v1->f0x18_32;
    *(uint32_u *)(v4 - 8) = a2;
    v1->f0x18_32 = v5;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_140d0a190(v1, v3);
        v6 = v1->f0x18_32;
        v3 = __clobbered_rdx;
    }
    v7 = v6 - 1;
    v1->f0x18_32 = v7;
    if (v6 == 1) {
        return sub_140d0a190(v1, v3);
    }
    return v7;
}

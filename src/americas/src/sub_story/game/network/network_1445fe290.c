#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445fe290.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_1445fe290(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1445fe290_33 *v3, *v4;
    uint32_t v5;

    v1 = a1 - 1;
    v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2 + (v1 >> 6 << 3)) + ((uint32_t)v1 & 0x3f) * 160 + 24) + 160) + 24) & 0xfffffffffffffffc;
    v3 = (struct s_1445fe290_33 *)sub_140ea9560(*(uint64_u *)(*(uint64_u *)a3 + 8), v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff);
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = *(ptr_u *)a3;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg);
    }
    *(ptr_u *)a3 = v3;
    return;
}

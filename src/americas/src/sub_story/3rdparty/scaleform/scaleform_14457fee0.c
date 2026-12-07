#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457fee0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

void sub_14457fee0(struct s_14457fee0_0 *a1, struct s_14457fee0_1 *a2)
{
    void *v1;
    uint128_t v2;
    struct s_14457fee0_32 *v3, *v4;

    v1 = (void *)a1 + 16;
    ((uint64_t (*)(FD_ANYARGS))sub_14515adb0)(v1,   &v2);
    v3 = (struct s_14457fee0_32 *)a2->f0x8_64;
    if (v3 != NULL) {
        v4 = (struct s_14457fee0_32 *)v3->f0x8_64;
        *(ptr_u *)(v3->f0x0_64 + 8) = v4;
        v4->f0x0_64 = v3->f0x0_64;
        *(uint128_u *)v3 = v_eq32x4(v2, v2);
        v3->f0x0_64 = a1->f0x40_64;
        v3->f0x8_64 = (uint64_t)&a1->f0x40_64;
        *(ptr_u *)(a1->f0x40_64 + 8) = v3;
        a1->f0x40_64 = (uint64_t)v3;
        v3->f0x18_64 = 0;
    }
    sub_14515ada0(v1); return;
}

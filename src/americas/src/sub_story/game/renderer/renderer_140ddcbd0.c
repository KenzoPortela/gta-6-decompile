#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

void sub_140ddcbd0(struct s_140ddcbd0_0 *a1)
{
    struct s_140ddcc00_0 *v1;

    v1 = (struct s_140ddcc00_0 *)atomic_xchg64((uint64_t)a1, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140ddcc00(v1, a1);
        sub_14503e5c0(v1); return;
    }
    return;
}

void sub_140ddcc00(struct s_140ddcc00_0 *a1, struct s_140ddcc00_1 *a2)
{
    void *v1;
    uint128_t v2;
    struct s_140ddcc00_32 *v3, *v4;

    v1 = (void *)a1 + 16;
    ((uint64_t (*)(FD_ANYARGS))sub_14515adb0)(v1,   &v2);
    v3 = (struct s_140ddcc00_32 *)a2->f0x8_64;
    if (v3 != NULL) {
        v4 = (struct s_140ddcc00_32 *)v3->f0x10_64;
        *(ptr_u *)(v3->f0x8_64 + 16) = v4;
        v4->f0x8_64 = v3->f0x8_64;
        *(uint128_u *)&v3->f0x8_64 = v_eq32x4(v2, v2);
        v3->f0x8_64 = a1->f0x40_64;
        v3->f0x10_64 = (uint64_t)a1 + 56;
        *(ptr_u *)(a1->f0x40_64 + 16) = v3;
        a1->f0x40_64 = (uint64_t)v3;
        v3->f0x20_64 = 0;
        a2->f0x8_64 = 0;
    }
    sub_14515ada0(v1); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445633a0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

void sub_140180f00(struct s_140180f00_0 *a1, struct s_140180f00_1 *a2, void *a3, uint64_t a4)
{
    void *v1, *v4;
    struct s_140180f00_32 *v2, *v3;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    VCALL(a3, 5)(a3, a1, (void *)a2 + 24, a2->f0x50_8);
    a2->f0x50_8 = 0;
    v1 = (void *)a2 + 56;
    v2 = (struct s_140180f00_32 *)a2->f0x40_64;
    if (v2 == v1) {
        return;
    }
    do {
        VCALL(a3, 6)(a3, v2);
        v2->f0x28_64 = 2989;
        v2 = (struct s_140180f00_32 *)v2->f0x8_64;
    } while (v2 != v1);
    v3 = (struct s_140180f00_32 *)a2->f0x40_64;
    v4 = (void *)(a1->f0x78_64 + 16);
    sub_14515adb0(v4);
    do {
        if (__builtin_expect(!!(v3->f0x20_8 == 1), 0)) {
            sub_1445633a0(a1, v3);
        }
        v3 = (struct s_140180f00_32 *)v3->f0x8_64;
    } while (v3 != v1);
    sub_14515ada0(v4); return;
}

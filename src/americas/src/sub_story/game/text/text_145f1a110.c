#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1a110.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_145f1a110(struct s_145f1a110_0 *a1, uint64_t a2, struct s_145f1a110_2 *a3)
{
    uint64_t v1, v4, v5;
    void *v2, *v3, *v6, *v7;
    struct s_145f1a110_32 *v8;

    v1 = a1->f0x8_64;
    sub_140eb0860(a1, a1, v1 + 1);
    v2 = (void *)a1->f0x0_64;
    if (v1 != -1) {
        if (v2 != NULL) {
            v3 = v2 + v1 * 24;
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(v3 + 16) = 0;
            v2 = (void *)a1->f0x0_64;
        }
    }
    v4 = a1->f0x8_64 - 1;
    v5 = v4 - a2;
    if (v4 > a2) {
        v6 = v2 + a2 * 24;
        memmove(v6 + 24, v6, (v5 << 3) + (v5 << 4));
        v2 = (void *)a1->f0x0_64;
    }
    if (v2 != NULL) {
        v7 = v2 + a2 * 24;
        *(uint128_u *)v7 = *(uint128_u *)a3;
        v8 = (struct s_145f1a110_32 *)a3->f0x10_64;
        if (v8 != NULL) {
            v8->f0x8_32 = v8->f0x8_32 + 1;
        }
        *(ptr_u *)(v7 + 16) = v8;
    }
    return;
}

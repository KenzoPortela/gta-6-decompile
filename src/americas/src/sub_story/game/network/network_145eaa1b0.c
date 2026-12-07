#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145eaa1b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_145eaa1b0(struct s_145eaa1b0_0 *a1, struct s_145eaa1b0_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;
    struct s_140596d10_2 *v6;
    struct s_140596d10_0 *v7;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        ((void (*)(FD_ANYARGS))sub_140ea8200)(a1, (v1 > 1 ? v1 >> 1 : 1) + v1,   &xmm0);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 48;
        *(uint128_u *)v4 = v_eq32x4(xmm0, xmm0);
        v5 = v4 + 16;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v4 + 24) = a2->f0x18_32;
        v6 = (struct s_140596d10_2 *)a2->f0x20_64;
        *(ptr_u *)(v4 + 32) = v6;
        *(uint64_u *)(v4 + 40) = a2->f0x28_64;
        if ((a2->f0x18_8 & 0x40) != 0) {
            v7 = (struct s_140596d10_0 *)a2->f0x10_64;
            *(ptr_u *)v5 = v7;
            sub_140596d10(v7, v4, v6); return;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dcf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/system/system_140b60410.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"

void sub_1445dcf10(struct s_1445dcf10_0 *a1)
{
    struct s_1445dcf10_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v5;
    struct s_1445dcf10_33 *v4;
    struct s_1445dcf10_34 *v6;
    struct s_1445dcf10_36 *v7;
    uint8_t local_20[16];

    v1 = (struct s_1445dcf10_32 *)a1->f0x58_64;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 == 12) {
        v3 = v1->f0x10_64;
        v4 = NULL;
    } else {
        if (v2 != 10) {
            if (v2 != 0) goto L_b5;
            v5 = 1010;
            goto L_b8;
        }
        v4 = (struct s_1445dcf10_33 *)v1->f0x10_64;
        v3 = v4->f0x8_64 + 128;
    }
    if (v3 == (uint64_t)v4) {
        v5 = 1009;
        goto L_b8;
    }
L_b5:
    v6 = (struct s_1445dcf10_34 *)a1->f0x98_64;
    a1->f0x98_64 = (uint64_t)&v6->f0x20_64;
    v6->f0x20_64 = 0;
    sub_140b60410((void *)v6 + 32, v1);
    a1->f0x58_64 = a1->f0x58_64 - 32;
    v6->f0x21_8 = v6->f0x21_8 | 1;
    return;
L_b8:
    sub_1417f52e0(local_20, v5, *(uint64_u *)(a1->f0x10_64 + 536));
    sub_1445df7b0(a1, local_20);
    v7 = *(ptr_u *)&local_20[8];
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 != 1) {
        return;
    }
    sub_140d0a190(v7, __noarg);
    return;
}

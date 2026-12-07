#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/system/system_140b60410.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"

void sub_142100520(struct s_142100520_0 *a1)
{
    struct s_142100520_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v5;
    struct s_142100520_33 *v4;
    void *v6;
    struct s_142100520_35 *v7;
    uint8_t local_20[16];

    v1 = (struct s_142100520_32 *)a1->f0x58_64;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 != 12) {
        if (v2 != 10) {
            if (v2 != 0) goto L_14210053e;
            v3 = 1010;
            goto L_b9;
        }
        v4 = (struct s_142100520_33 *)v1->f0x10_64;
        v5 = v4->f0x8_64 + 128;
    } else {
        v5 = v1->f0x10_64;
        v4 = NULL;
    }
    if (v5 == (uint64_t)v4) {
        v3 = 1009;
        goto L_b9;
    }
L_14210053e:
    v6 = (void *)(a1->f0x98_64 + 32);
    a1->f0x98_64 = (uint64_t)v6;
    *(uint64_u *)v6 = 0;
    sub_140b60410(v6, v1);
    a1->f0x58_64 = a1->f0x58_64 - 32;
    return;
L_b9:
    sub_1417f52e0(local_20, v3, *(uint64_u *)(a1->f0x10_64 + 536));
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

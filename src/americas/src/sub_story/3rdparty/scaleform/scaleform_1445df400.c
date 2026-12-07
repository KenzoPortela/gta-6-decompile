#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd28c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445df400(struct s_1445df400_0 *a1, uint64_t a2)
{
    struct s_1445df400_32 *v1;
    uint32_t v2, v4, v8, v9;
    uint64_t v3, v6, v12, v13, v15;
    struct s_1445df400_36 *v5;
    struct s_1445df400_38 *v7;
    struct s_1445df400_33 *v10;
    struct s_1445df400_34 *v11;
    struct s_1445df400_35 *v14;
    uint8_t local_49[1];
    uint8_t local_48[32];

    v1 = (struct s_1445df400_32 *)a1->f0x58_64;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 != 12) {
        if (v2 != 10) {
            if (v2 != 0) goto L_b2;
            v3 = 1010;
            v4 = a2;
            goto L_b10;
        }
        v5 = (struct s_1445df400_36 *)v1->f0x10_64;
        v6 = v5->f0x8_64 + 128;
    } else {
        v6 = v1->f0x10_64;
        v5 = NULL;
    }
    if (v6 == (uint64_t)v5) {
        v3 = 1009;
        v4 = a2;
    L_b10:
        sub_1417f52e0(local_48, v3, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_48);
        v7 = *(ptr_u *)&local_48[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        a2 = v4;
    }
L_b2:
    if (a1->f0xb8_8 != 0) {
        return;
    }
    v9 = v1->f0x0_32;
    *(uint32_u *)local_48 = v9;
    *(uint64_u *)&local_48[8] = v1->f0x8_64;
    *(uint128_u *)&local_48[16] = *(uint128_u *)&v1->f0x10_64;
    v1->f0x0_32 = 0;
    v10 = *(ptr_u *)&local_48[16];
    v11 = (struct s_1445df400_34 *)v10->f0x28_64;
    v12 = (uint32_t)v11->f0x70_64 + (uint64_t)(uint32_t)a2 - 1;
    if ((int64_t)v12 >= 0) {
        v13 = v11->f0x28_64;
        v14 = (void *)v11 + 40;
        goto L_b14;
    }
    v14 = (void *)v11 + 40;
L_b13:
    v14 = (struct s_1445df400_35 *)v14->f0x8_64;
    v13 = v14->f0x0_64;
L_b14:
    if (v13 > v12) goto L_b13;
    v15 = v14->f0x10_64 + (((uint32_t)v12 - v13) << 6);
    sub_141bd28c0(*(uint32_u *)(v15 + 16), *(uint32_u *)(v15 + 20), local_49, v1, v10);
    if ((v9 & 0x1e) < 10) {
        return;
    }
    if ((v9 >> 9) & 1) {
        sub_141a1bbd0(local_48);
        return;
    }
    sub_145282af0(local_48);
    return;
}

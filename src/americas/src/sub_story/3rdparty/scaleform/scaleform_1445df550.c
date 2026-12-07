#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9100.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445df550(struct s_1445df550_0 *a1, uint32_t a2)
{
    struct s_1445df550_32 *v1, *v2;
    uint32_t v3, v4, v9, v10, v11;
    uint64_t v5, v7;
    struct s_1445df550_33 *v6;
    struct s_1445df550_35 *v8;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[16];

    local_80 = (uint64_t)&a1->f0x58_64;
    v1 = (struct s_1445df550_32 *)a1->f0x58_64;
    *(uint32_u *)local_78 = v1->f0x0_32;
    *(uint64_u *)&local_78[8] = v1->f0x8_64;
    v2 = (void *)v1 - 32;
    *(uint128_u *)&local_78[16] = *(uint128_u *)((void *)v1 + 16);
    a1->f0x58_64 = (uint64_t)v2;
    v3 = v2->f0x0_32;
    *(uint32_u *)local_58 = v3;
    *(uint64_u *)&local_58[8] = *(uint64_u *)((void *)v1 - 24);
    *(uint128_u *)&local_58[16] = *(uint128_u *)((void *)v1 - 16);
    a1->f0x58_64 = (uint64_t)v1 - 64;
    v4 = v3 & 0x1f;
    if (v4 != 12) {
        if (v4 != 10) {
            if (v4 != 0) goto L_b2;
            v5 = 1010;
            goto L_b18;
        }
        v6 = *(ptr_u *)&local_58[16];
        v7 = v6->f0x8_64 + 128;
    } else {
        v7 = *(uint64_u *)&local_58[16];
        v6 = NULL;
    }
    if (v7 == (uint64_t)v6) {
        v5 = 1009;
    L_b18:
        sub_1417f52e0(local_38, v5, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_38);
        v8 = *(ptr_u *)&local_38[8];
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 != 0) {
        v10 = v3;
    } else {
        sub_1445e9100(*(uint64_u *)&local_58[16], local_38, a2, local_78);
        v10 = *(uint32_u *)local_58;
    }
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(local_58);
        } else {
            sub_145282af0(local_58);
        }
    }
    v11 = *(uint32_u *)local_78;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(local_78);
        } else {
            sub_145282af0(local_78);
        }
    }
    return;
}

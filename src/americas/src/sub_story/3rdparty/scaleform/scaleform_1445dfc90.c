#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dfc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445dfc90(struct s_1445dfc90_0 *a1)
{
    struct s_1445dfc90_32 *v1, *v3;
    uint32_t v2, v4, v8, v11, v12, v13, v15;
    struct s_1445dfc90_33 *v5;
    void *v6;
    uint64_t v7, v10;
    uint8_t v9;
    struct s_1445dfc90_35 *v14;
    uint8_t local_c0[40];
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_1445dfc90_32 *)a1->f0x58_64;
    v2 = v1->f0x0_32;
    v3 = (void *)v1 - 32;
    *(uint32_u *)local_c0 = v2;
    *(uint64_u *)&local_c0[8] = v1->f0x8_64;
    v4 = v2 & 0x1f;
    *(uint128_u *)&local_c0[16] = *(uint128_u *)((void *)v1 + 16);
    a1->f0x58_64 = (uint64_t)v3;
    *(ptr_u *)&local_c0[32] = v3;
    if (v4 != 0) {
        if (v4 == 10) {
            v5 = *(ptr_u *)&local_c0[16];
            if (v5->f0x8_64 + 128 == (uint64_t)v5) goto L_1445dfdd0;
        } else if (v4 == 12) {
            v6 = *(ptr_u *)&local_c0[16];
            if (v6 == NULL) goto L_1445dfdd0;
            sub_140ea93a0(local_98, a1->f0x1d8_64, v3);
            v7 = VCALL(v6, 6)(v6, local_98, 1);
            v8 = v3->f0x0_32;
            if ((v8 & 0x1e) >= 10) {
                if ((v8 >> 9) & 1) {
                    sub_141a1bbd0(v3);
                } else {
                    sub_145282af0(v3);
                }
            }
            v3->f0x0_32 = (v3->f0x0_32 & 0xffffffe0) + 1;
            *(uint8_t *)((void *)v1 - 16) = v7;
            goto L_b23;
        }
        sub_140ea93a0(local_98, a1->f0x1d8_64, v3);
        *(uint64_u *)&local_58[8] = 0;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)local_58 = 0;
        sub_1405961f0(local_68, a1, local_c0, local_98, 0);
        if ((*(uint8_t *)local_58 & 0x1f) == 0) {
            v9 = 0;
        } else {
            v10 = *(uint64_u *)local_68;
            if (((v10 < 2) & (uint8_t)v10) == 0) {
                if (((uint8_t)v10 & 2) == 0) {
                    v9 = 1;
                } else {
                    v9 = (v10 & 0xfffffffffffffffd) != 0;
                }
            } else {
                v9 = 0;
            }
        }
        v11 = v3->f0x0_32;
        if ((v11 & 0x1e) >= 10) {
            if ((v11 >> 9) & 1) {
                sub_141a1bbd0(v3);
            } else {
                sub_145282af0(v3);
            }
        }
        v3->f0x0_32 = (v3->f0x0_32 & 0xffffffe0) + 1;
        *(uint8_t *)((void *)v1 - 16) = v9;
        v12 = *(uint32_u *)local_58;
        if ((v12 & 0x1e) >= 10) {
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(local_58);
            } else {
                sub_145282af0(local_58);
            }
        }
    L_b23:
        v13 = local_88;
        if ((v13 & 0x1e) >= 10) {
            if ((v13 >> 9) & 1) {
                sub_141a1bbd0(&local_88);
            } else {
                sub_145282af0(&local_88);
            }
        }
        sub_140a86af0(&local_90);
        goto L_b28;
    }
L_1445dfdd0:
    sub_1417f52e0(local_98, 1009, *(uint64_u *)(a1->f0x10_64 + 536));
    sub_1445df7b0(a1, local_98);
    v14 = (struct s_1445dfc90_35 *)local_90;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v14, __noarg);
    }
L_b28:
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(local_c0);
        } else {
            sub_145282af0(local_c0);
        }
    }
    return;
}

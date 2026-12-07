#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dede0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e91b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445dede0(struct s_1445dede0_0 *a1, struct s_1445dede0_1 *a2, struct s_1445dede0_2 *a3, uint64_t a4)
{
    uint32_t v1, v6, v8, v9, v10, v12;
    uint64_t v2;
    bool v3;
    void *v4;
    struct s_1445dede0_34 *v5;
    struct s_1445dede0_35 *v7;
    struct s_1445dede0_33 *v11;
    uint8_t local_a9;
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint8_t local_78[24];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;

    if ((a3->f0xc_32 & 7) != 1) {
        *(uint64_u *)&local_78[8] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)local_78 = 0;
        sub_140a869e0(local_58, a2, a3);
        sub_1445e91b0(a1, local_88, local_58, a4, a2->f0x30_64);
        v1 = *(uint32_u *)local_78 & 0x1f;
        if (v1 != 0) {
            v2 = *(uint64_u *)local_88;
            v3 = v2 < 2;
            if (v2 != 2) {
                if ((v3 & (uint8_t)v2) == 0) {
                    *(uint32_u *)local_a8 = 0;
                    *(uint64_u *)&local_a8[8] = 0;
                    if (v1 == 12) {
                        v4 = *(ptr_u *)&local_78[16];
                        if (v4 != NULL) {
                            VCALL(v4, 4)(v4, &local_a9, local_58, local_a8);
                            if (local_a9 != 0) goto L_1445def17;
                            goto L_b12;
                        }
                    }
                    sub_140596160(local_88, &local_a9, a1, local_a8, 0);
                    if (local_a9 == 1) {
                    L_1445def17:
                        v5 = (struct s_1445dede0_34 *)a1->f0x58_64;
                        a1->f0x58_64 = (uint64_t)&v5->f0x20_32;
                        v5->f0x20_32 = *(uint32_u *)local_a8;
                        v5->f0x28_64 = *(uint64_u *)&local_a8[8];
                        *(uint128_u *)((void *)v5 + 48) = *(uint128_u *)&local_a8[16];
                        *(uint32_u *)local_a8 = 0;
                    }
                L_b12:
                    v6 = *(uint32_u *)local_a8;
                    if ((v6 & 0x1e) < 10) goto L_b18;
                    if ((v6 >> 9) & 1) {
                        sub_141a1bbd0(local_a8);
                        goto L_b18;
                    }
                    sub_145282af0(local_a8);
                    goto L_b18;
                }
            }
        }
        sub_1417f52e0(local_a8, 1065, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_145b86540(a1, local_a8);
        v7 = *(ptr_u *)&local_a8[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    L_b18:
        v9 = local_48;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(&local_48);
            } else {
                sub_145282af0(&local_48);
            }
        }
        sub_140a86af0(local_50);
        v10 = *(uint32_u *)local_78;
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(local_78);
            } else {
                sub_145282af0(local_78);
            }
        }
    } else {
        sub_1417f52e0(local_88, 1078, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_88);
        v11 = *(ptr_u *)&local_88[8];
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_140d0a190(v11, __noarg);
        }
    }
    return;
}

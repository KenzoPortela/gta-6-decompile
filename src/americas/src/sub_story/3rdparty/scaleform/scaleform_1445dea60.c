#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dea60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e91b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445dea60(struct s_1445dea60_0 *a1, struct s_1445dea60_1 *a2, struct s_140a869e0_2 *a3, uint64_t a4)
{
    uint32_t v1, v7, v8, v9;
    uint64_t v2;
    bool v3;
    struct s_1445dea60_32 *v4;
    void *v5;
    struct s_1445dea60_34 *v6;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint32_t local_58;
    uint8_t local_38[16];

    local_70 = a2->f0x28_64 + 88;
    sub_140a869e0(local_68, a2, a3);
    sub_1411fe910(&local_70, a2->f0x28_64, local_68);
    if (a1->f0xb8_8 == 0) {
        *(uint64_u *)&local_98[8] = 0;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)local_98 = 0;
        sub_1445e91b0(a1, local_a8, local_68, a4, a2->f0x30_64);
        v1 = *(uint32_u *)local_98;
        if (((uint8_t)v1 & 0x1f) != 0) {
            v2 = *(uint64_u *)local_a8;
            v3 = v2 < 2;
            if (v2 != 2 && (v3 & (uint8_t)v2) == 0) {
                v4 = (struct s_1445dea60_32 *)a1->f0x58_64;
                a1->f0x58_64 = (uint64_t)&v4->f0x20_32;
                v4->f0x20_32 = v1;
                v5 = *(ptr_u *)&local_98[8];
                v4->f0x28_64 = (uint64_t)v5;
                *(uint128_u *)((void *)v4 + 48) = *(uint128_t *)&local_98[16];
                if ((v1 & 0x1e) < 10) goto L_b10;
                if ((v1 >> 9) & 1) {
                    sub_140d069b0(v5);
                    goto L_b10;
                }
                sub_145490100(local_98);
                goto L_b10;
            }
        }
        sub_1417f52e0(local_38, 1065, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_145b86540(a1, local_38);
        v6 = *(ptr_u *)&local_38[8];
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    L_b10:
        v8 = *(uint32_u *)local_98;
        if ((v8 & 0x1e) >= 10) {
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(local_98);
            } else {
                sub_145282af0(local_98);
            }
        }
    }
    v9 = local_58;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(&local_58);
        } else {
            sub_145282af0(&local_58);
        }
    }
    sub_140a86af0(local_60);
    return;
}

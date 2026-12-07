#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445debf0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e91b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_1445debf0(struct s_1445debf0_0 *a1, struct s_1445debf0_1 *a2, struct s_140a869e0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v7, v9, v10, v11;
    uint64_t v2;
    bool v3;
    struct s_1445debf0_32 *v4, *v6;
    void *v5, *v8;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;

    local_60 = a2->f0x28_64 + 88;
    sub_140a869e0(local_58, a2, a3);
    sub_1411fe910(&local_60, a2->f0x28_64, local_58);
    if (a1->f0xb8_8 == 0) {
        *(uint64_u *)&local_88[8] = 0;
        *(uint128_t *)local_98 = 0;
        *(uint32_u *)local_88 = 0;
        sub_1445e91b0(a1, local_98, local_58, a4, a2->f0x30_64);
        v1 = *(uint32_u *)local_88;
        if (((uint8_t)v1 & 0x1f) != 0) {
            v2 = *(uint64_u *)local_98;
            v3 = v2 < 2;
            if (v2 != 2 && (v3 & (uint8_t)v2) == 0) {
                v4 = (struct s_1445debf0_32 *)a1->f0x58_64;
                a1->f0x58_64 = (uint64_t)&v4->f0x20_32;
                v4->f0x20_32 = v1;
                v5 = *(ptr_u *)&local_88[8];
                v4->f0x28_64 = (uint64_t)v5;
                *(uint128_u *)((void *)v4 + 48) = *(uint128_t *)&local_88[16];
                if ((v1 & 0x1e) < 10) goto L_b16;
                if ((v1 >> 9) & 1) {
                    sub_140d069b0(v5);
                    goto L_b16;
                }
                sub_145490100(local_88);
                goto L_b16;
            }
        }
        sub_1405960e0(local_b8, a5);
        v6 = (struct s_1445debf0_32 *)a1->f0x58_64;
        a1->f0x58_64 = (uint64_t)&v6->f0x20_32;
        v7 = *(uint32_u *)local_b8;
        v6->f0x20_32 = v7;
        v8 = *(ptr_u *)&local_b8[8];
        v6->f0x28_64 = (uint64_t)v8;
        *(uint128_u *)((void *)v6 + 48) = *(uint128_u *)&local_b8[16];
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_140d069b0(v8);
            } else {
                sub_145490100(local_b8);
            }
        }
        v9 = *(uint32_u *)local_b8;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(local_b8);
            } else {
                sub_145282af0(local_b8);
            }
        }
    L_b16:
        v10 = *(uint32_u *)local_88;
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(local_88);
            } else {
                sub_145282af0(local_88);
            }
        }
    }
    v11 = local_48;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(&local_48);
        } else {
            sub_145282af0(&local_48);
        }
    }
    sub_140a86af0(local_50);
    return;
}

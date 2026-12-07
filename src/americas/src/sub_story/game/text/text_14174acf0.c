#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14174acf0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/text/text_141497230.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1421562a0.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/peds/peds_145bb0290.h"
#include "americas/src/sub_story/game/text/text_145f3bb50.h"
#include "americas/src/sub_story/game/text/text_145f3bc40.h"

void sub_14174acf0(struct s_14174acf0_0 *a1, uint64_t a2, struct s_14174acf0_2 *a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    void *v5;
    uint64_t local_38;
    uint8_t local_30[16];

    local_38 = a2;
    if (a1->f0x0_64 <= a2) {
        sub_145bb0290(a1, a2 + 1);
    }
    v1 = a1->f0x40_64;
    if (v1 > a2) {
        sub_145490090((a2 << 5) + a1->f0x38_64, a3); return;
    }
    if (v1 == a2) {
        sub_141496eb0((void *)a1 + 56, a1->f0x50_64, a2 + 1);
        v2 = a1->f0x38_64 + (a1->f0x40_64 << 5);
        *(uint32_u *)(v2 - 32) = a3->f0x0_32;
        *(uint64_u *)(v2 - 24) = a3->f0x8_64;
        *(uint128_u *)(v2 - 16) = *(uint128_u *)((void *)a3 + 16);
        v3 = a3->f0x0_32;
        if ((v3 & 0x1e) > 9) {
            if ((v3 >> 9) & 1) {
                sub_140d069b0(a3->f0x8_64);
            } else {
                sub_145490100(a3);
            }
        }
        sub_14174ae10(a1); return;
    }
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = a3;
    sub_144d35bd0((void *)a1 + 88, a1->f0x60_64, local_30);
    v4 = local_38;
    if (v4 >= a1->f0x8_64) {
        v5 = (void *)a1->f0x58_64;
        if (v5 != NULL && *(uint64_u *)v5 == 1) {
            a1->f0x8_64 = v4;
        }
    } else {
        a1->f0x8_64 = v4;
    }
    if (v4 > a1->f0x10_64) {
        a1->f0x10_64 = v4;
    }
    return;
}

void sub_14174ae10(struct s_14174ae10_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_145f3bb50_0 *v4;
    int64_t v5;
    uint32_t v6;
    uint8_t local_58[16];

    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    v1 = a1->f0x40_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    if (((v2 > v3) | (v1 != v2)) == 0) {
        for (;;) {
            v4 = (struct s_145f3bb50_0 *)a1->f0x58_64;
            v5 = sub_145f3bb50(v4, (void *)a1 + 8);
            if (v5 < 0) {
                a1->f0x8_64 = v1 + 1;
                sub_144d36c30(a1);
            } else {
                sub_145490090(local_58, (void *)v4 + v5 * 56 + 40);
                sub_144d36760((void *)a1 + 88, (void *)a1 + 8);
                a1->f0x8_64 = a1->f0x8_64 + 1;
                if ((*(uint8_t *)local_58 & 0x1f) == 0) {
                    sub_144d36c30(a1);
                    v2 = a1->f0x8_64;
                    v3 = a1->f0x10_64;
                    break;
                }
                sub_141496eb0((void *)a1 + 56, a1->f0x50_64, a1->f0x40_64 + 1);
                sub_1421562a0(a1->f0x38_64 + (a1->f0x40_64 << 5) - 32, local_58);
            }
            v1 = a1->f0x40_64;
            v2 = a1->f0x8_64;
            v3 = a1->f0x10_64;
            if (((v2 > v3) | (v1 != v2)) == 1) break;
        }
    }
    if (v2 > v3) {
        sub_145f3bc40((void *)a1 + 88);
        *(uint128_u *)&a1->f0x8_64 = 0;
    }
    v6 = *(uint32_u *)local_58;
    if ((v6 & 0x1e) > 9) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(local_58);
        } else {
            sub_145282af0(local_58);
        }
    }
    return;
}

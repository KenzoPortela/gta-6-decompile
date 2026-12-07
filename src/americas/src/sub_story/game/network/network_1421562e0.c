#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421562e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_1421562e0(struct s_1421562e0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v7, v8, v12;
    void *v2, *v5, *v9, *v11;
    uint32_t v6, v10;
    uint8_t local_70[32];
    uint8_t local_50[16];

    v1 = a1->f0x0_64;
    if (v1 != a1->f0x40_64) {
        if (a2 == 0) {
            return;
        }
        v2 = (void *)a1 + 88;
        v3 = (uint64_t)a2 << 5;
        v4 = 0;
        do {
            a1->f0x10_64 = v1;
            v5 = a3 + v4;
            *(uint32_u *)local_70 = *(uint32_u *)v5;
            *(uint64_u *)&local_70[8] = *(uint64_u *)(v5 + 8);
            *(uint128_u *)&local_70[16] = *(uint128_u *)(v5 + 16);
            *(uint32_u *)v5 = 0;
            *(ptr_u *)local_50 = (void *)a1 + 16;
            *(ptr_u *)&local_50[8] = local_70;
            sub_144d35bd0(v2, a1->f0x60_64, local_50);
            v6 = *(uint32_u *)local_70;
            if ((v6 & 0x1e) < 10) goto continue_b18;
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(local_70);
            } else {
                sub_145282af0(local_70);
            }
        continue_b18:
            v4 = v4 + 32;
            v1 = a1->f0x0_64 + 1;
            a1->f0x0_64 = v1;
        } while (v3 != v4);
    } else {
        if (a2 == 0) {
            a1->f0x0_64 = v1;
            return;
        }
        v7 = (uint64_t)a2 << 5;
        v8 = 0;
        do {
            v9 = a3 + v8;
            v10 = *(uint32_u *)v9;
            *(uint32_u *)local_70 = v10;
            v11 = *(ptr_u *)(v9 + 8);
            *(ptr_u *)&local_70[8] = v11;
            *(uint128_u *)&local_70[16] = *(uint128_u *)(v9 + 16);
            *(uint32_u *)v9 = 0;
            sub_141496eb0((void *)a1 + 56, a1->f0x50_64, a1->f0x40_64 + 1);
            v12 = a1->f0x38_64 + (a1->f0x40_64 << 5);
            *(uint32_u *)(v12 - 32) = v10;
            *(ptr_u *)(v12 - 24) = v11;
            *(uint128_u *)(v12 - 16) = *(uint128_u *)&local_70[16];
            if ((v10 & 0x1e) <= 9) goto continue_b4;
            if ((v10 >> 9) & 1) {
                sub_140d069b0(v11);
            } else {
                sub_145490100(local_70);
            }
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(local_70);
            } else {
                sub_145282af0(local_70);
            }
        continue_b4:
            v8 = v8 + 32;
        } while (v7 != v8);
        v1 = a1->f0x40_64;
        a1->f0x0_64 = v1;
    }
    return;
}

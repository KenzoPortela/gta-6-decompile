#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141857930.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

uint64_t sub_141857930(struct s_141857930_0 *a1, uint32_t a2, struct s_141857930_2 *a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2;
    uint32_t v6;
    uint8_t local_40[16];

    v1 = a1->f0x0_64;
    if (v1 != a1->f0x40_64) {
        if (a2 != 0) {
            v2 = (void *)a1 + 88;
            v3 = a2;
            do {
                a1->f0x10_64 = v1;
                *(ptr_u *)local_40 = (void *)a1 + 16;
                *(ptr_u *)&local_40[8] = a3;
                sub_144d35bd0(v2, a1->f0x60_64, local_40);
                v1 = a1->f0x0_64 + 1;
                a1->f0x0_64 = v1;
                a3 = (void *)a3 + 32;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
    } else {
        if (a2 == 0) {
            a1->f0x0_64 = v1;
            return v1;
        }
        v4 = a2;
        do {
            sub_141496eb0((void *)a1 + 56, a1->f0x50_64, a1->f0x40_64 + 1);
            v5 = a1->f0x38_64 + (a1->f0x40_64 << 5);
            *(uint32_u *)(v5 - 32) = a3->f0x0_32;
            *(uint64_u *)(v5 - 24) = a3->f0x8_64;
            *(uint128_u *)(v5 - 16) = *(uint128_u *)((void *)a3 + 16);
            v6 = a3->f0x0_32;
            if ((v6 & 0x1e) <= 9) goto continue_14185799c;
            if ((v6 >> 9) & 1) {
                sub_140d069b0(a3->f0x8_64);
            } else {
                sub_145490100(a3);
            }
        continue_14185799c:
            a3 = (void *)a3 + 32;
            v4 = v4 - 1;
        } while (v4 != 0);
        v1 = a1->f0x40_64;
        a1->f0x0_64 = v1;
    }
    return v1;
}

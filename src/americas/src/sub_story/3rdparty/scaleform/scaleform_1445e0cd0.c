#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e0cd0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

struct s_1445e0cd0_0 *sub_1445e0cd0(struct s_1445e0cd0_0 *a1, uint64_t a2)
{
    struct s_1445e0cd0_32 *v1;
    struct s_1445e0cd0_33 *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = (struct s_1445e0cd0_32 *)a1->f0x0_64;
    v2 = (struct s_1445e0cd0_33 *)a1->f0x10_64;
    v3 = (uint64_t)v2 + 32;
    if (v3 <= a2) {
        if ((uint64_t)v2 + ((uint32_t)v2->f0x2_16 << 5) + 32 > a2) {
            if ((uint64_t)v1 <= a2) {
                return a1;
            }
            for (;;) {
                v4 = v1->f0x0_32;
                if ((v4 & 0x1e) >= 10) {
                    if ((v4 >> 9) & 1) {
                        sub_141a1bbd0(v1);
                    } else {
                        sub_145282af0(v1);
                    }
                }
                v1 = (struct s_1445e0cd0_32 *)(a1->f0x0_64 - 32);
                a1->f0x0_64 = (uint64_t)v1;
                if ((uint64_t)v1 <= a2) {
                    return a1;
                }
            }
        }
    }
    for (;;) {
        if ((uint64_t)v1 < v3) {
            return a1;
        }
        v5 = v1->f0x0_32;
        if ((v5 & 0x1e) < 10) goto continue_b15;
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v1);
        } else {
            sub_145282af0(v1);
        }
    continue_b15:
        v1 = (struct s_1445e0cd0_32 *)(a1->f0x0_64 - 32);
        a1->f0x0_64 = (uint64_t)v1;
    }
}

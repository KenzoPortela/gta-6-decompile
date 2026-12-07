#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142101280.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_142101280(struct s_142101280_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    void *v4;
    struct s_142101280_32 *v6, *v8;
    uint16_t v7;

    v1 = a1->f0x8_64 - a1->f0x0_64;
    if ((v1 & 0x1fffe0) != 0) {
        v2 = 0;
        v3 = (v1 >> 5) & 0xffff;
        do {
            v4 = (void *)(a1->f0x0_64 + v2);
            v5 = *(uint32_u *)v4;
            if ((v5 & 0x1e) <= 9) goto continue_b3;
            if ((v5 >> 9) & 1) {
                sub_141a1bbd0(v4);
            } else {
                sub_145282af0(v4);
            }
        continue_b3:
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v6 = (struct s_142101280_32 *)a1->f0x10_64;
    v7 = v6->f0x0_16;
    v6->f0x0_16 = v7 - 1;
    if (v7 == 1) {
        v8 = (struct s_142101280_32 *)v6->f0x10_64;
        if (v8 != NULL) {
            v6->f0x10_64 = 0;
            v6->f0x8_64 = a1->f0x18_64;
            a1->f0x18_64 = (uint64_t)v6;
            a1->f0x10_64 = (uint64_t)v8;
            v8->f0x8_64 = 0;
        }
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c31440.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_141d269b0.h"
#include "americas/src/sub_story/game/script/script_142af84b0.h"

void sub_143c31440(struct s_143c31440_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143c31440_32 *v1;
    uint16_t v2, v5;
    struct s_143c31440_33 *v3;
    uint64_t v4, v6;
    uint32_t v7;

    v1 = (struct s_143c31440_32 *)sub_142afa5a0(a2);
    if (v1 != NULL) {
        v2 = v1->f0xd8_16;
        if (v2 != 0) {
            v3 = (struct s_143c31440_33 *)v1->f0xd0_64;
            v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
            do {
                if (v3->f0x0_32 != a3) goto continue_143c3147e;
                v5 = v3->f0x10_16;
                if (v5 != 0) {
                    v6 = v3->f0x8_64;
                    v7 = v5;
                    goto L_b7;
                }
            continue_143c3147e:
                v3 = (void *)v3 + 24;
                v4 = v4 - 24;
            } while (v4 != 0);
        }
    }
    v6 = 0;
    v7 = 0;
L_b7:
    a1->f0x0_64 = v6;
    a1->f0x8_32 = v7;
    a1->f0xc_32 = 8;
    return;
}

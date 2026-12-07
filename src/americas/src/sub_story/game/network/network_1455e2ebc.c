#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455e2ebc.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1455e2ebc(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v7;
    struct s_1455e2ebc_34 *v2, *v3;
    uint32_t v4, v6, v8;
    void *v5;

    if (a2 != 3 && a2 != 0) {
        return;
    }
    v1 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 16;
    v2 = *(ptr_u *)v1;
    while (v2 != NULL) {
        v3 = v2;
        v4 = v3->f0x0_32 - 1;
        if (v4 >= 0) {
            v5 = (void *)v3 + (((int64_t)v4 + 2) << 3);
            v6 = v4;
            do {
                v7 = *(uint64_u *)v5;
                if (v7 != 0) {
                    ((fn_t)v7)();
                }
                v8 = v6 - 1;
                v5 = v5 - 8;
                v6 = v8;
            } while (v6 > -1);
        }
        v2 = (struct s_1455e2ebc_34 *)v3->f0x8_64;
        if (v2 != NULL) {
            free(v3);
        }
        *(ptr_u *)v1 = v2;
    }
    return;
}

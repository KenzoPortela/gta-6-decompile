#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b66520.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

void sub_142b66520(struct s_142b66520_0 *a1, uint32_t a2)
{
    struct s_140003c10_0 *v1;
    uint32_t local_24;

    if (a2 != 0) {
        a1->f0x248_32 = a2;
        a1->f0x230_8 = a1->f0x230_8 | 4;
        v1 = (struct s_140003c10_0 *)a1->f0x320_64;
        if ((uint8_t)sub_144d9db40(v1) != 0) {
            sub_140003c10(v1, &local_24);
            if (local_24 == a2) {
                return;
            }
        }
        sub_144d9c190((void *)a1 + 800);
        sub_1402d9100((void *)a1 + 800, a2, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    }
    return;
}

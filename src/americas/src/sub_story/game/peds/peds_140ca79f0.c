#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca79f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1409a3120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_140ca79f0(struct s_140ca79f0_0 *a1)
{
    struct s_140ca79f0_32 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;

    v1 = (struct s_140ca79f0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1452e2b10_0 *)v1->f0x28_64;
        if (v2 != NULL) {
            sub_1452e2b10(v2, v1->f0x20_16);
        }
        v1->f0x28_64 = 0;
        v3 = (struct s_1452e2b10_0 *)v1->f0x18_64;
        if (v3 != NULL) {
            sub_1452e2b10(v3, v1->f0x10_16);
        }
        v1->f0x18_64 = 0;
        v4 = (struct s_1452e2b10_0 *)v1->f0x8_64;
        if (v4 != NULL) {
            sub_1452e2b10(v4, v1->f0x0_16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        a1->f0x10_64 = 0;
    }
    v5 = (struct s_1452e2b10_0 *)a1->f0x160_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, a1->f0x158_16);
    }
    a1->f0x160_64 = 0;
    v6 = (struct s_1452e2b10_0 *)a1->f0x20_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, a1->f0x18_16);
    }
    a1->f0x20_64 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e78b30.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140e78ba0.h"
#include "americas/src/sub_story/game/network/network_14571d510.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_140e78b30(struct s_140e78ba0_0 *a1, struct s_140e78b30_1 *a2)
{
    struct s_140e78b30_32 *v1, *v2;

    if (a2->f0x0_64 != (uint64_t)a1) {
        sub_1457d1ec0(&g_146dd5b58, 1, 975, 0x5aeb8868);
    } else {
        v1 = (struct s_140e78b30_32 *)a2->f0x8_64;
        if (v1 == NULL) {
            sub_140e78ba0(a1);
            return a2->f0x8_64;
        }
        v2 = (struct s_140e78b30_32 *)v1->f0x20_64;
        a2->f0x8_64 = (void *)v2 != a1 ? (uint64_t)v2 : 0;
        if ((void *)v1 == a1) {
            sub_140e78ba0(a1);
            return a2->f0x8_64;
        }
        sub_14571d510(a1, v1);
    }
    sub_140e78ba0(a1);
    return a2->f0x8_64;
}

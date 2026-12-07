#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302eba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/network/network_1419e6720.h"

int8_t sub_14302eba0(struct s_140e49910_0 *a1, struct s_14302eba0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    uint32_t local_1c;

    if (a2->f0x30_8 != 3) {
        v1 = 1;
    } else {
        sub_1419e6720(&local_1c, *(uint32_u *)(a2->f0x20_64 + 612), a2->f0x9c_32);
        v2 = sub_140e49910(a1, local_1c, 5, 0);
        v3 = sub_140e49910((void *)a1 + 48, 0xbd4fa46d, 5, 0);
        v4 = sub_140e49910((void *)a1 + 96, 0x75685ddf, 5, 0);
        v1 = (uint8_t)v4 & (uint8_t)v3 & (uint8_t)v2;
    }
    return v1;
}

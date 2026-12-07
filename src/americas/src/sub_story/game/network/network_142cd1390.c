#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cd1390.h"
#include "americas/src/sub_story/game/network/network_141642390.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/peds/peds_1424d34e0.h"

void sub_142cd1390(struct s_142cd1390_0 *a1)
{
    struct s_14167eb70_0 *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint8_t local_d8[200];

    v1 = (struct s_14167eb70_0 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x18_8;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = a1->f0x10_64;
    }
    sub_1424d34e0(local_d8, 0, v2, v4, v3);
    sub_141642440(v1, local_d8);
    return;
}

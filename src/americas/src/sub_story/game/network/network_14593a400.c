#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14593a400.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_1414994d0.h"
#include "americas/src/sub_story/game/network/network_141499680.h"
#include "americas/src/sub_story/game/network/network_141499910.h"
#include "americas/src/sub_story/game/network/NotSignedInUser.h"
#include "americas/src/sub_story/game/network/network_1441d5050.h"
#include "americas/src/sub_story/game/network/network_145801390.h"

int32_t sub_14593a400(struct s_14593a400_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x0_32;
    if ((uint8_t)sub_145801390(v1) != 0) {
        v2 = sub_143ebebf0(a1);
        a1->f0x2701_8 = a1->f0x2701_8 | 1;
    } else {
        v2 = sub_140688e20(v1);
        if ((uint8_t)v2 != 0) {
            sub_1441d5050((void *)a1 + 8, a2);
            v2 = sub_14593a480((void *)a1 + 8144);
            a1->f0x0_32 = 6;
        } else if (v1 != 6) {
            a1->f0x0_32 = 6;
            sub_141499910((void *)a1 + 8, a2);
            return sub_14593a480((void *)a1 + 8144);
        }
    }
    return v2;
}

int32_t sub_14593a480(void *a1)
{
    sub_1414995d0(a1 + 16);
    sub_141499680(a1 + 552);
    *(uint8_t *)(a1 + 1384) = 0;
    *(uint8_t *)(a1 + 1424) = 0;
    return 0;
}

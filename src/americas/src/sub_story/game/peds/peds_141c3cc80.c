#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3cc80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"

int8_t sub_141c3cc80(struct s_141c3cc80_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x5a6_8 & 0x20) >> 5;
}

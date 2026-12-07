#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442cd220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"

void sub_1442cd220(struct s_1442cd220_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint8_t local_28[16];

    sub_14590e080(local_28, a1->f0x9c_32);
    v1 = (uint32_t)sub_1454198e0(local_28, a1);
    if (v1 == 0) {
        v2 = 1;
    } else if (v1 < 3) {
        v2 = 2;
    } else {
        v2 = (uint32_t)(v1 != 3) + 3;
    }
    *(uint32_u *)a2 = v2;
    return;
}

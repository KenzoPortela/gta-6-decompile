#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142231240.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc500.h"

void sub_142231240(struct s_142231240_0 *a1)
{
    void *v1;
    uint32_t v2, v3;
    uint128_t v4;

    if (a1->f0x34_8 != 0) {
        return;
    }
    v1 = (void *)a1 + 48;
    v2 = a1->f0xc_32;
    if ((a1->f0x20_64 | a1->f0x10_64) == 0) {
        v3 = a1->f0x8_32;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)a1->f0x28_64))((void *)a1 + 16);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v3 + v2,   &v4);
    *(uint32_u *)v1 = v4;
    return;
}

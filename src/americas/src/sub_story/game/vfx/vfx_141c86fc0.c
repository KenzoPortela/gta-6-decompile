#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int8_t sub_141c86fc0(struct class_146707560 *a1)
{
    struct s_141c86fc0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141c86fc0_32 *)sub_141741680(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else if ((*(uint8_t *)(a1->f0x8_64 + 64) & 1) != 0) {
        v2 = (uint8_t)sub_144da28f0(v1->f0x9c_32);
    } else {
        v2 = 0;
    }
    return (v1 != NULL) & v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e4c590.h"
#include "americas/src/sub_story/game/control/control_14440dbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660f350 *sub_145e4c590(void)
{
    struct class_14660f350 *v1;

    v1 = (struct class_14660f350 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660f350;
    }
    return v1;
}

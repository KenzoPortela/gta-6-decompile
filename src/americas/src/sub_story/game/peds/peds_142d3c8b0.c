#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3c8b0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146372470 *sub_142d3c8b0(void)
{
    struct class_146372470 *v1;

    v1 = (struct class_146372470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146372470;
    }
    return v1;
}

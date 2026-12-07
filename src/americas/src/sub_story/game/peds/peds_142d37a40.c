#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d37a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146373c30 *sub_142d37a40(void)
{
    struct class_146373c30 *v1;

    v1 = (struct class_146373c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146373c30;
    }
    return v1;
}

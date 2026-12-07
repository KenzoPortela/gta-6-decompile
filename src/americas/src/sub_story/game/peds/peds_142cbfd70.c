#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cbfd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146368280 *sub_142cbfd70(void)
{
    struct class_146368280 *v1;

    v1 = (struct class_146368280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146368280;
    }
    return v1;
}

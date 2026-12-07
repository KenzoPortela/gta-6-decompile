#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cbf730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146368490 *sub_142cbf730(void)
{
    struct class_146368490 *v1;

    v1 = (struct class_146368490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146368490;
    }
    return v1;
}

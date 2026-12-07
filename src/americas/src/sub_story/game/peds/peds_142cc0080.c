#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc0080.h"
#include "americas/src/sub_story/game/peds/peds_140fbe4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146368070 *sub_142cc0080(void)
{
    struct class_146368070 *v1;

    v1 = (struct class_146368070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146368070;
    }
    return v1;
}

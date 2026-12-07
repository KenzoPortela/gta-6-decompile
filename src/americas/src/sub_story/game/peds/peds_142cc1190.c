#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc1190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146367b70 *sub_142cc1190(void)
{
    struct class_146367b70 *v1;

    v1 = (struct class_146367b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146367b70;
        v1->f0xc_32 = 0;
    }
    return v1;
}

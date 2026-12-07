#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fbaf0 *sub_142892f30(void)
{
    struct class_1462fbaf0 *v1;

    v1 = (struct class_1462fbaf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fbaf0;
    }
    return v1;
}

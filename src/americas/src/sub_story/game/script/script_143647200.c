#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143647200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483ab0 *sub_143647200(void)
{
    struct class_146483ab0 *v1;

    v1 = (struct class_146483ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146483ab0;
    }
    return v1;
}

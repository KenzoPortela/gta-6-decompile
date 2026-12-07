#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e85ae0.h"
#include "americas/src/sub_story/game/weapons/weapons_144941710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a24b0 *sub_145e85ae0(void)
{
    struct class_1466a24b0 *v1;

    v1 = (struct class_1466a24b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a24b0;
    }
    return v1;
}

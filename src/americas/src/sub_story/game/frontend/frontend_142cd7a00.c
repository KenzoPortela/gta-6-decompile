#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635ef80 *sub_142cd7a00(void)
{
    struct class_14635ef80 *v1;

    v1 = (struct class_14635ef80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635ef80;
    }
    return v1;
}

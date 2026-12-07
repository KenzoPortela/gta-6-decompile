#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635ee20 *sub_142cd7b10(void)
{
    struct class_14635ee20 *v1;

    v1 = (struct class_14635ee20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635ee20;
    }
    return v1;
}

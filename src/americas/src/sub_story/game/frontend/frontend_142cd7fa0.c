#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635ec10 *sub_142cd7fa0(void)
{
    struct class_14635ec10 *v1;

    v1 = (struct class_14635ec10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635ec10;
        v1->f0xc_32 = 0;
    }
    return v1;
}

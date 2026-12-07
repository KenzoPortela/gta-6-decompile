#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ceae90.h"
#include "americas/src/sub_story/game/script/script_142ac31f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632f2e0 *sub_145ceae90(void)
{
    struct class_14632f2e0 *v1;

    v1 = (struct class_14632f2e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632f2e0;
        v1->f0x8_32 = 0;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da7fb0.h"
#include "americas/src/sub_story/game/script/script_143b97be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146535040 *sub_145da7fb0(void)
{
    struct class_146535040 *v1;

    v1 = (struct class_146535040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146535040;
    }
    return v1;
}

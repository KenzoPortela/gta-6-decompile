#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da7f80.h"
#include "americas/src/sub_story/game/script/script_143b97be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146535060 *sub_145da7f80(void)
{
    struct class_146535060 *v1;

    v1 = (struct class_146535060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146535060;
    }
    return v1;
}

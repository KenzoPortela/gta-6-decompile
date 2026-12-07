#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da8830.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e530.h"
#include "americas/src/sub_story/game/peds/peds_143b9c210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534500 *sub_145da8830(void)
{
    struct class_146534500 *v1;

    v1 = (struct class_146534500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146534500;
    }
    return v1;
}

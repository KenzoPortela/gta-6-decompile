#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cdb160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635d740 *sub_142cdb160(void)
{
    struct class_14635d740 *v1;

    v1 = (struct class_14635d740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635d740;
    }
    return v1;
}

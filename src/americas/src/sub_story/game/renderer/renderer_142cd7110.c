#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd7110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635f710 *sub_142cd7110(void)
{
    struct class_14635f710 *v1;

    v1 = (struct class_14635f710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635f710;
        v1->f0x8_64 = 0;
    }
    return v1;
}

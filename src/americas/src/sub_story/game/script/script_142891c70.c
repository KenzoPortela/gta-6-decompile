#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142891c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fbb40 *sub_142891c70(void)
{
    struct class_1462fbb40 *v1;

    v1 = (struct class_1462fbb40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1462fbb40;
    }
    return v1;
}

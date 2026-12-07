#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad7e10.h"
#include "americas/src/sub_story/game/network/network_141876640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632da30 *sub_142ad7e10(void)
{
    struct class_14632da30 *v1;

    v1 = (struct class_14632da30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632da30;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143789690.h"
#include "americas/src/sub_story/game/system/system_141d69630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650ee40 *sub_143789690(void)
{
    struct class_14650ee40 *v1;

    v1 = (struct class_14650ee40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650ee40;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}

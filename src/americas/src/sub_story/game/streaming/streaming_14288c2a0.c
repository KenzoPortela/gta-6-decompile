#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fc048 *sub_14288c2a0(void)
{
    struct class_1462fc048 *v1;

    v1 = (struct class_1462fc048 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fc048;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e49830.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f79f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146619390 *sub_145e49830(void)
{
    struct class_146619390 *v1;

    v1 = (struct class_146619390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146619390;
    }
    return v1;
}

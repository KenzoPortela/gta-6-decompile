#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e47930.h"
#include "americas/src/sub_story/game/streaming/streaming_1420de5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661ed30 *sub_145e47930(void)
{
    struct class_14661ed30 *v1;

    v1 = (struct class_14661ed30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661ed30;
        v1->f0x18_32 = 0;
    }
    return v1;
}

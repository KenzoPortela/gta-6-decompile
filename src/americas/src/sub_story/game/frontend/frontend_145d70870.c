#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d70870.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_14367ad30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488b80 *sub_145d70870(void)
{
    struct class_146488b80 *v1;

    v1 = (struct class_146488b80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146488b80;
        v1->f0x8_32 = 0;
    }
    return v1;
}

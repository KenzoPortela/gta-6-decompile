#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c977e0.h"
#include "americas/src/sub_story/game/audio/audio_142250250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461987b0 *sub_145c977e0(void)
{
    struct class_1461987b0 *v1;

    v1 = (struct class_1461987b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_1461987b0;
    }
    return v1;
}

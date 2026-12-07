#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446024d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3bd70.h"

struct class_146646700 *sub_1446024d0(void)
{
    struct class_146646700 *v1;

    v1 = (struct class_146646700 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 16);
    if (v1 != NULL) {
        ((struct class_146646700 *)(v1))->ctor();
    }
    return v1;
}

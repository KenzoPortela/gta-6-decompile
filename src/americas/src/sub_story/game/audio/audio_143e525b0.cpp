#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143e525b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0cb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c480 *sub_143e525b0(void)
{
    struct class_14655c480 *v1;

    v1 = (struct class_14655c480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_14655c480 *)(v1))->ctor();
    }
    return v1;
}

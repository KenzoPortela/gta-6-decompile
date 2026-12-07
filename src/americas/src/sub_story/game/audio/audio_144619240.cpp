#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458a3f70.h"

struct class_146640638 *sub_144619240(void)
{
    struct class_146640638 *v1;

    v1 = (struct class_146640638 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146640638 *)(v1))->ctor();
    }
    return v1;
}

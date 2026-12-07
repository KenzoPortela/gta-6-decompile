#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bba70.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694670 *sub_1412bba70(void)
{
    struct class_146694670 *v1;

    v1 = (struct class_146694670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146694670 *)(v1))->ctor();
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432c9580.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458faff0.h"

struct class_14671a010 *sub_1432c9580(void)
{
    struct class_14671a010 *v1;

    v1 = (struct class_14671a010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671a010 *)(v1))->ctor_2();
    }
    return v1;
}

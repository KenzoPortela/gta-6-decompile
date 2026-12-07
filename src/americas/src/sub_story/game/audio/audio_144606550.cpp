#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144606550.h"
#include "americas/src/sub_story/game/audio/audio_142103030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7420.h"

struct class_146645260 *sub_144606550(void)
{
    struct class_146645260 *v1;

    v1 = (struct class_146645260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146645260 *)(v1))->ctor();
    }
    return v1;
}

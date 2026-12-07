#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143651760.h"
#include "americas/src/sub_story/game/camera/camera_14203e800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3b970.h"

struct class_14647b910 *sub_143651760(void)
{
    struct class_14647b910 *v1;

    v1 = (struct class_14647b910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647b910 *)(v1))->ctor();
    }
    return v1;
}

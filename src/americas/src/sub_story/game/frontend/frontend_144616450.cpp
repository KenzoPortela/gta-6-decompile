#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144616450.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f4290.h"

struct class_146641ce8 *sub_144616450(void)
{
    struct class_146641ce8 *v1;

    v1 = (struct class_146641ce8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146641ce8 *)(v1))->ctor();
    }
    return v1;
}

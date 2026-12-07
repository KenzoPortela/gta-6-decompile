#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144605eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7390.h"

struct class_146645380 *sub_144605eb0(void)
{
    struct class_146645380 *v1;

    v1 = (struct class_146645380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146645380 *)(v1))->ctor();
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14364fb80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_141cc1720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647be10 *sub_14364fb80(void)
{
    struct class_14647be10 *v1;

    v1 = (struct class_14647be10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14647be10 *)(v1))->ctor();
    }
    return v1;
}

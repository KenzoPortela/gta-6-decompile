#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434a840.h"
#include "americas/src/sub_story/game/audio/audio_14434a880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e8370 *sub_14434a840(void)
{
    struct class_1465e8370 *v1;

    v1 = (struct class_1465e8370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_1465e8370 *)(v1))->ctor();
    }
    return v1;
}

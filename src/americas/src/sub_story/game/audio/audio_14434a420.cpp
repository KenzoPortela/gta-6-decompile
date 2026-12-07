#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434a420.h"
#include "americas/src/sub_story/game/audio/audio_14434a460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e8420 *sub_14434a420(void)
{
    struct class_1465e8420 *v1;

    v1 = (struct class_1465e8420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e8420 *)(v1))->ctor();
    }
    return v1;
}

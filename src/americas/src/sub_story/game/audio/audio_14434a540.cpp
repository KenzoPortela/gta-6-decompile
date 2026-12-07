#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434a540.h"
#include "americas/src/sub_story/game/audio/audio_141ada450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e8400 *sub_14434a540(void)
{
    struct class_1465e8400 *v1;

    v1 = (struct class_1465e8400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e8400 *)(v1))->ctor();
    }
    return v1;
}

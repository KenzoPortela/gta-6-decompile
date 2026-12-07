#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434a630.h"
#include "americas/src/sub_story/game/system/system_141c7ed20.h"
#include "americas/src/sub_story/game/audio/audio_14434a670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e83e0 *sub_14434a630(void)
{
    struct class_1465e83e0 *v1;

    v1 = (struct class_1465e83e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465e83e0 *)(v1))->ctor();
    }
    return v1;
}

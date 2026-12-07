#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3db20.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce5b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146330020 *sub_145a3db20(void)
{
    struct class_146330020 *v1;

    v1 = (struct class_146330020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146330020 *)(v1))->ctor();
    }
    return v1;
}

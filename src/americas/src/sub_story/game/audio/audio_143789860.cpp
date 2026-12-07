#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143789860.h"
#include "americas/src/sub_story/game/frontend/frontend_14129ae30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3ca00.h"

struct class_146509640 *sub_143789860(void)
{
    struct class_146509640 *v1;

    v1 = (struct class_146509640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_146509640 *)(v1))->ctor();
    }
    return v1;
}

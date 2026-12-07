#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bda80.h"
#include "americas/src/sub_story/game/renderer/renderer_141712fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1442bda80(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_141712fe0(v1);
    }
    return v1;
}

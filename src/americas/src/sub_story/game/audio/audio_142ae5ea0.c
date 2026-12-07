#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ae5ea0.h"
#include "americas/src/sub_story/game/peds/peds_1414b4600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142ae5ea0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 16);
    if (v1 != NULL) {
        sub_1414b4600(v1);
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144619770.h"
#include "americas/src/sub_story/game/network/network_141c8dd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_144619770(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_141c8dd50(v1);
    }
    return v1;
}

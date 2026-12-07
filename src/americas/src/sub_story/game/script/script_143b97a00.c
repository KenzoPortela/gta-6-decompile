#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143b97a00.h"
#include "americas/src/sub_story/game/audio/audio_143b97900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143b97a00(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_143b97900(v1);
    }
    return v1;
}

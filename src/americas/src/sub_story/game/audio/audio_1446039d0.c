#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1446039d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145af60d0.h"

void *sub_1446039d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145af60d0(v1);
    }
    return v1;
}

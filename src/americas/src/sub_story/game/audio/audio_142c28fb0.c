#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c28fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142c28fb0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_142c28ff0(v1);
    }
    return v1;
}

void sub_142c28fe0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c28ff0(a2); return;
}

void *sub_142c28ff0(void *a1)
{
    *(v256_u *)(a1 + 16) = v256(0, 0, 0, 0);
    *(uint64_u *)a1 = 0x6686685c6686685c;
    return a1;
}

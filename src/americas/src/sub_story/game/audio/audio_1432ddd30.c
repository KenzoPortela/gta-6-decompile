#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432ddd30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1432ddd30(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 != NULL) {
        sub_1432ddd70(v1);
    }
    return v1;
}

void sub_1432ddd60(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432ddd70(a2); return;
}

void *sub_1432ddd70(void *a1)
{
    *(uint32_u *)a1 = 0x3f800000;
    return a1;
}

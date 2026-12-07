#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145741480.h"

void *sub_142c29ca0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_142c29ce0(v1);
    }
    return v1;
}

void sub_142c29cd0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c29ce0(a2); return;
}

void *sub_142c29ce0(void *a1)
{
    *(uint32_u *)a1 = 0;
    sub_145741480(a1 + 8);
    return a1;
}

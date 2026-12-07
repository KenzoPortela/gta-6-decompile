#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14092ffc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285630.h"

void sub_14092ffc0(struct s_14092ffd0_0 *a1)
{
    sub_14092ffd0(a1); return;
}

void sub_14092ffd0(struct s_14092ffd0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 16;
    sub_141285630(v1, v1, (void *)a1 + 32);
    if (a1->f0x24_32 != 0) {
        v2 = a1->f0x28_64 + 57;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    }
    a1->f0x48_8 = 1;
    return;
}

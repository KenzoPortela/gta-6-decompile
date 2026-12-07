#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a959d0.h"
#include "americas/src/sub_story/game/audio/audio_142a95970.h"

void sub_142a959d0(uint64_t a1, struct s_142a959d0_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        v1 = 42;
        do {
            v2 = (void *)a2 + v1;
            *(uint64_u *)(v2 - 10) = 0;
            *(uint32_u *)(v2 - 2) = 0;
            *(uint8_t *)(v2 - 18) = 1;
            v1 = v1 + 24;
        } while (v1 != 426);
        a2->f0x198_32 = 0;
    }
    return;
}

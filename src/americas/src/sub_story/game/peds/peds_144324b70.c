#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144324b70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"

void sub_144324b70(uint64_t a1, struct s_144324b70_1 *a2, void *a3)
{
    void *v1;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_1415c97b0)(*(uint64_u *)v1, *(uint64_u *)a3);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64);
    }
    return;
}

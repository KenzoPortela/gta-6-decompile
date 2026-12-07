#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void *sub_144e737f0(struct s_144e737f0_0 *a1, struct s_144e737f0_1 *a2, uint32_t a3)
{
    if (a1 == NULL || a1->f0x68_32 != a3) {
        if (__builtin_expect(!!(a2 == NULL || a2->f0x68_32 != a3), 0)) {
            a1 = NULL;
        } else {
            a1 = (struct s_144e737f0_0 *)a2;
        }
    }
    return (void *)a1;
}

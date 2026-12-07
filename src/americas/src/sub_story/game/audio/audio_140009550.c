#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140009550.h"

void *sub_140009550(struct s_140009550_0 *a1, uint64_t a2)
{
    struct s_140009550_32 *v1;

    a1->f0x0_64 = (uint64_t)a1;
    a1->f0x8_64 = a2;
    v1 = *(ptr_u *)&g_149e4ea50;
    if (v1 != NULL) {
        v1->f0x10_64 = (uint64_t)a1;
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = (uint64_t)v1;
    *(ptr_u *)&g_149e4ea50 = a1;
    return (void *)a1 + 32;
}

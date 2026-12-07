#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

void sub_1451e3fc0(void *a1, struct s_1451e3ff0_1 *a2, uint32_t a3)
{
    uint32_t local_c;

    sub_1451e3ff0(&local_c, a2, a3);
    sub_144dd3330(local_c, a1); return;
}

void sub_1451e3ff0(void *a1, struct s_1451e3ff0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 0xffffffff;
    } else if (a2->f0x4_32 <= a3) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)((void *)a2 + ((uint64_t)a3 << 3) + 12);
    }
    *(uint32_u *)a1 = v1;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e2fd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"

void sub_1452e2fd0(struct s_1452e2fd0_0 *a1, struct s_1452e2fd0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    uint8_t v2;
    void *v3;

    if (__builtin_expect(!!(a1->f0x40_32 <= a3), 0)) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = (void *)a1 + ((uint64_t)a3 << 2);
        v1 = *(uint16_u *)(v3 + 48);
        v2 = *(uint8_t *)(v3 + 50);
    }
    a2->f0x0_16 = v1;
    a2->f0x2_8 = v2;
    a2->f0x3_8 = 0;
    return;
}

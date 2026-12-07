#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_1401bcbd0(struct s_1401bcbf0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_1401bcbf0(a1);
    if (v1 != 0) {
        *(uint8_t *)v1 = a2;
    }
    return;
}

uint64_t sub_1401bcbf0(struct s_1401bcbf0_0 *a1)
{
    struct s_1401bcbf0_32 *v1;
    uint64_t v2;

    if (a1 != NULL && (a1->f0x154_8 & 1) != 0) {
        v1 = (struct s_1401bcbf0_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            v2 = sub_144db7a10(v1->f0x9c_32);
            if (v2 != 0) {
                return sub_1401bcc30(v2);
            }
        }
    }
    return 0;
}

uint64_t sub_1401bcc30(uint64_t a1)
{
    sub_1401bcc70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 88), a1);
    return a1 + 668;
}

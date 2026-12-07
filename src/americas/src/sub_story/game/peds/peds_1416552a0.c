#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416552a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/peds/peds_141655380.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"

void sub_1416552a0(struct s_141655380_0 *a1, struct s_1416552e0_1 *a2)
{
    struct s_141655360_0 *v1;

    if (a2 == NULL) {
        v1 = (struct s_141655360_0 *)sub_141655380(a1);
        if (v1 != NULL) {
            sub_141655360(v1, 0, 0, 0); return;
        }
    } else {
        sub_1416552e0(a1, a2, 0, 0, 0);
    }
    return;
}

void sub_1416552e0(struct s_141655380_0 *a1, struct s_1416552e0_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141655360_0 *v2;

    v1 = a5;
    if ((uint8_t)sub_140661910(a2->f0x20_64) != 0) {
        sub_1416553b0(a2, a3, 0);
        v2 = (struct s_141655360_0 *)sub_141655380(a1);
        if (v2 != NULL) {
            sub_141655360(v2, a3, (a4 & 4) >> 2, v1); return;
        }
    }
    return;
}

void sub_141655360(struct s_141655360_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    a1->f0x40_64 = a2;
    a1->f0x4c_8 = a3;
    a1->f0x4d_8 = a4;
    a1->f0x48_32 = *(uint32_u *)&g_14abbef40;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14087d040.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"

void sub_14087d040(struct s_14087d040_0 *a1, uint64_t a2)
{
    struct s_14087d040_32 *v1;
    struct s_14087d040_33 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 1) {
        v1 = *(ptr_u *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = *(ptr_u *)&g_1499aa6c8;
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

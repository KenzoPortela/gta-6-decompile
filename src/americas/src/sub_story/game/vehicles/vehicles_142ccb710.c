#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccb710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/task/ai_143452d20.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/peds/peds_1446957d0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void sub_142ccb710(struct s_142ccb710_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142ccb710_33 *v2;
    void *v5;
    struct s_142ccb710_34 *v6;

    sub_1446957d0(a1->f0x10_64);
    v1 = *(uint32_u *)(a1->f0x10_64 + 1288);
    if (v1 == 0x1ffff) {
        sub_142debc90(a1->f0x0_64, a1->f0x8_64, 1); return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_142ccb710_34 *)sub_14504f500(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                sub_143452f30(a1->f0x8_64, a1->f0x0_64, v6->f0x228_32, v6->f0x22c_16, (uint8_t)((uint32_t)(v6->f0x20_64 >> 33) & 1));
                sub_143af3040(v6);
            }
        }
    }
    sub_142debc90(a1->f0x0_64, a1->f0x8_64, 1); return;
}

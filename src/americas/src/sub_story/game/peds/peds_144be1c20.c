#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be1c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_144be1d50.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_14501ba60.h"

void sub_144be1c20(struct s_144be1c20_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144be1c20_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_144be1c20_32 *v5;
    v256_t v6;
    uint8_t local_68[52];

    if (a1 == NULL) {
        return;
    }
    if (a3 - 1 > 5) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14501ba60(v1) == 0) {
        v2 = (struct s_144be1c20_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 0x20021, 0, 1, 5);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x70_64;
        v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
        if (v3 != 0) {
            ((fn_t)v3)(v4);
        }
        if (v4 != NULL) {
            *(uint64_u *)v4 = a2 | ((uint64_t)a3 << 32);
            *(ptr_u *)(v4 + 8) = a1;
        }
        v2->f0x60_64 = (uint64_t)sub_144be1d50;
        v2->f0x68_64 = (uint64_t)sub_1408d04c0;
        v2->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v5 = (struct s_144be1c20_32 *)sub_144f664d0(v1);
        v5->f0x10_8 = v5->f0x10_8 | 1;
        v6 = *(v256_u *)((void *)v5 + 620);
        *(v256_u *)&local_68[20] = *(v256_u *)((void *)v5 + 640);
        *(v256_u *)local_68 = v6;
        sub_14062fc50(local_68, a2 == 0 ? (uint32_t)0 : 0x9249, 0);
        sub_14062fb00(v5, 1, a3, local_68);
    }
    return;
}

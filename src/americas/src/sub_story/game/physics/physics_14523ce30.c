#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14523ce30.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/task/ai_1403b3060.h"
#include "americas/src/sub_story/game/task/ai_1403b3590.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7b80.h"

void sub_14523ce30(struct s_14523ce30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14523ce30_33 *v1;
    struct s_14523ce30_35 *v2;
    uint64_t v3;

    v1 = (struct s_14523ce30_33 *)a1->f0x20_64;
    if (v1 != NULL) {
        if ((v1->f0x26e_8 & 2) != 0) {
            sub_1456b7b80(v1);
        } else {
            sub_1403b3590(v1);
        }
        v2 = (struct s_14523ce30_35 *)sub_144ece020(v1);
        a3 = (uint32_t)a3;
        a2 = (uint32_t)a2;
        if (v2 == NULL) {
            v3 = __clobbered_r9;
        } else {
            v2->f0x8_8 = v2->f0x8_8 | 1;
            v3 = __clobbered_r9;
        }
    } else {
        v3 = a4;
    }
    sub_140234c80(a1, (a2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)a2 != 1), a3, (v3 & 0xffffffffffffff00) | 1);
    if ((uint8_t)a4 != 0 && *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4513) == 0) {
        sub_144ee3c00(a1);
    }
    sub_1403b3060(a1); return;
}

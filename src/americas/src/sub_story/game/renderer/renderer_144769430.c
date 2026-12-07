#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144769430.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eebf0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"

void sub_144769430(struct s_144769430_0 *a1, uint64_t a2, struct s_144769430_2 *a3)
{
    struct s_144769430_32 *v1;
    uint64_t v2;

    v1 = (struct s_144769430_32 *)sub_14158bcf0(a1->f0x44_32, a1->f0x48_64, a2);
    if (v1 == NULL) {
        return;
    }
    if (a3->f0x10_8 != 1) {
        v1->f0x90_64 = a3->f0x10_64;
        *(uint128_u *)((void *)v1 + 128) = *(uint128_u *)a3;
    } else {
        v2 = a3->f0x0_64;
        if (v1->f0xe0_64 != v2) {
            sub_1413eebf0(a1, v1, v2);
            v1->f0x90_16 = 0;
            *(uint128_t *)((void *)v1 + 128) = 0;
            sub_1406965c0(a1, 0.0, a1->f0xe4_32, a1->f0xe8_32); return;
        }
    }
    return;
}

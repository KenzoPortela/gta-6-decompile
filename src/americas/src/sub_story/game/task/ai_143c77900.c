#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c77900.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_143c77900(struct s_143c77900_0 *a1, struct s_143c77900_1 *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 304;
    if ((uint8_t)sub_1451ab600(a2, v1, 1.1920929e-7f) == 0 && (((a1->f0xd0_32 & 0x1fc0000) == 0xc0000) | a3) == 0) {
        v2 = a1->f0x180_32;
        if (((uint8_t)v2 & 2) == 0) {
            a1->f0x180_32 = v2 | 2;
        }
    }
    if ((uint8_t)sub_1451ab600(a2, v1, 1.1920929e-7f) == 0) {
        a1->f0x13d_64 = a2->f0xd_64;
        *(uint128_t *)v1 = *(uint128_t *)a2;
        sub_1453c60b0((void *)a1 + 328, (void *)a2 + 24);
        a1->f0x160_64 = a2->f0x30_64;
    }
    if (a3 == 0) {
        return;
    }
    sub_1410965f0(a1); return;
}

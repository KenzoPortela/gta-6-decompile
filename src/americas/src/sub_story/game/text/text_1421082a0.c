#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1421082a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"

int32_t sub_1421082a0(struct class_146660100 *a1, void *a2, struct s_1421082a0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a3 == NULL) {
        return 0;
    }
    if (a3->f0x30_8 != 3) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | ((a1->f0x132_8 & 8) >> 3);
    }
    if ((uint8_t)sub_144f988c0(a3->f0x9c_32) != 0) {
        return sub_1418a8cc0(a1, a2);
    }
    v1 = sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612));
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_140625240(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a2, a3) != 0) {
        return v2;
    }
    if (*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24) != 0) {
        if ((uint8_t)sub_1452e35e0(a3, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
            return v2;
        }
    }
    return 0;
}

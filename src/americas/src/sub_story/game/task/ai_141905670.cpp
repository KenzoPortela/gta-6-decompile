#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141905670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_1463571c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141905670_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141905670_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_1419056d0(((struct s_14003aff0_32 *)(v1->f0x1018_64)), v1->f0x12a8_32, this->f0x14_8);
    if (v2 != 0 && *(uint32_u *)&g_14abbef40 < v2 + this->f0x10_32) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    return v3;
}

uint32_t sub_1419056d0(struct s_1419056d0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a3 != 0 && a1 != NULL), 0)) {
        v1 = a1->f0x20_32;
    } else {
        v1 = 0;
    }
    return v1 > a2 ? v1 : a2;
}

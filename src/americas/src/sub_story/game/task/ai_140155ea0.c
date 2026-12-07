#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140155ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

uint64_t sub_140155ea0(struct s_140155ea0_0 *a1)
{
    uint64_t v1;
    struct s_140155ea0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 == 0 || *(uint8_t *)(v1 + 48) != 4 || (*(uint32_u *)(v1 + 180) & 0x3e) != 24), 1)) {
        return 0;
    }
    if ((uint16_t)((uint32_t)*(uint16_u *)(v1 + 150) & 0xf) != 5) {
        return 0;
    }
    if ((uint8_t)sub_140155f30(*(uint64_u *)(v1 + 32), *(uint32_u *)(v1 + 176)) == 0) {
        return 0;
    }
    v2 = (struct s_140155ea0_32 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        if ((*(uint8_t *)(v1 + 54) & 2) != 0 || (*(uint8_t *)(v1 + 49) & 0x40) != 0) {
            return 0;
        }
        v3 = *(uint32_u *)&g_14abbef40 - a1->f0x1c_32 - 2;
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 < 5998);
    }
    return 0;
}

uint64_t sub_140155f30(void *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!((a2 >> 23) & 1), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        if (a1 != NULL) {
            return sub_140155f50(a1);
        }
        v1 = 0;
    }
    return v1;
}

uint64_t sub_140155f50(void *a1)
{
    return VCALL(a1, 16)(a1, &g_1492514b0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b7c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_1457b7c40(struct s_1457b7c40_0 *a1)
{
    struct s_1457b7c40_32 *v1;
    struct s_1457b7c40_33 *v2;
    struct s_1457b7c40_34 *v3;
    void *v4, *v5;
    uint32_t v6;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1457b7c40_32 *)a1->f0x0_64;
    v2 = (struct s_1457b7c40_33 *)sub_144fab120(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_1457b7c40_34 *)sub_144f1f810(v2->f0x1b0_32);
    if (v3 == NULL) {
        return 0;
    }
    local_28 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_28, local_48);
    v4 = (void *)v3->f0x18_64;
    if (v4 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, local_48)   != 0) {
        local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_38, local_58);
        v5 = (void *)v3->f0x18_64;
        v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v5 == NULL) {
            return v6;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, local_58)   == 0) {
            return v6;
        }
    }
    return 0;
}

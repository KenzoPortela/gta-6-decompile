#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145406c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140289300.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/scene/scene_140737730.h"
#include "americas/src/sub_story/game/camera/camera_14089b8f0.h"
#include "americas/src/sub_story/game/peds/peds_145406d30.h"

void sub_145406c30(void)
{
    uint16_t v1;
    uint64_t v2, v3, v8;
    struct s_145406d30_0 *v4;
    float v5;
    uint128_t v6, v10, v11;
    void *v7;
    struct s_14089b8f0_1 *v9;

    v1 = *(uint16_u *)&g_148012938;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_14089b8f0(&g_1498c1578, 0); return;
    }
    v2 = (uint32_t)((uint64_t)v1 - 1);
    v3 = (v2 << 3) + *(uint64_u *)&g_148012930;
    if (v3 != (uint64_t)&g_1498c1578) {
        sub_14089b8f0(&g_1498c1578, *(uint64_u *)v3);
    }
    v4 = *(ptr_u *)&g_1498c1578;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0.0f;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_145406d30)(v4,   &v6);
        v5 = as_f32((uint32_t)v6);
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        return;
    }
    v7 = *(ptr_u *)&g_148012930;
    v8 = (uint32_t)v1 - 2;
    for (;;) {
        v9 = *(ptr_u *)(v7 + (v8 << 3));
        if (v9 == NULL) goto continue_b9;
        ((uint64_t (*)(FD_ANYARGS))sub_145406d30)(v9,   &v10);
        if (as_f32((uint32_t)v10) > v5) {
            sub_14089b8f0(&g_1498c1578, v9);
            ((uint64_t (*)(FD_ANYARGS))sub_145406d30)(v9,   &v11);
            v7 = *(ptr_u *)&g_148012930;
            v5 = as_f32((uint32_t)v11);
        }
    continue_b9:
        if ((int32_t)v2 > 1) {
            v8 = v8 - 1;
            v2 = (uint32_t)v2 - 1;
        } else {
            break;
        }
    }
    return;
}

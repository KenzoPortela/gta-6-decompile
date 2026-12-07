#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414faec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141961000.h"
#include "americas/src/sub_story/game/renderer/renderer_141961140.h"
#include "americas/src/sub_story/game/renderer/renderer_141961940.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void sub_1414faec0(uint32_t a1, struct s_141961940_0 *a2, struct s_141961940_0 *a3, uint32_t a4)
{
    struct s_1419611d0_0 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_1414faf40(a4);
        if ((uint32_t)v2 != 0) {
            v3 = sub_141961940(a2);
            v4 = sub_141961940(a3);
            local_38 = *(uint128_t *)((void *)a2 + 112);
            v5 = (uint32_t)sub_141961000(&local_38);
            sub_141961140(v1, (uint32_t)v3, (uint32_t)v2, (uint32_t)v4, 0, v5);
        }
    }
    return;
}

int32_t sub_1414faf40(uint64_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint32_t)a1 == 41), 0)) {
        v1 = 22;
    } else {
        if (__builtin_expect(!!((uint32_t)(a1 - 29) < 2), 0)) {
            return 35;
        }
        if (__builtin_expect(!!((uint32_t)a1 - 27 < 2), 1)) {
            return 34;
        }
        v1 = 0;
    }
    return v1;
}

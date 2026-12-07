#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b12d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14066f280.h"
#include "americas/src/sub_story/game/animation/animation_1418e8870.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8730.h"

void sub_141b12d20(uint64_t a1, struct s_142f66950_1 *a2)
{
    struct s_141b12d20_35 *v1;
    uint64_t v2;
    uint64_t local_20;

    local_20 = a1;
    if ((uint8_t)sub_14066f280(a1, (uint32_t)(a1 >> 32), a2) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        sub_141b12dc0(v2, (uint32_t)a1, (uint32_t)(a1 >> 32)); return;
    }
    sub_141b12e30(v2, &local_20, (uint32_t)(a1 >> 32));
    return;
}

void sub_141b12dc0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141b12dc0_32 *v2, *v3;
    uint64_t v4, v5;
    void *v6;

    v1 = *(uint32_u *)&g_1492dfacc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfad0;
    v3 = v2;
    v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    do {
        if (v3->f0x0_32 != a1 || v3->f0x4_32 != a2) goto continue_141b12df2;
        if (v3->f0x8_32 != a3) goto continue_141b12df2;
        v5 = v1 - 1;
        v6 = (void *)v2 + v5 * 12;
        if (v6 != v3) {
            v3->f0x8_32 = *(uint32_u *)(v6 + 8);
            v3->f0x0_64 = *(uint64_u *)v6;
            v5 = *(uint32_u *)&g_1492dfacc - 1;
        }
        *(uint32_u *)&g_1492dfacc = v5;
        return;
    continue_141b12df2:
        v3 = (void *)v3 + 12;
        v4 = v4 - 12;
    } while (v4 != 0);
    return;
}

void sub_141b12e30(uint64_t a1, void *a2, uint64_t a3)
{
    void *v1, *v4, *v5, *v8;
    uint32_t v2, v3, v7;
    uint64_t v6;

    v1 = *(ptr_u *)&g_1492dfad0;
    v2 = *(uint32_u *)&g_1492dfacc;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        v4 = v1 + (uint64_t)v2 * 12;
        v5 = v1;
        do {
            if (*(uint32_u *)v5 == (uint32_t)a1 && *(uint32_u *)(v5 + 4) == v3 && *(uint32_u *)(v5 + 8) == (uint32_t)a3) {
                return;
            }
            v5 = v5 + 12;
        } while (v5 != v4);
    }
    if (__builtin_expect(!!(v2 == *(uint32_u *)&g_1492dfac8), 0)) {
        sub_1456f8730(&g_1492dfac8, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v1 = *(ptr_u *)&g_1492dfad0;
        v6 = *(uint32_u *)&g_1492dfacc;
        a1 = (uint32_t)a1;
        a3 = (uint32_t)a3;
    } else {
        v6 = v2;
    }
    *(uint32_u *)&g_1492dfacc = v6 + 1;
    if (v1 == NULL) {
        return;
    }
    v7 = *(uint32_u *)a2;
    v8 = v1 + (uint64_t)(uint32_t)v6 * 12;
    *(uint32_u *)v8 = a1;
    *(uint32_u *)(v8 + 4) = v7;
    *(uint32_u *)(v8 + 8) = a3;
    return;
}

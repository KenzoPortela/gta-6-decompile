#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143cdecc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/animation/animation_1418e8870.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8730.h"

void sub_143cdecc0(uint32_t a1, uint8_t a2)
{
    struct s_143cdecc0_35 *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    if (a2 == 0) {
        sub_143cdedf0(v2, a1);
    } else {
        sub_143cded40(v2, a1);
    }
    sub_142f69fe0(a1, a2); return;
}

void sub_143cded40(uint64_t a1, uint64_t a2)
{
    void *v1, *v3, *v4, *v6;
    uint32_t v2;
    uint64_t v5;

    v1 = *(ptr_u *)&g_1492dfb10;
    v2 = *(uint32_u *)&g_1492dfb0c;
    if (v2 != 0) {
        v3 = v1 + (uint64_t)v2 * 12;
        v4 = v1;
        do {
            if (*(uint32_u *)v4 == (uint32_t)a1 && *(uint32_u *)(v4 + 4) == (uint32_t)a2) {
                return;
            }
            v4 = v4 + 12;
        } while (v4 != v3);
    }
    if (__builtin_expect(!!(v2 == *(uint32_u *)&g_1492dfb08), 0)) {
        sub_1456f8730(&g_1492dfb08, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v1 = *(ptr_u *)&g_1492dfb10;
        v5 = *(uint32_u *)&g_1492dfb0c;
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    } else {
        v5 = v2;
    }
    *(uint32_u *)&g_1492dfb0c = v5 + 1;
    if (v1 == NULL) {
        return;
    }
    v6 = v1 + (uint64_t)(uint32_t)v5 * 12;
    *(uint32_u *)v6 = a1;
    *(uint32_u *)(v6 + 4) = a2;
    *(uint32_u *)(v6 + 8) = 0;
    return;
}

void sub_143cdedf0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_143cdedf0_32 *v2, *v3;
    uint64_t v4, v5;
    void *v6;

    v1 = *(uint32_u *)&g_1492dfb0c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492dfb10;
    v3 = v2;
    v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    while (v3->f0x0_32 != a1 || v3->f0x4_32 != a2) {
        if (v4 == 12) {
            return;
        }
        v3 = (void *)v3 + 12;
        v4 = v4 - 12;
    }
    v5 = v1 - 1;
    v6 = (void *)v2 + v5 * 12;
    if (v6 != v3) {
        v3->f0x8_32 = *(uint32_u *)(v6 + 8);
        v3->f0x0_64 = *(uint64_u *)v6;
        v5 = *(uint32_u *)&g_1492dfb0c - 1;
    }
    *(uint32_u *)&g_1492dfb0c = v5;
    return;
}

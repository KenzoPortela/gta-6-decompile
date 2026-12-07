#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404ecfe0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/stats/stats_1416fe280.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae880.h"

void sub_1404ecfe0(struct s_1404ecfe0_0 *a1, struct s_1404ecfe0_1 *a2, uint32_t a3, struct s_1404ecfe0_3 *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4;
    uint8_t local_3c[28];

    sub_1404ed080(local_3c, a3, a4->f0x0_32, a5);
    sub_1417aeab0(a2);
    v1 = a1->f0x10_32;
    v2 = *(uint128_u *)&local_3c[12];
    v3 = v_shuffle32x4(v2, (uint128_t)*(uint32_u *)&local_3c[20], 0, 4, 2, 3);
    v4 = v_fmuladd32x4((uint128_t)a4->f0x4_64, v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), (uint128_t)a1->f0x8_32, 4, 1, 2, 3), v_shuffle32x4(*(uint128_u *)((void *)a1 + 4), (uint128_t)a1->f0xc_32, 0, 4, 2, 3));
    a2->f0x4_64 = v_select32x4(v_fcmp_olt32x4(v4, v3), v3, v_fmin_x86_32x4(v_shuffle32x4(v2, v2, 1, 3, 6, 7), v4));
    a2->f0x10_64 = a4->f0x10_64;
    return;
}

void sub_1404ed080(struct s_1416fe280_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = *(uint32_u *)&g_14856810c;
    if (v1 == 0) {
        sub_1416fe280(a1); return;
    }
    v2 = *(ptr_u *)&g_148568110;
    v3 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
    do {
        if (*(uint32_u *)v2 == a4 && *(uint32_u *)(v2 + 4) == a2 && *(uint32_u *)(v2 + 8) == a3) {
            v4 = *(uint128_u *)v2;
            *(uint128_u *)((void *)a1 + 12) = *(uint128_u *)(v2 + 12);
            *(uint128_u *)a1 = v4;
            return;
        }
        v2 = v2 + 28;
        v3 = v3 - 28;
    } while (v3 != 0);
    sub_1416fe280(a1); return;
}

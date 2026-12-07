#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142779950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1403ad360.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/peds/peds_140fb65a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7abe0.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ccbd70.h"
#include "americas/src/sub_story/game/peds/peds_145ccbd90.h"

int8_t sub_142779950(uint64_t a1, struct s_142779950_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (!(v1 == 460)) {
        if (v1 != 461) {
            return 0;
        }
        sub_142779990(a2);
    } else {
        sub_142779ad0(a2);
    }
    return 1;
}

void sub_142779990(void *a1)
{
    uint64_t v1, v2;
    uint8_t local_108[24];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint8_t local_88[15];
    uint8_t local_79[89];

    if (__builtin_expect(!!(*(int32_u *)&g_1478a9770 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1478a9770);
        if (*(uint32_u *)&g_1478a9770 == -1) {
            *(uint64_u *)&g_1478a9758 = 127;
            *(uint64_u *)&g_1478a9750 = 0xffffffff00000000;
            *(uint32_u *)&g_1478a9760 = 0;
            *(uint32_u *)&g_1478a976c = 1000;
            sub_1455db934(&g_1478a9770);
        }
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142779c30;
    *(ptr_u *)&local_79[73] = (void *)sub_140004380;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    *(uint128_u *)&local_e1[65] = 0;
    *(uint64_u *)&local_e1[81] = 0;
    sub_145ccbd90(local_108);
    sub_141b7abe0(local_108, a1, local_88, local_f0, 0, 31);
    v1 = *(uint64_u *)&local_79[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    v2 = *(uint64_u *)&local_e1[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_e1 & 0xfffffffffffffff0);
    }
    return;
}

void sub_142779ad0(void *a1)
{
    uint64_t v1, v3, v4, v5;
    int64_t v2;
    uint8_t local_100[16];
    uint8_t local_f0[24];
    uint8_t local_d8[15];
    uint8_t local_c9[89];
    uint8_t local_70[15];
    uint8_t local_61[89];

    sub_145ccbd70(local_f0);
    *(ptr_u *)&local_c9[65] = (void *)sub_142779be0;
    *(ptr_u *)&local_c9[73] = (void *)sub_140004380;
    *(ptr_u *)&local_c9[81] = (void *)sub_140004380;
    if (a1 == NULL) {
        v1 = (uint64_t)local_100;
        a1 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a1);
        v1 = (uint64_t)local_100;
    }
    sub_1401bd1f0(v1, a1, v2);
    v3 = *(uint64_u *)local_100;
    *(uint128_u *)&local_61[65] = 0;
    *(uint64_u *)&local_61[81] = 0;
    sub_141b7abe0(local_f0, *(int8_t *)&local_100[15] < 0 ? (uint64_t)local_100 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb), local_d8, local_70, 0, 32);
    v4 = *(uint64_u *)&local_61[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    sub_1403c9020(local_100);
    v5 = *(uint64_u *)&local_c9[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_c9 & 0xfffffffffffffff0);
    }
    return;
}

int8_t sub_142779be0(uint64_t a1, uint64_t a2, void *a3)
{
    v256_t v1, v2, v3;

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(a3 + 32);
    v3 = *(v256_u *)(a3 + 64);
    *(v256_u *)&g_1478a9730 = *(v256_u *)(a3 + 96);
    *(v256_u *)&g_1478a9710 = v3;
    *(v256_u *)&g_1478a96f0 = v2;
    *(v256_u *)&g_1478a96d0 = v1;
    *(uint64_u *)&g_149296e70 = *(uint64_u *)a3;
    return 1;
}

int8_t sub_142779c30(uint64_t a1, uint64_t a2, void *a3)
{
    v256_t v1, v2, v3;
    uint32_t v4, v5, v8, v10, v12;
    bool v6, v9, v14, v18;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_30;

    sub_140004b40(&g_1478a9750);
    *(uint64_u *)&g_1478a9640 = *(uint64_u *)a3;
    v1 = *(v256_u *)(a3 + 32);
    v2 = *(v256_u *)(a3 + 64);
    v3 = *(v256_u *)(a3 + 96);
    *(v256_u *)&g_1478a9648 = *(v256_u *)a3;
    *(v256_u *)&g_1478a9668 = v1;
    *(v256_u *)&g_1478a9688 = v2;
    *(v256_u *)&g_1478a96a8 = v3;
    v4 = *(uint32_u *)&g_1498d4638;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = atomic_cas32((uint64_t)&g_1498d4638, v4, v4 | 0x1000000);
            v6 = v4 == v5;
            if (v4 == v5) {
                sub_140465670(&g_1498d4638);
                sub_144d9dab0(&g_1478a9750);
                return 1;
            }
            v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
        } else {
            v7 = v4;
            v8 = atomic_cas32((uint64_t)&g_1498d4638, v4, v4 + 0x10000);
            v9 = v4 == v8;
            if (v4 != v8) {
                v4 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)*(uint64_u *)&g_1498d4648 >> 7) & 0xffffff;
            if (v10 != 0) {
                v11 = *(uint64_u *)&g_1498d4648;
                v12 = v10;
                for (;;) {
                    if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                        pause();
                        v11 = *(uint64_u *)&g_1498d4648;
                    } else {
                        v13 = atomic_cas64((uint64_t)&g_1498d4648, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b17;
                        v11 = v15;
                    }
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            v16 = *(uint64_u *)&g_1498d4648;
            do {
                local_30 = v16;
                for (; v16 <= 4294967295; v16 = local_30) {
                    if ((uint8_t)sub_140006180(&g_1498d4648, 1, &local_30) != 0) goto L_b17;
                }
                v17 = atomic_cas64((uint64_t)&g_1498d4648, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_30 != (uint64_t)v16);
        L_b17:
            v4 = v7;
        }
    }
}

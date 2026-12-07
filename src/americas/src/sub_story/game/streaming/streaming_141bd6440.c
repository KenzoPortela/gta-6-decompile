#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6440.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/stats/stats_140d9b150.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_141bd6440(void *a1)
{
    struct s_141bd6440_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11;
    uint64_t v4, v8, v12;
    struct s_141bd6440_33 *v5;
    struct s_141bd6440_34 *v9;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        sub_140d9b190(); return;
    }
    if (*(uint64_u *)&g_14aab8508 == (uint64_t)a1) {
        return;
    }
    sub_141bd6640(&local_2c, a1, 0);
    v1 = *(ptr_u *)&g_14aab8518;
    v2 = local_2c;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = v1->f0x3a4_32;
        if (v3 == (uint32_t)sub_144e66270(v2)) goto L_b6;
    }
    sub_140d9b1c0(0);
    if ((uint32_t)sub_144e66270(v2) != 0) {
        *(uint128_t *)local_28 = 0;
        sub_1414a5530(v2, &g_14aab8518, local_28, 0xffffffff);
        sub_1407b0760(local_28);
        v4 = *(uint64_u *)&local_28[8];
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
    }
L_b6:
    sub_141bd6640(&local_2c, a1, 1);
    v5 = *(ptr_u *)&g_14aab8520;
    v6 = local_2c;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v7 = v5->f0x3a4_32;
        if (v7 == (uint32_t)sub_144e66270(v6)) goto L_b9;
    }
    sub_140d9b1c0(1);
    if ((uint32_t)sub_144e66270(v6) != 0) {
        *(uint128_t *)local_28 = 0;
        sub_1414a5530(v6, &g_14aab8520, local_28, 0xffffffff);
        sub_1407b0760(local_28);
        v8 = *(uint64_u *)&local_28[8];
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
    }
L_b9:
    sub_141bd6640(&local_2c, a1, 2);
    v9 = *(ptr_u *)&g_14aab8528;
    v10 = local_2c;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v11 = v9->f0x3a4_32;
        if (__builtin_expect(!!(v11 == (uint32_t)sub_144e66270(v10)), 1)) {
            return;
        }
    }
    sub_140d9b1c0(2);
    if ((uint32_t)sub_144e66270(v10) != 0) {
        *(uint128_t *)local_28 = 0;
        sub_1414a5530(v10, &g_14aab8528, local_28, 0xffffffff);
        sub_1407b0760(local_28);
        v12 = *(uint64_u *)&local_28[8];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}

void sub_141bd6640(void *a1, uint64_t a2, uint32_t a3)
{
    *(uint32_u *)a1 = *(uint32_u *)(a2 + *(uint64_u *)(g_146682488 + ((uint64_t)a3 << 3)));
    return;
}

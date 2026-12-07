#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420eea50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/control/control_1416138c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"

void sub_1420eea50(void)
{
    struct s_1420eea50_32 *v1;
    uint64_t v2;

    *(uint64_u *)&g_149dc6e98 = 0x420000007f;
    v1 = (struct s_1420eea50_32 *)&g_149dc70d8;
    v2 = 0xffc0;
    do {
        sub_144e72fd0(v1);
        *(uint8_t *)((void *)v1 - 544) = 0;
        *(uint8_t *)((void *)v1 - 288) = 0;
        *(uint32_u *)((void *)v1 - 8) = 0;
        *(uint128_u *)((void *)v1 - 32) = 0;
        *(uint64_u *)((void *)v1 - 17) = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0xffff0000;
        sub_1416138c0((void *)v1 + 56, 0, 1);
        sub_1416138c0((void *)v1 + 88, 0, 1);
        v1->f0x78_64 = 0;
        v1->f0x80_8 = 0;
        v1 = (void *)v1 + 992;
        v2 = v2 - 992;
    } while (v2 != 0);
    *(uint64_u *)&g_149dd6e60 = 127;
    *(uint64_u *)&g_149dd6e88 = 127;
    *(uint32_u *)&g_149dd6e68 = 0;
    *(uint32_u *)&g_149dd6e80 = 0;
    *(uint32_u *)&g_149dd6e7c = *(uint32_u *)&g_149dd6e80;
    *(uint32_u *)&g_149dd6e78 = *(uint32_u *)&g_149dd6e7c;
    return;
}

int32_t sub_1420eeb40(struct s_1420eeb40_0 *a1)
{
    struct s_1420eeb40_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_1420eeb40_33 *v3;
    int32_t v7;

    if (__builtin_expect(!!(a1->f0x80_32 != 0 || a1->f0x44_32 == 0), 0)) {
        return 0;
    }
    v1 = (struct s_1420eeb40_32 *)a1->f0x6c_64;
    v2 = v1->f0xc_32;
    v3 = (struct s_1420eeb40_33 *)sub_144d9fb90(v1->f0x34_32, v1->f0x38_64, 0);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x8_32;
    }
    if (v2 - v4 < a1->f0x98_32) {
        v5 = 0;
    } else {
        v6 = a1->f0x88_32;
        v7 = v6 + 1;
        a1->f0x84_32 = v6 + (uint64_t)-((v7 > -1 ? (uint32_t)v7 : v6 + 16) & 0xfffffff0) + 1;
        v5 = 1;
    }
    return v5;
}

void sub_1420eebc0(void *a1)
{
    uint32_t v1, v3, v10;
    int64_t v2, v4, v6, v7, v8, v11, v12;
    bool v5, v9, v13;
    uint64_t local_30;

    v1 = ((uint32_t)*(uint64_u *)&g_149dc6e98 >> 7) & 0xffffff;
    v2 = *(uint64_u *)&g_149dc6e98;
    v3 = v1;
    while (v3 != 0) {
        if (__builtin_expect(!!(v2 < 4294967296), 0)) {
            pause();
            v2 = *(uint64_u *)&g_149dc6e98;
        } else {
            v4 = atomic_cas64((uint64_t)&g_149dc6e98, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
            v5 = v2 == v4;
            v6 = v5 ? v2 : v4;
            if (v2 == v6) goto L_b9;
            v2 = v6;
        }
        v3 = v3 - 1;
    }
    v7 = *(uint64_u *)&g_149dc6e98;
    local_30 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_149dc6e98, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_30 == (uint64_t)v7) break;
            local_30 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_149dc6e98, 1, &local_30) != 0) break;
            v7 = local_30;
        }
    }
L_b9:
    sub_144e9b640(&g_149dd6e60);
    if (__builtin_expect(!!(*(uint32_u *)&g_149dd6e80 == 66), 0)) {
        sub_144e9b630(&g_149dd6e60); return;
    }
    v10 = *(uint32_u *)&g_149dd6e78;
    *(uint32_u *)&g_149dd6e78 = v10 + 1;
    if (__builtin_expect(!!(v10 == 65), 0)) {
        *(uint32_u *)&g_149dd6e78 = 0;
    }
    memcpy((void *)&g_149dc6ea0 + (int64_t)*(int32_u *)&g_149dd6e78 * 992, a1, 992);
    *(uint32_u *)&g_149dd6e80 = *(uint32_u *)&g_149dd6e80 + 1;
    sub_144e9b630(&g_149dd6e60);
    v11 = *(uint64_u *)&g_149dd6e88;
    local_30 = v11;
    for (;;) {
        if (v11 < 0) {
            if ((uint8_t)sub_1400062d0(&g_149dd6e88, 1, &local_30) != 0) break;
            v11 = local_30;
        } else {
            v12 = atomic_cas64((uint64_t)&g_149dd6e88, (uint64_t)v11, (uint64_t)(v11 + 4294967296));
            v13 = v11 == v12;
            v11 = v13 ? v11 : v12;
            if (local_30 == (uint64_t)v11) break;
            local_30 = v11;
        }
    }
    return;
}

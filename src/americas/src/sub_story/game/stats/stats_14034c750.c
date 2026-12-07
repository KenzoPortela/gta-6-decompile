#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a97d0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452069f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"

uint64_t sub_14034c750(void)
{
    sub_14034c7a0(0, 0);
    return sub_14034c770(0);
}

uint64_t sub_14034c770(uint8_t a1)
{
    uint64_t v1;

    v1 = sub_1452069f0();
    *(uint32_u *)(g_147132a48 + (uint64_t)a1 * 3232) = v1;
    return v1;
}

void sub_14034c7a0(uint8_t a1, uint8_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    v1 = (uint64_t)a2 * 3232;
    sub_14034c800(a1, a2);
    sub_145206a00(&local_20, 0);
    *(uint64_u *)(g_147132a50 + v1) = local_20;
    *(uint32_u *)(g_147132a4c + v1) = (uint32_t)sub_1452069f0();
    *(uint8_t *)(g_147132a58 + v1) = 0;
    return;
}

void sub_14034c800(uint8_t a1, uint8_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5;

    v1 = sub_1452069f0();
    if (a1 != 0) {
        return;
    }
    v2 = a2;
    v3 = v2 * 3232;
    v4 = (uint32_t)v1 - *(uint32_u *)(g_147132a4c + v3);
    v5 = *(uint32_u *)(g_147132a48 + v3) - *(uint32_u *)(g_147132a44 + v3) + v4;
    sub_14034c8a0(v4, v5, *(uint8_t *)(g_147132a58 + v3), a2);
    if (__builtin_expect(!!(a2 == 1), 0)) {
        if (__builtin_expect(!!(v4 > *(uint32_u *)&g_147131db8), 0)) {
            sub_14034cb90(v4, v5);
        }
        sub_14034c890(); return;
    }
    return;
}

void sub_14034c890(void)
{
    sub_14034caa0(); return;
}

void sub_14034c8a0(uint32_t a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    if (*(uint32_u *)&g_1498f828c == 0 && a3 == 0 && *(uint32_u *)&g_147131d80 < a1) {
        sub_142631bc0(a1, a2, a4); return;
    }
    return;
}

void sub_14034c8c0(void *a1, uint8_t a2)
{
    uint32_t v1, v2, v16, v18, v20;
    bool v3, v17, v22, v26;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15;
    int64_t v13, v19, v21, v23, v24, v25;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149844970;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149844970, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = sub_144e4ba80();
            v5 = *(uint64_u *)&g_149845620;
            if (v5 == 0) {
                if ((a2 & 1) == 0) {
                    v6 = *(uint64_u *)&g_149845638;
                    if (v6 != 0) {
                        v7 = v4 - v6;
                        if (v7 <= 0xea5f) {
                            v8 = *(uint64_u *)&g_149845640;
                            goto L_b26;
                        }
                    }
                }
                sub_140266b50(&local_40);
                v8 = local_40;
                *(uint64_u *)&g_149845638 = v4;
                *(uint64_u *)&g_149845640 = v8;
                v7 = 0;
            L_b26:
                v9 = v7 + v8;
                *(uint64_u *)&g_149845630 = v9;
                *(uint64_u *)a1 = v9;
            } else {
                v10 = *(uint64_u *)&g_149845630;
                v11 = v4 - *(uint64_u *)&g_149845628;
                v12 = v5 * 1000 + v11;
                local_40 = v12;
                v13 = v12 - v10;
                if (__builtin_expect(!!(v13 < 0), 1)) {
                    v14 = (a2 & 2) == 0 ? (uint64_t)&local_40 : (v11 > 9999 ? (uint64_t)&local_40 : (v13 > -1 ? (uint64_t)&local_40 : (uint64_t)&g_149845630));
                } else {
                    *(uint64_u *)&g_149845630 = v12;
                    v14 = (uint64_t)&local_40;
                }
                *(uint64_u *)a1 = *(uint64_u *)v14;
            }
            sub_140323580(&g_149844970); return;
        }
        v15 = v1;
        v16 = atomic_cas32((uint64_t)&g_149844970, v1, v1 + 256);
        v17 = v1 == v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_149844978 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_149844978;
            v20 = v18;
            for (;;) {
                if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                    pause();
                    v19 = *(uint64_u *)&g_149844978;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_149844978, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b17;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_149844978;
        do {
            local_40 = v24;
            for (; v24 <= 4294967295; v24 = local_40) {
                if ((uint8_t)sub_140006180(&g_149844978, 1, &local_40) != 0) goto L_b17;
            }
            v25 = atomic_cas64((uint64_t)&g_149844978, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_40 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}

void sub_14034caa0(void)
{
    sub_14034cad0(f32_to_i64_trunc(1.0f / f32_max_x86(0.001f, *(float_u *)&g_14a943794))); return;
}

void sub_14034cad0(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;
    uint64_t local_18;

    sub_14034c8c0(&local_18, 0);
    v1 = *(uint64_u *)&g_1476cf7e8 + 1000;
    v2 = local_18;
    *(uint32_u *)&g_1476cf7e0 = *(uint32_u *)&g_1476cf7e0 + 1;
    *(uint32_u *)&g_1476cf7dc = *(uint32_u *)&g_1476cf7dc + a1;
    if (__builtin_expect(!!(v2 > v1), 0)) {
        v3 = (uint32_t)sub_14034cb70();
        if (v3 != 0) {
            v4 = *(uint32_u *)&g_1476cf7d8;
            *(uint32_u *)(g_1476cf760 + ((uint64_t)v4 << 2)) = v3;
            v5 = (v4 + 1) / 30;
            *(uint32_u *)&g_1476cf7d8 = v4 + (uint64_t)((v5 << 1) - (v5 << 5)) + 1;
        }
        *(uint64_u *)&g_1476cf7e8 = v2;
        *(uint32_u *)&g_1476cf7dc = 0;
        *(uint32_u *)&g_1476cf7e0 = 0;
    }
    return;
}

uint32_t sub_14034cb70(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1476cf7e0;
    if (v1 == 0) {
        return 0;
    }
    return *(uint32_u *)&g_1476cf7dc / v1;
}

void sub_14034cb90(uint32_t a1, uint32_t a2)
{
    sub_14034cba0(a1, a2); return;
}

void sub_14034cba0(uint32_t a1, uint32_t a2)
{
    sub_14034cbb0(a1, a2); return;
}

void sub_14034cbb0(uint32_t a1, uint32_t a2)
{
    int32_t v1, v2;
    uint64_t v3;
    uint64_t local_20;

    sub_14034c8c0(&local_20, 0);
    v1 = *(uint32_u *)&g_1476cf750;
    v2 = (v1 + 1) / 30;
    v3 = (uint64_t)v1 << 4;
    *(uint64_u *)(g_1476cf570 + v3) = local_20;
    *(uint32_u *)(g_1476cf578 + v3) = a1;
    *(uint32_u *)(g_1476cf57c + v3) = a2;
    *(uint32_u *)&g_1476cf750 = v1 + (uint64_t)((v2 << 1) - (v2 << 5)) + 1;
    return;
}

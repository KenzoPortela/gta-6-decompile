#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f110.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"

void sub_141804a60(uint32_t a1)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13, v15, v18, v19, v22, v24, v25, v28;
    void *v3, *v5, *v7, *v9, *v11;
    struct s_1400b2470_0 *v12;
    uint16_t v14, v16, v21, v23, v27, v29;
    int32_t v17;
    struct s_1400b2470_0 *v20;
    struct s_1400b2470_0 *v26;

    if (__builtin_expect(!!(*(uint32_u *)&g_1499d1f04 <= a1), 1)) {
        return;
    }
    v1 = a1;
    v2 = v1 * 592;
    v3 = (void *)g_1499d2010 + v2;
    v4 = v2 + (uint64_t)g_1499d1f10;
    v5 = *(ptr_u *)v3;
    if (v5 != NULL) {
        v6 = *(uint64_u *)v5;
        if (v6 == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
            *(uint64_u *)v3 = 0;
        } else {
            sub_144d9c130(v6);
            v7 = *(ptr_u *)v3;
            if (v7 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
            }
            *(uint64_u *)v3 = 0;
        }
    }
    v8 = v2 + (uint64_t)g_1499d2018;
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        v10 = *(uint64_u *)v9;
        if (v10 == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
            *(uint64_u *)v8 = 0;
        } else {
            sub_144d9c130(v10);
            v11 = *(ptr_u *)v8;
            if (v11 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
            }
            *(uint64_u *)v8 = 0;
        }
    }
    v12 = (struct s_1400b2470_0 *)sub_144fab510();
    v13 = v2 + (uint64_t)g_1499d200c;
    v14 = *(uint16_u *)v13;
    if (v14 < 8964) {
        v15 = ((uint64_t)v14 << 1) + (uint64_t)g_149e4a210;
        v16 = atomic_add16(v15, 0xffff);
        if (v16 == 1) {
            sub_1400b2470(v12, v14);
        }
    }
    *(uint16_u *)v13 = 0xffff;
    sub_141804c90((void *)&g_1499d2120 + v2);
    sub_141804cd0(*(uint64_u *)(g_1499d2128 + v2));
    v17 = *(uint32_u *)&g_1499d1f04 - 1;
    if (v17 == a1) {
        v18 = v17;
    } else {
        v19 = (uint64_t)v17 * 592;
        *(uint64_u *)(g_1499d1f20 + v2) = *(uint64_u *)(g_1499d1f20 + v19);
        *(uint128_t *)v4 = *(uint128_t *)(g_1499d1f10 + v19);
        *(uint32_u *)(g_1499d1f28 + v2) = *(uint32_u *)(g_1499d1f28 + v19);
        memcpy((void *)&g_1499d1f30 + v2, (void *)&g_1499d1f30 + v19, 220);
        v20 = (struct s_1400b2470_0 *)sub_144fab510();
        v21 = *(uint16_u *)v13;
        if (v21 < 8964) {
            v22 = ((uint64_t)v21 << 1) + (uint64_t)g_149e4a210;
            v23 = atomic_add16(v22, 0xffff);
            if (v23 != 1) {
                v18 = v17;
                v1 = v17;
            } else {
                sub_1400b2470(v20, v21);
                v18 = *(uint32_u *)&g_1499d1f04 - 1;
                v1 = (uint32_t)v18;
            }
        } else {
            v18 = v17;
            v1 = (uint32_t)v18;
        }
        v24 = v19 + (uint64_t)g_1499d200c;
        *(uint16_u *)v13 = *(uint16_u *)v24;
        *(uint16_u *)v24 = 0xffff;
        memcpy(v3, g_1499d2010 + v19, 324);
    }
    *(uint32_u *)&g_1499d1f04 = v1;
    v25 = v18 * 592 + (uint64_t)g_1499d200c;
    v26 = (struct s_1400b2470_0 *)sub_144fab510();
    v27 = *(uint16_u *)v25;
    if (v27 < 8964) {
        v28 = ((uint64_t)v27 << 1) + (uint64_t)g_149e4a210;
        v29 = atomic_add16(v28, 0xffff);
        if (v29 == 1) {
            sub_1400b2470(v26, v27);
        }
    }
    *(uint16_u *)v25 = 0xffff;
    return;
}

void sub_141804c90(void *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = sub_14261f2d0(v1);
    if ((uint32_t)v2 != -1) {
        sub_14261f110((uint32_t)v2);
    }
    sub_14261f3a0(a1); return;
}

void sub_141804cd0(uint64_t a1)
{
    uint32_t v1, v3;
    struct s_141804cd0_32 *v2;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1499f6f70;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_1499f6f68 + ((uint64_t)((uint32_t)a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x10_64) {
        if (v2->f0x0_64 != a1) continue;
        v3 = v2->f0x8_32;
        if (v3 == 0) break;
        v2->f0x8_32 = v3 - 1;
        if (v3 != 1) break;
        sub_143357660(a1); return;
    }
    return;
}

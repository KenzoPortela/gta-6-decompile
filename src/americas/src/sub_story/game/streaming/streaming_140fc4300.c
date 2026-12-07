#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc4300.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140ba18f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/system/system_1454e2590.h"
#include "americas/src/sub_story/game/peds/peds_145ecad90.h"

uint64_t sub_140fc4300(struct s_140fc4300_0 *a1, uint32_t a2, struct s_140fc4460_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140fc4300_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 56) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 155);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140fc4460(a3);
    v5 = *(ptr_u *)&g_1499ab1b8;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_140fc4460(struct s_140fc4460_0 *a1)
{
    uint64_t v1, v2, v7, v10, v12, v13, v16;
    struct s_140fc4460_32 *v3;
    uint32_t v4, v6, v9, v11;
    struct s_140fc4460_33 *v5;
    struct s_145ecad90_0 *v8;
    void *v14, *v15;

    sub_140fc4750((void *)a1 + 2664);
    v1 = a1->f0xa70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa70_64 = 0;
    a1->f0xa54_32 = 0;
    v2 = a1->f0xa58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xa50_32 = 0;
    a1->f0xa58_64 = 0;
    v3 = (struct s_140fc4460_32 *)a1->f0xa48_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_140fc4460_33 *)a1->f0xa40_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    sub_140fc4660((void *)a1 + 2016);
    sub_1454e2590((void *)a1 + 1856);
    v7 = a1->f0x748_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x748_64 = 0;
    v8 = (struct s_145ecad90_0 *)a1->f0x738_64;
    v9 = a1->f0x734_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 * 2128;
        do {
            sub_145ecad90(v8);
            v8 = (void *)v8 + 2128;
            v10 = v10 - 2128;
        } while (v10 != 0);
        v8 = (struct s_145ecad90_0 *)a1->f0x738_64;
    }
    a1->f0x734_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x730_32 = 0;
    a1->f0x738_64 = 0;
    v11 = a1->f0x634_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
        v13 = 0;
        do {
            v14 = (void *)a1 + v13;
            *(uint32_u *)(v14 + 1668) = 0;
            v15 = v14 + 1672;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v14 + 1664) = 0;
            *(uint64_u *)v15 = 0;
            v13 = v13 + 80;
        } while (v12 != v13);
    }
    a1->f0x630_64 = 3;
    a1->f0x59c_64 = 32;
    a1->f0x60_64 = 256;
    sub_144e510e0((void *)a1 + 56); return;
}

void sub_140fc4660(struct s_140fc4660_0 *a1)
{
    uint64_t v1, v6, v8, v10;
    struct s_140fc4660_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    a1->f0x8_32 = 0;
    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c32c68;
    v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0x0_64 = 0;
    return;
}

void sub_140fc4750(struct s_140fc4750_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1040;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1040;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

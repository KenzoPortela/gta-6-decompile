#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440ed9e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b1d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/script/script_1416a97f0.h"
#include "americas/src/sub_story/game/system/system_141d6e750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"

struct s_1440ed9e0_0 *class_1465a7410__vf0_off1(struct s_1440ed9e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v23, v29, v31, v33;
    uint32_t v3, v26, v27, v28, v30, v32;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    uint16_t v24;
    struct s_1440ed9e0_32 *v25;
    bool v34;

    sub_145324a90((void *)a1 + 1884);
    a1->f0x728_64 = (uint64_t)&g_1465a7d50;
    if (a1->f0x752_16 != 0) {
        v1 = a1->f0x748_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x742_16 != 0) {
        v2 = a1->f0x738_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x190_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 1296;
        v5 = 0;
        do {
            v6 = (void *)a1 + v5;
            v7 = v6 + 416;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_140e72c60(v6 + 448);
            }
            v8 = v6 + 417;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140e72c60(v6 + 528);
            }
            v9 = v6 + 418;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_140e72c60(v6 + 608);
            }
            v10 = v6 + 419;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_140e72c60(v6 + 688);
            }
            v11 = v6 + 420;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140e72c60(v6 + 768);
            }
            v12 = v6 + 421;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_140e72c60(v6 + 848);
            }
            v13 = v6 + 422;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_140e72c60(v6 + 928);
            }
            v14 = v6 + 423;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140e72c60(v6 + 1008);
            }
            v15 = v6 + 424;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_140e72c60(v6 + 1088);
            }
            v16 = v6 + 425;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_140e72c60(v6 + 1168);
            }
            v17 = v6 + 426;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140e72c60(v6 + 1248);
            }
            v18 = v6 + 427;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_140e72c60(v6 + 1328);
            }
            v19 = v6 + 428;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_140e72c60(v6 + 1408);
            }
            v20 = v6 + 429;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_140e72c60(v6 + 1488);
            }
            v21 = v6 + 430;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_140e72c60(v6 + 1568);
            }
            v22 = v6 + 431;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_140e72c60(v6 + 1648);
            }
            v5 = v5 + 1296;
        } while (v4 != v5);
    }
    a1->f0x190_64 = 1;
    a1->f0x168_64 = 6;
    if (a1->f0x6a_16 != 0) {
        v23 = a1->f0x60_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    v24 = a1->f0x5a_16;
    if (v24 != 0) {
        sub_141d6e930(a1->f0x50_64, v24);
    }
    if (a2 == 0) {
        return a1;
    }
    v25 = *(ptr_u *)&g_1499aa8d8;
    v26 = ((uint64_t)a1 - v25->f0x0_64) / v25->f0x8_32;
    v27 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
    v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
    v29 = v25->f0x20_64;
    v30 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
    v31 = v28 & 0x1ffff;
    v32 = v28 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v25->f0x28_64 + (v31 << 2)) = ((uint32_t)v29 & 0x1ffff) | v32;
        v33 = atomic_cas64((uint64_t)&v25->f0x20_64, v29, ((v29 & 0xffffffff00000000) | v31) + 0x100000000);
        v34 = v29 == v33;
        if (v29 != v33) {
            v29 = v34 ? v29 : v33;
        } else {
            break;
        }
    }
    if (v25->f0x18_64 != 0) {
        sub_140189080(v25, a1);
    }
    return a1;
}

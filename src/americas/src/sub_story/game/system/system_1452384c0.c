#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452384c0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7c20.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/task/ai_1403ab6e0.h"
#include "americas/src/sub_story/game/audio/audio_142083f10.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"

uint64_t sub_1452384c0(struct s_14221bad0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;

    v1 = (uint32_t)a2 + 4095;
    v2 = v1 >> 12;
    v3 = (uint32_t)sub_145238590(v2, a3);
    if (__builtin_expect(!!(v3 == -1), 0)) {
        if (*(uint64_u *)&g_1498d26d8 != *(uint64_u *)&g_149c3e060) {
            v4 = sub_145238780(1);
            if ((uint32_t)v4 != 0x1fffff) {
                *(uint64_u *)&g_1498d26d8 = *(uint64_u *)&g_1498d26d8 + 0x10000;
                *(uint64_u *)&g_1471bfac0 = *(uint64_u *)&g_1471bfac0 + 0x10000;
                *(uint64_u *)&g_1471bfab8 = *(uint64_u *)&g_1471bfab8 + (v1 & 0x1f000);
                sub_1403ab6e0((uint32_t)v4, v2);
                v5 = ((uint64_t)(uint32_t)v4 << 16) + *(uint64_u *)&g_149e1dac0;
                sub_1400f7c20(a1, 0, v5, 0x10000);
                return v5;
            }
        }
        v5 = 0;
    } else {
        *(uint64_u *)&g_1471bfab8 = *(uint64_u *)&g_1471bfab8 + (v1 & 0x1f000);
        v5 = ((uint64_t)v3 << 12) + *(uint64_u *)&g_149e1dac0;
    }
    return v5;
}

int32_t sub_145238590(uint32_t a1, uint8_t a2)
{
    void *v1, *v8;
    uint64_t v2, v4, v5, v12, v13, v18, v20;
    uint32_t v3, v6, v7, v9, v10, v11, v15, v17, v19;
    bool v14;
    uint8_t v16;

    if (a1 > 15) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)&g_1471bfb08;
    v2 = a1;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        for (;;) {
            v3 = *(uint32_u *)(g_1471bfb7c + (v2 << 2));
            if (v3 == 0x1fffff) goto continue_1452386f7;
            v4 = *(uint64_u *)(v1 + ((uint64_t)v3 << 3));
            if ((int64_t)v4 < 0) {
                v5 = v3;
                break;
            }
            v6 = v3;
            for (;;) {
                v7 = (uint32_t)(v4 >> 41) & 0x1fffff;
                if (v7 == 0x1fffff) break;
                v4 = *(uint64_u *)(v1 + ((uint64_t)v7 << 3));
                if ((int64_t)v4 <= -1) {
                    v8 = v1 + ((uint64_t)v6 << 3);
                    *(uint64_u *)v8 = (*(uint64_u *)v8 & 0xc00001ffffffffff) | (v4 & 0x3ffffe0000000000);
                    v5 = v7;
                    v9 = v7;
                    goto L_b8;
                }
                v6 = v7;
            }
        continue_1452386f7:
            v2 = v2 + 1;
            if ((uint32_t)v2 == 16) {
                return 0xffffffff;
            }
        }
    } else {
        for (;;) {
            v10 = *(uint32_u *)(g_1471bfb7c + (v2 << 2));
            if (v10 != 0x1fffff) break;
            v2 = v2 + 1;
            if ((uint32_t)v2 == 16) {
                return 0xffffffff;
            }
        }
        v4 = *(uint64_u *)(v1 + ((uint64_t)v10 << 3));
        v5 = v10;
    }
    *(uint32_u *)(g_1471bfb7c + (v2 << 2)) = (uint32_t)(v4 >> 41) & 0x1fffff;
    v9 = v5;
L_b8:
    v11 = (uint32_t)0xffffffff << ((uint8_t)a1 & 0x1f);
    v12 = *(uint64_u *)&g_1471bfb08 + (v5 << 3);
    v13 = *(uint64_u *)v12;
    v14 = (~(uint32_t)v13 & 0xc0000) != 0;
    if (__builtin_expect(!!(v14), 0)) {
        v15 = v13 << 49 == 0 ? (uint32_t)0 : 0xffff;
    } else {
        v15 = ((uint32_t)v13 >> 2) & 0xffff;
    }
    v16 = (uint8_t)sub_144f8f2a0((uint16_t)v15) >> 4;
    v17 = shl32(~v11, v16) | v15;
    if (__builtin_expect(!!(v14), 0)) {
        v18 = (v13 & 0xffffffffffff8000) | ((uint16_t)v17 != 0);
    } else {
        v19 = v17 << 2;
        v18 = (v19 & 0x7ffc) | ((uint32_t)v13 & 3) | ((v13 & 0xfffffffffff00000) + (v19 & 0x38000) + 0xc0000);
    }
    *(uint64_u *)v12 = v18;
    v20 = ((uint64_t)((uint8_t)sub_144f8f2a0((uint16_t)v17) & 0xf) << 2) + (uint64_t)g_1471bfb7c;
    *(uint64_u *)v12 = (v18 & 0xc00001ffffffffff) | ((uint64_t)(*(uint32_u *)v20 & 0x1fffff) << 41);
    *(uint32_u *)v20 = v9;
    return (v9 << 4) | v16;
}

int32_t sub_145238780(uint32_t a1)
{
    uint32_t v1, v3, v4, v8;
    uint64_t v2, v5, v6, v7;

    v1 = 31 - clz32(a1);
    if (v1 > *(uint32_u *)&g_1471bfb1c) {
        return 0x1fffff;
    }
    v2 = sub_145238830(v1);
    if (__builtin_expect(!!((uint32_t)v2 == 0x1fffff), 0)) {
        if (v1 >= *(uint32_u *)&g_1471bfb1c) {
            v3 = 0x1fffff;
        } else {
            *(uint32_u *)&g_1471bfb1c = v1;
            v3 = 0x1fffff;
        }
    } else {
        v4 = v1 << 15;
        v5 = 1;
        for (;;) {
            v6 = *(uint64_u *)&g_1471bfb08 + ((uint64_t)(uint32_t)(v2 + v5 - 1) << 3);
            v7 = *(uint64_u *)v6;
            if (__builtin_expect(!!((~(uint32_t)v7 & 0xc0000) == 0), 0)) {
                v8 = (v7 & 0xfffffffffffc0003) | 4;
            } else {
                v8 = 1;
            }
            *(uint64_u *)v6 = (uint64_t)((v8 & 0x7fff) | v4) | 0xfffffffffff00000;
            if ((uint32_t)v5 >> ((uint8_t)v1 & 0x1f) == 0) {
                v5 = (uint32_t)v5 + 1;
            } else {
                break;
            }
        }
        v3 = v2;
    }
    return v3;
}

int32_t sub_145238830(uint32_t a1)
{
    uint64_t v1, v6, v7, v9, v11, v15;
    uint32_t v2, v3, v4, v5, v8, v12;
    void *v10, *v13, *v14;
    bool v16;

    v1 = ((uint64_t)a1 << 2) + (uint64_t)g_1471bfb24;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == 0x1fffff), 0)) {
        if (*(uint32_u *)&g_1471bfb1c <= a1) {
            v3 = 0x1fffff;
        } else {
            v4 = (uint32_t)sub_145238830(a1 + 1);
            if (v4 == 0x1fffff) {
                v3 = 0x1fffff;
            } else {
                v5 = a1 & 0x1f;
                *(uint32_u *)&g_1471bfb20 = *(uint32_u *)&g_1471bfb20 - ((uint32_t)1 << ((uint8_t)a1 & 0x1f));
                v7 = *(uint64_u *)&g_1471bfb08 + ((uint64_t)v4 << 3);
                v6 = v5 << 15;
                *(uint64_u *)v7 = (*(uint64_u *)v7 & 0xfffffffffff07fff) | v6;
                v8 = v4 ^ shl32(1, v5);
                v9 = *(uint64_u *)&g_1471bfb08 + ((uint64_t)v8 << 3);
                *(uint64_u *)v9 = (*(uint64_u *)v9 & 0xfffffffffff07fff) | v6;
                sub_145238960(v8);
                v3 = v4;
            }
        }
    } else {
        v10 = *(ptr_u *)&g_1471bfb08;
        v11 = (uint64_t)v2 << 3;
        v12 = (uint32_t)(*(uint64_u *)(v10 + v11) >> 41) & 0x1fffff;
        *(uint32_u *)v1 = v12;
        if (v12 != 0x1fffff) {
            v13 = v10 + ((uint64_t)v12 << 3);
            *(uint64_u *)v13 = *(uint64_u *)v13 | 0x1fffff00000;
            v10 = *(ptr_u *)&g_1471bfb08;
        }
        v14 = v10 + v11;
        v15 = *(uint64_u *)v14;
        v16 = (~(uint32_t)v15 & 0xc0000) == 0;
        *(uint64_u *)v14 = ((v16 ? (uint64_t)0xfffffffffffc0003 : 0xffffffffffff8000) & v15) + (uint64_t)v16 * 3 + 1;
        *(uint32_u *)&g_1471bfb20 = *(uint32_u *)&g_1471bfb20 + ((uint32_t)1 << ((uint8_t)a1 & 0x1f));
        v3 = v2;
    }
    return v3;
}

void sub_145238960(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v13, v14, v15;
    uint32_t v5, v6, v12;

    v1 = a1;
    v2 = v1 << 3;
    v3 = *(uint64_u *)&g_1471bfb08 + v2;
    v4 = *(uint64_u *)v3;
    v5 = ((uint32_t)v4 >> 15) & 0x1f;
    v6 = (uint32_t)v4 & 0xc0000;
    if (__builtin_expect(!!(v5 > 23 || v6 == 0xc0000), 0)) {
        v7 = v5 < 24 ? v5 : 0;
        *(uint64_u *)v3 = v4 & (v6 == 0xc0000 ? (uint64_t)0xfffffffffffc0003 : 0xffffffffffff8000);
        v8 = *(uint64_u *)&g_1471bfb08 + v2;
        *(uint64_u *)v8 = *(uint64_u *)v8 | 0x1fffff00000;
        v9 = (v7 << 2) + (uint64_t)g_1471bfb24;
        v11 = *(uint64_u *)&g_1471bfb08 + v2;
        v10 = *(uint32_u *)v9;
        *(uint64_u *)v11 = (*(uint64_u *)v11 & 0xc00001ffffffffff) | ((v10 << 41) & 0x3ffffe0000000000);
        v12 = v7;
    } else {
        *(uint64_u *)v3 = v4 & 0xffffffffffff8000;
        v13 = *(uint64_u *)&g_1471bfb08 + v2;
        v9 = ((uint64_t)v5 << 2) + (uint64_t)g_1471bfb24;
        *(uint64_u *)v13 = *(uint64_u *)v13 | 0x1fffff00000;
        v10 = *(uint32_u *)v9;
        v14 = *(uint64_u *)&g_1471bfb08 + v2;
        *(uint64_u *)v14 = (*(uint64_u *)v14 & 0xc00001ffffffffff) | ((v10 << 41) & 0x3ffffe0000000000);
        v7 = v5;
        v12 = v5;
    }
    if (v10 != 0x1fffff) {
        v15 = *(uint64_u *)&g_1471bfb08 + (v10 << 3);
        *(uint64_u *)v15 = (*(uint64_u *)v15 & 0xfffffe00000fffff) | ((v1 << 20) & 0x1fffff00000);
        v12 = v7;
    }
    *(uint32_u *)v9 = a1;
    if (v12 > *(uint32_u *)&g_1471bfb1c) {
        *(uint32_u *)&g_1471bfb1c = v12;
    }
    return;
}

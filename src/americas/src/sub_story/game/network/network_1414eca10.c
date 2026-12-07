#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414eca10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/task/ai_140860980.h"
#include "americas/src/sub_story/game/task/ai_1416b7c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1457658f0.h"

void sub_1414eca10(struct s_1414eca10_0 *a1, uint8_t a2)
{
    uint32_t v1, v6, v11, v13, v14, v19, v24, v26, v27;
    uint64_t v2, v3, v8, v10, v16, v17, v21, v23, v30;
    void *v4, *v5, *v7, *v9, *v15, *v18, *v20, *v22, *v28;
    struct s_1414eca10_32 *v12;
    struct s_1414eca10_33 *v25;
    struct s_1414eca10_34 *v29;

    v1 = a1->f0x12d4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        for (;;) {
            sub_1414ecfd0(*(uint64_u *)((void *)a1 + v3 + 4824), a1);
            v3 = v3 + 8;
            if (v2 == v3) break;
        }
    }
    v4 = (void *)a1 + 4920;
    sub_140004b40(v4);
    v5 = (void *)a1->f0x1318_64;
    v6 = a1->f0x1320_32;
    if (v6 == 0) {
        v7 = v5;
    } else {
        v7 = v5;
        v8 = (uint64_t)v6 << 2;
        while (*(uint32_u *)v7 == 0x1ffff) {
            if (v8 == 4) goto L_b5;
            v7 = v7 + 4;
            v8 = v8 - 4;
        }
    }
    v9 = v5 + ((uint64_t)v6 << 2);
    if (__builtin_expect(!!(v7 == v9), 1)) {
        v10 = v6;
    } else {
        do {
            v11 = *(uint32_u *)v7;
            if (v11 != 0x1ffff) {
                v12 = *(ptr_u *)&g_14abb6918;
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) == 0) {
                    if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 != NULL) {
                            v16 = sub_1450bd950(*(uint32_u *)(v15 + v13 * v12->f0x8_32 + 156));
                            if (v16 != 0) {
                                sub_1414ecf60(v16 + 1840, a1);
                            }
                        }
                    }
                }
            }
            v7 = v7 + 4;
            for (;;) {
                if (v7 == v9) {
                    v7 = v9;
                    break;
                }
                if (*(uint32_u *)v7 != 0x1ffff) break;
                v7 = v7 + 4;
            }
            v10 = a1->f0x1320_32;
        } while ((uint64_t)v7 != (v10 << 2) + a1->f0x1318_64);
    }
    if ((uint32_t)v10 == 0) goto L_b7;
L_b5:
    v17 = 0;
    do {
        *(uint32_u *)(a1->f0x1318_64 + (v17 << 2)) = 0x1ffff;
        v17 = v17 + 1;
    } while (v17 < a1->f0x1320_32);
L_b7:
    a1->f0x1324_32 = 0;
    v18 = (void *)a1->f0x1328_64;
    v19 = a1->f0x1330_32;
    if (v19 == 0) {
        v20 = v18;
    } else {
        v20 = v18;
        v21 = (uint64_t)v19 << 2;
        while (*(uint32_u *)v20 == 0x1ffff) {
            if (v21 == 4) goto L_b11;
            v20 = v20 + 4;
            v21 = v21 - 4;
        }
    }
    v22 = v18 + ((uint64_t)v19 << 2);
    if (__builtin_expect(!!(v20 == v22), 1)) {
        v23 = v19;
    } else {
        do {
            v24 = *(uint32_u *)v20;
            if (v24 != 0x1ffff) {
                v25 = *(ptr_u *)&g_14abb6918;
                v26 = v24 & 0x1ffff;
                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                if ((~v27 & v25->f0x30_32) == 0) {
                    if ((v27 & 0x7fe0000) == (v24 & 0xfffe0000)) {
                        v28 = (void *)v25->f0x0_64;
                        if (v28 != NULL) {
                            v29 = (struct s_1414eca10_34 *)sub_1450bd950(*(uint32_u *)(v28 + v26 * v25->f0x8_32 + 156));
                            if (v29 != NULL && (v29->f0x8_8 & 1) == 0) {
                                sub_1457658f0((void *)v29 + 1840, a1);
                            }
                        }
                    }
                }
            }
            v20 = v20 + 4;
            for (;;) {
                if (__builtin_expect(!!(v20 == v22), 0)) {
                    v20 = v22;
                    break;
                }
                if (*(uint32_u *)v20 != 0x1ffff) break;
                v20 = v20 + 4;
            }
            v23 = a1->f0x1330_32;
        } while ((uint64_t)v20 != (v23 << 2) + a1->f0x1328_64);
    }
    if ((uint32_t)v23 == 0) goto L_b13;
L_b11:
    v30 = 0;
    do {
        *(uint32_u *)(a1->f0x1328_64 + (v30 << 2)) = 0x1ffff;
        v30 = v30 + 1;
    } while (v30 < a1->f0x1330_32);
L_b13:
    a1->f0x1334_32 = 0;
    sub_144d9dab0(v4);
    sub_1414ecd20((void *)a1 + 16, a2);
    sub_1414ece80((void *)a1 + 4608, a2);
    a1->f0x12d4_32 = 0;
    a1->f0x1358_8 = 0;
    a1->f0x135b_8 = 0;
    a1->f0x135c_8 = 0;
    a1->f0x135d_8 = 0;
    (void)(atomic_xchg8((uint64_t)&a1->f0x1359_8, 0));
    a1->f0x135a_8 = 0;
    return;
}

void sub_1414ecd20(struct s_1414ecd20_0 *a1, uint8_t a2)
{
    sub_1414ecd40(a1, a2);
    a1->f0x11e0_8 = 2;
    return;
}

void sub_1414ecd40(struct s_1414ecd40_0 *a1, uint8_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v6, v7, v8, v9, v10;
    struct s_1414ecd40_32 *v3;
    void *v5;

    *(v256_u *)((void *)a1 + 4448) = v256(0, 0, 0, 0);
    if (a2 == 0) {
        sub_144ff6bb0((void *)a1 + 4480);
    }
    sub_144ff6bb0((void *)a1 + 4520);
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + (uint64_t)v1 * 40 + 8;
        v3 = (void *)a1 + 8;
        do {
            if (sub_144eae720(v3) == 0) goto continue_b7;
            v4 = a1->f0x1154_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (void *)a1->f0x1158_64;
                v6 = v3->f0x0_64;
                v7 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
                v8 = 0;
                for (;;) {
                    if (*(uint64_u *)(v5 + v8) == v6) goto continue_b7;
                    v8 = v8 + 40;
                    if (v7 == v8) break;
                }
            }
            sub_1414ece70(*(uint64_u *)sub_144eae720(v3));
        continue_b7:
            v3 = (void *)v3 + 40;
        } while ((uint64_t)v3 != v2);
    }
    a1->f0x1154_32 = 0;
    v9 = a1->f0x1158_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0x1158_64 = 0;
    a1->f0x1150_32 = 0;
    a1->f0x0_64 = 100;
    a1->f0xfa8_64 = 100;
    a1->f0x1144_32 = 0;
    v10 = a1->f0x1148_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x1148_64 = 0;
    a1->f0x1140_32 = 0;
    a1->f0x11d4_8 = 255;
    a1->f0x11d8_8 = a1->f0x11d8_8 & 0xfc;
    return;
}

void sub_1414ece70(struct s_1414ece70_0 *a1)
{
    a1->f0x86_8 = a1->f0x86_8 & 0xbf;
    return;
}

void sub_1414ece80(struct s_1414ece80_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x8_64;
    a1->f0x4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    v2 = a1->f0x18_64;
    a1->f0x14_32 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    v3 = a1->f0x28_64;
    a1->f0x24_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x68_64 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x28_64 = v256(0, 0, 0, 0);
    if (a2 == 0) {
        a1->f0x70_32 = 0x1ffff;
        *(uint64_u *)((void *)a1 + 128) = 0x3f800000;
        *(uint64_u *)((void *)a1 + 136) = 0;
        *(uint64_u *)((void *)a1 + 144) = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 152) = 0;
        *(uint64_u *)((void *)a1 + 160) = 0;
        *(uint64_u *)((void *)a1 + 168) = 0x3f800000;
        *(uint128_t *)((void *)a1 + 176) = 0;
    }
    a1->f0xc4_16 = 255;
    return;
}

void sub_1414ecf60(struct s_1414ecf60_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1414ecf60_32 *v3;
    uint64_t v4;

    v1 = (void *)a1 + 6368;
    sub_140004b40(v1);
    v2 = a1->f0x3c_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1 + 64;
    v4 = 0;
    while (v3->f0x8_64 != (uint64_t)a2) {
        v4 = v4 + 1;
        if (v2 == v4) {
            sub_144d9dab0(v1); return;
        }
        v3 = (void *)v3 + 24;
    }
    sub_1416b8370(v3);
    sub_140860b10(a1, (uint8_t)v4);
    sub_144d9dab0(v1); return;
}

void sub_1414ecfd0(struct s_1414ecfd0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x12d4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 4824;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        if (v4 == 8) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = v1 - 1;
    v6 = v2 + (v5 << 3);
    if (__builtin_expect(!!(v6 != v3), 0)) {
        *(uint64_u *)v3 = *(uint64_u *)v6;
        v5 = a1->f0x12d4_32 - 1;
    }
    a1->f0x12d4_32 = v5;
    return;
}

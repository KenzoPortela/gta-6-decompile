#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14172ef40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/peds/peds_1457ba770.h"
#include "americas/src/sub_story/game/network/network_145efd350.h"

void sub_14172ef40(struct s_14172ef40_0 *a1)
{
    struct s_14172ef40_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26;
    uint64_t v3, v9, v25;
    void *v5;
    struct s_14172ef40_33 *v10;
    struct s_14172ef40_34 *v14;

    sub_14172f240(a1, 0);
    sub_14172f280((void *)a1 + 24, 1);
    sub_14172f280((void *)a1 + 280, 1);
    a1->f0x29c_32 = 0;
    v1 = (struct s_14172ef40_32 *)a1->f0x228_64;
    v2 = a1->f0x224_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 6240 + (uint64_t)v1;
        do {
            v4 = v1->f0x8_32;
            v5 = (void *)v1->f0x10_64;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 272) goto continue_b20;
            v10 = v5 + (v9 + 16);
            v11 = v6;
            v12 = v4;
            do {
                v13 = v10->f0x0_32;
                if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
                    v14 = *(ptr_u *)&g_14abb6918;
                    v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
                    if ((~v15 & v14->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v13 & 0xfffe0000) && v14->f0x0_64 != 0) {
                        if (v10->f0xc_32 == 2) {
                            if (v7 == v11) {
                                v11 = v7;
                                goto continue_b19;
                            }
                            for (;;) {
                                v16 = v7 + 1;
                                if (v16 >= v11) {
                                    if (v16 == v11) break;
                                    v7 = v16;
                                } else {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
                                        v7 = v16;
                                        goto continue_b19;
                                    }
                                    v7 = v16;
                                }
                            }
                            v7 = v11;
                            goto continue_b19;
                        }
                        if (v7 != v11) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                                v17 = v7 + 1;
                                if (v11 == v17) {
                                    v7 = v11;
                                    break;
                                }
                                v7 = v17;
                            }
                        }
                        sub_145efd350((void *)v1 + 8, v7);
                        v18 = v1->f0x8_32;
                        v5 = (void *)v1->f0x10_64;
                        v19 = v18 << 4;
                        if (v7 == v19) {
                            v12 = v18;
                            v11 = v7;
                            goto continue_b19;
                        }
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                v12 = v18;
                                v11 = v19;
                                goto continue_b19;
                            }
                            v20 = v7 + 1;
                            v7 = v20;
                        } while (v19 != v7);
                        v11 = v19;
                        v12 = v18;
                        v7 = v11;
                        goto continue_b19;
                    }
                }
                if (__builtin_expect(!!(v7 != v11), 0)) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                        v21 = v7 + 1;
                        if (v11 == v21) {
                            v7 = v11;
                            break;
                        }
                        v7 = v21;
                    }
                }
                sub_145efd350((void *)v1 + 8, v7);
                v22 = v1->f0x8_32;
                v5 = (void *)v1->f0x10_64;
                v23 = v22 << 4;
                if (v7 != v23) {
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                            v12 = v22;
                            v11 = v23;
                            goto continue_b19;
                        }
                        v24 = v7 + 1;
                        v7 = v24;
                    } while (v23 != v7);
                    v11 = v23;
                    v12 = v22;
                    v7 = v11;
                } else {
                    v12 = v22;
                    v11 = v7;
                }
            continue_b19:
                v25 = (uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272;
                v10 = v5 + v25 + 16;
            } while (v25 != (uint64_t)(v12 & 0xfffffff) * 272);
        continue_b20:
            sub_1457ba770(v1);
            v1 = (void *)v1 + 6240;
        } while ((uint64_t)v1 != v3);
        v26 = a1->f0x224_32;
        v1 = (struct s_14172ef40_32 *)a1->f0x228_64;
    } else {
        v26 = 0;
    }
    a1->f0x298_32 = a1->f0x298_32 & 0xfeffff3e;
    sub_14172f2e0(v26, v1);
    sub_14172f260(a1); return;
}

void sub_14172f240(struct s_14172f240_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x240_32 != a2), 0)) {
        a1->f0x240_32 = a2;
        a1->f0x254_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_14172f260(struct s_14172f260_0 *a1)
{
    uint128_t xmm0;

    a1->f0x281_8 = 0;
    a1->f0x294_32 = 0;
    *(uint128_u *)((void *)a1 + 644) = v_eq32x4(xmm0, xmm0);
    return;
}

void sub_14172f280(struct s_14172f280_0 *a1, uint8_t a2)
{
    uint8_t v1;

    a1->f0x9c_32 = 0;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = a1->f0x2a_8;
        if (v1 >= 2) {
            a1->f0x2a_8 = v1 - 1;
            sub_145309ff0(a1, 6); return;
        }
    }
    sub_145309ff0(a1, 2);
    a1->f0xf8_32 = *(uint32_u *)&g_14abbef40 + 1000;
    return;
}

void sub_14172f2e0(uint32_t a1, struct s_14172f2e0_1 *a2)
{
    uint64_t v1, v7, v8, v9, v11;
    uint32_t v2, v4, v5, v6, v12;
    void *v3, *v10;
    struct s_14172f2e0_1 *v13;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a1 * 6240 + (uint64_t)a2;
    for (;;) {
        v2 = a2->f0x20_32;
        v3 = (void *)a2->f0x30_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 6160 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 6160;
        v8 = (uint64_t)(v5 >> 4) * 6160 + (v5 & 0xf) * 384;
        if (v8 != v7) {
            v9 = v7 + 16;
            v10 = v3 + 16;
            v11 = v8 + 16;
            for (;;) {
                sub_141c0e550(v10 + v11);
                if (v5 == v4) {
                    v12 = v4;
                } else {
                    v12 = v5 + 1;
                    for (;;) {
                        if (__builtin_expect(!!(v12 >= v4), 1)) {
                            if (v12 == v4) {
                                v12 = v4;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 6160 + (v12 & 0xf)))) break;
                        v12 = v12 + 1;
                    }
                }
                v11 = (uint64_t)(v12 >> 4) * 6160 + (v12 & 0xf) * 384 + 16;
                if (v11 == v9) break;
                v5 = v12;
            }
        }
        a2->f0x1858_16 = 0;
        v13 = (void *)a2 + 6240;
        a2->f0x1850_64 = 0;
        if ((uint64_t)v13 == v1) break;
        a2 = v13;
    }
    return;
}

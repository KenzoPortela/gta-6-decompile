#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/audio/audio_1402251c0.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/camera/camera_14127a770.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145091ff0.h"

void sub_1410e6690(struct s_1410e6690_0 *a1, struct s_1410e6690_1 *a2)
{
    uint32_t v1, v3, v5, v8, v9, v10, v12, v13, v14, v15, v16, v18, v20, v23, v24, v25, v27, v28, v29,
        v30;
    void *v2, *v17;
    uint32_t v4, v6, v19, v21;
    uint64_t v7, v11, v22, v26;
    uint8_t local_40[12];

    sub_1410e6840(a2, local_40);
    v1 = *(uint32_u *)&local_40[8];
    if (v1 != -1) {
        v2 = *(ptr_u *)local_40;
        v3 = v1;
        v4 = v1;
        for (;;) {
            sub_1410e6800(v3);
            v5 = (uint32_t)0xfffffffe << ((uint8_t)v3 & 0x1f);
            v6 = v4 >> 5;
            if (v6 > 0) {
                v7 = (uint32_t)v6;
                v8 = v5;
            } else {
                v9 = v5 & *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v6 << 2));
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    v10 = v9;
                    v7 = (uint32_t)v6;
                    goto L_b9;
                }
                if (v3 > 31) {
                    v11 = (uint64_t)(uint32_t)v6 + 1;
                    v12 = v6;
                    do {
                        v7 = (uint32_t)v11;
                        v13 = *(uint32_u *)(v2 + (v7 << 2));
                        if (v13 != 0) {
                            v10 = v13;
                            goto L_b9;
                        }
                        v11 = v11 + 1;
                        v12 = v12 + 1;
                    } while (v12 != 0);
                }
                v7 = 1;
                v8 = 0xffffffff;
            }
            v14 = v8 & *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v7 << 2));
            if (v14 == 0) break;
            v10 = v14;
        L_b9:
            v15 = (((uint32_t)v7 << 5) | 0x1f) - clz32(-v10 & v10);
            if (v15 == -1) break;
            v3 = v15;
            v4 = v15;
        }
    }
    a1->f0x0_32 = a1->f0x0_32 & ~a2->f0x0_32;
    a1->f0x4_32 = a1->f0x4_32 & ~a2->f0x4_32;
    sub_1410e6840(a1, local_40);
    v16 = *(uint32_u *)&local_40[8];
    if (__builtin_expect(!!(v16 == -1), 1)) {
        return;
    }
    v17 = *(ptr_u *)local_40;
    v18 = v16;
    v19 = v16;
    for (;;) {
        sub_1410e6890(v18);
        v20 = (uint32_t)0xfffffffe << ((uint8_t)v18 & 0x1f);
        v21 = v19 >> 5;
        if (v21 > 0) {
            v22 = (uint32_t)v21;
            v23 = v20;
        } else {
            v24 = v20 & *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v21 << 2));
            if (__builtin_expect(!!(v24 != 0), 0)) {
                v25 = v24;
                v22 = (uint32_t)v21;
                goto L_b24;
            }
            if (v18 > 31) {
                v26 = (uint64_t)(uint32_t)v21 + 1;
                v27 = v21;
                do {
                    v22 = (uint32_t)v26;
                    v28 = *(uint32_u *)(v17 + (v22 << 2));
                    if (v28 != 0) {
                        v25 = v28;
                        goto L_b24;
                    }
                    v26 = v26 + 1;
                    v27 = v27 + 1;
                } while (v27 != 0);
            }
            v22 = 1;
            v23 = 0xffffffff;
        }
        v29 = v23 & *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v22 << 2));
        if (v29 == 0) break;
        v25 = v29;
    L_b24:
        v30 = (((uint32_t)v22 << 5) | 0x1f) - clz32(-v25 & v25);
        if (v30 == -1) break;
        v18 = v30;
        v19 = v30;
    }
    return;
}

void sub_1410e6800(uint32_t a1)
{
    sub_1410e68d0(a1);
    sub_1410e6820(a1); return;
}

void sub_1410e6820(uint32_t a1)
{
    sub_1410e6ac0(a1);
    sub_1410e6890(a1); return;
}

void sub_1410e6840(struct s_1410e6840_0 *a1, struct s_1410e6840_1 *a2)
{
    uint32_t v1, v2, v3;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_32 = 0;
    v1 = a1->f0x0_32;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 31 - clz32(-v1 & v1);
    } else {
        v3 = a1->f0x4_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v2 = clz32(-v3 & v3) ^ 0x3f;
        } else {
            v2 = 0xffffffff;
        }
    }
    a2->f0x8_32 = v2;
    return;
}

void sub_1410e6890(uint32_t a1)
{
    uint16_t v1;

    v1 = *(uint16_u *)(g_14ab78818 + ((uint32_t)((uint64_t)*(uint8_t *)(g_14ab7a021 + ((uint64_t)a1 << 1)) * 3) << 5));
    if (v1 == 0xffff) {
        return;
    }
    sub_1415b9820((uint64_t)v1 * 152 + *(uint64_u *)&g_14ab7a0a8, a1); return;
}

void sub_1410e68d0(uint32_t a1)
{
    uint32_t v1, v4, v6, v7, v8, v14, v15;
    void *v2, *v5, *v12, *v16;
    uint64_t v3, v9, v10, v11, v13, v17;

    v1 = *(uint32_u *)&g_14ab77bd4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab77bd8;
        v3 = (uint64_t)v1 * 352;
        do {
            sub_1410e6a40(v2, a1);
            v2 = v2 + 352;
            v3 = v3 - 352;
        } while (v3 != 0);
    }
    v4 = *(uint32_u *)&g_14ab77e80;
    v6 = v4 << 4;
    v5 = *(ptr_u *)&g_14ab77e88;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1936 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 1936;
    v10 = (uint64_t)(v7 >> 4) * 1936 + (v7 & 0xf) * 120;
    if (v10 != v9) {
        v11 = v9 + 16;
        v12 = v5 + 8;
        v13 = v10 + 16;
        do {
            sub_1410e6aa0(v12 + v13, a1);
            if (v7 == v6) {
                v14 = v6;
                goto continue_b13;
            }
            v14 = v7 + 1;
            for (;;) {
                if (v14 >= v6) {
                    if (__builtin_expect(!!(v14 == v6), 1)) {
                        v14 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v14 >> 4) * 1936 + (v14 & 0xf)))) break;
                v14 = v14 + 1;
            }
        continue_b13:
            v13 = (uint64_t)(v14 >> 4) * 1936 + (v14 & 0xf) * 120 + 16;
            v7 = v14;
        } while (v13 != v11);
    }
    v15 = *(uint32_u *)&g_14ab77c5c;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_14ab77c60;
        v17 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5);
        do {
            sub_1410e6a70(v16, a1);
            v16 = v16 + 48;
            v17 = v17 - 48;
        } while (v17 != 0);
    }
    return;
}

void *sub_1410e6a40(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    v2 = a1 + ((uint64_t)(a2 >> 5) << 2);
    v3 = v2 + 304;
    *(uint32_u *)v3 = *(uint32_u *)v3 & v1;
    v4 = v2 + 312;
    *(uint32_u *)v4 = *(uint32_u *)v4 & v1;
    v5 = v2 + 320;
    *(uint32_u *)v5 = *(uint32_u *)v5 & v1;
    return a1;
}

void *sub_1410e6a70(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;

    v1 = rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    v2 = a1 + ((uint64_t)(a2 >> 5) << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 & v1;
    v3 = v2 + 8;
    *(uint32_u *)v3 = *(uint32_u *)v3 & v1;
    v4 = v2 + 16;
    *(uint32_u *)v4 = *(uint32_u *)v4 & v1;
    return a1;
}

void *sub_1410e6aa0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 100;
    *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    return a1;
}

void sub_1410e6ac0(uint32_t a1)
{
    void *v1, *v3;
    uint64_t v2, v7, v8, v9, v10, v13;
    uint32_t v4, v5, v6, v11, v12;
    uint32_t local_584;
    uint8_t local_580[16];
    uint8_t local_568[24];
    uint8_t local_548[1216];

    v1 = (void *)g_14ab78818 + ((uint32_t)((uint64_t)*(uint8_t *)(g_14ab7a021 + ((uint64_t)a1 << 1)) * 3) << 5);
    if (*(uint16_u *)v1 == 0xffff) {
        return;
    }
    *(ptr_u *)&local_568[16] = local_548;
    *(uint64_u *)local_568 = 16;
    *(uint64_u *)local_548 = 0x8080808080808080;
    *(uint64_u *)&local_548[8] = 0x8080808080808080;
    *(uint64_u *)&local_548[80] = 0x8080808080808080;
    *(uint64_u *)&local_548[88] = 0x8080808080808080;
    *(uint64_u *)&local_548[160] = 0x8080808080808080;
    *(uint64_u *)&local_548[168] = 0x8080808080808080;
    *(uint64_u *)&local_548[240] = 0x8080808080808080;
    *(uint64_u *)&local_548[248] = 0x8080808080808080;
    *(uint64_u *)&local_548[320] = 0x8080808080808080;
    *(uint64_u *)&local_548[328] = 0x8080808080808080;
    *(uint64_u *)&local_548[400] = 0x8080808080808080;
    *(uint64_u *)&local_548[408] = 0x8080808080808080;
    *(uint64_u *)&local_548[480] = 0x8080808080808080;
    *(uint64_u *)&local_548[488] = 0x8080808080808080;
    *(uint64_u *)&local_548[560] = 0x8080808080808080;
    *(uint64_u *)&local_548[568] = 0x8080808080808080;
    *(uint64_u *)&local_548[640] = 0x8080808080808080;
    *(uint64_u *)&local_548[648] = 0x8080808080808080;
    *(uint64_u *)&local_548[720] = 0x8080808080808080;
    *(uint64_u *)&local_548[728] = 0x8080808080808080;
    *(uint64_u *)&local_548[800] = 0x8080808080808080;
    *(uint64_u *)&local_548[808] = 0x8080808080808080;
    *(uint64_u *)&local_548[880] = 0x8080808080808080;
    *(uint64_u *)&local_548[888] = 0x8080808080808080;
    *(uint64_u *)&local_548[960] = 0x8080808080808080;
    *(uint64_u *)&local_548[968] = 0x8080808080808080;
    *(uint64_u *)&local_548[1040] = 0x8080808080808080;
    *(uint64_u *)&local_548[1048] = 0x8080808080808080;
    *(uint64_u *)&local_548[1120] = 0x8080808080808080;
    *(uint64_u *)&local_548[1128] = 0x8080808080808080;
    *(uint64_u *)&local_548[1200] = 0x8080808080808080;
    *(uint64_u *)&local_548[1208] = 0x8080808080808080;
    v2 = sub_1402251c0(v1);
    sub_1410e6d50(a1, (uint32_t)v2);
    sub_14127a770((uint64_t)*(uint16_u *)v1 * 152 + *(uint64_u *)&g_14ab7a0a8, a1, local_568);
    v3 = *(ptr_u *)&local_568[16];
    v4 = *(uint32_u *)local_568 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 80 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 5;
    v8 = (uint64_t)(v5 >> 4) * 80 + ((uint64_t)(v5 & 0xf) << 2);
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        do {
            local_584 = *(uint32_u *)(v3 + v10);
            sub_145091ff0(&g_14ab77e80, local_580, &local_584);
            v11 = *(uint32_u *)&local_580[12];
            sub_1410e6d30((uint64_t)(v11 & 0xf) * 120 + ((uint64_t)(v11 >> 4) * 1936 + *(uint64_u *)local_580) + 24, a1);
            if (v5 == v4) {
                v12 = v4;
                goto continue_b13;
            }
            v12 = v5 + 1;
            for (;;) {
                if (v12 >= v4) {
                    if (v12 == v4) {
                        v12 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b13:
            v10 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2) + 16;
            v5 = v12;
        } while (v10 != v9);
    }
    sub_1410e6ec0(local_568);
    v13 = *(uint64_u *)&local_568[16];
    if (__builtin_expect(!!((uint64_t)local_548 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    return;
}

void sub_1410e6d30(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 100;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}

void sub_1410e6d50(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v7, v10, v12, v16;
    uint64_t v2, v4, v5, v9, v11, v13, v14, v18;
    void *v6, *v8, *v15, *v17;

    if (__builtin_expect(!!(a2 == 3), 0)) {
        v1 = *(uint32_u *)&g_14ab77bd4;
        if (v1 != 0) {
            v3 = (uint32_t)1 << ((uint8_t)a1 & 0x1f);
            v2 = (uint64_t)v1 * 352;
            v4 = *(uint64_u *)&g_14ab77bd8 + ((uint64_t)(a1 >> 5) << 2) + 312;
            v5 = 0;
            do {
                v6 = (void *)(v4 + v5);
                *(uint32_u *)v6 = *(uint32_u *)v6 | v3;
                v5 = v5 + 352;
            } while (v2 != v5);
        }
        v7 = *(uint32_u *)&g_14ab77c5c;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_14ab77c60;
            v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 5);
            do {
                sub_1410e6e90(v8, a1, 1);
                v8 = v8 + 48;
                v9 = v9 - 48;
            } while (v9 != 0);
        }
    } else {
        if (a2 > 1) {
            return;
        }
        v10 = *(uint32_u *)&g_14ab77bd4;
        if (v10 != 0) {
            v12 = (uint32_t)1 << ((uint8_t)a1 & 0x1f);
            v11 = (uint64_t)v10 * 352;
            v13 = *(uint64_u *)&g_14ab77bd8 + ((uint64_t)(a1 >> 5) << 2) + 320;
            v14 = 0;
            do {
                v15 = (void *)(v13 + v14);
                *(uint32_u *)v15 = *(uint32_u *)v15 | v12;
                v14 = v14 + 352;
            } while (v11 != v14);
        }
        v16 = *(uint32_u *)&g_14ab77c5c;
        if (v16 != 0) {
            v17 = *(ptr_u *)&g_14ab77c60;
            v18 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 5);
            do {
                sub_1410e6e60(v17, a1, 1);
                v17 = v17 + 48;
                v18 = v18 - 48;
            } while (v18 != 0);
        }
    }
    return;
}

void sub_1410e6e60(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 16;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}

void sub_1410e6e90(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 8;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}

void sub_1410e6ec0(struct s_1410e6ec0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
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
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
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
            v4 = v4 + 80;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = (void *)a1 + 32;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v21 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 16;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142373220.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_142372420.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_142373220(void *a1, struct s_142373220_1 *a2)
{
    uint64_t v1, v3, v7;
    struct s_142373220_32 *v2;
    int32_t v4, v5, v6, v8, v10, v11;
    void *v9;
    uint64_t local_40;
    uint8_t local_38[17];

    v1 = a2->f0x18_64;
    v2 = *(ptr_u *)a1;
    local_40 = v1;
    v3 = sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 208);
    v4 = v2->f0x3324_32;
    if (v4 == v2->f0x3320_32 * 1392 / 100) {
        v5 = v4;
        return v5 == v4;
    }
    sub_142373400((void *)v2 + 0x3320, local_38, &local_40);
    v6 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v7 = v6 >> 4;
        v8 = v6 & 0xf;
        v9 = *(ptr_u *)local_38;
    } else {
        v9 = *(ptr_u *)local_38;
        v10 = v6 & 0xf;
        v7 = v6 >> 4;
        *(uint64_u *)(v9 + v7 * 272 + (v10 << 4) + 16) = v1;
        v8 = v10;
    }
    *(uint64_u *)(v9 + v7 * 272 + (v8 << 4) + 24) = v3;
    v11 = v2->f0x3320_32 * 1392 / 100;
    return v2->f0x3324_32 == v11;
}

int8_t sub_142373300(uint64_t a1, struct s_142373300_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2->f0x18_64 == 0) {
        v1 = 0;
    } else {
        v2 = sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 208);
        v1 = v2 != 0;
    }
    return v1;
}

int32_t sub_142373330(uint64_t a1)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v16;
    uint64_t v3, v4, v9, v12;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14751b180;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = (uint64_t)v8 * 272;
        v10 = *(uint128_t *)(g_14751b190 + v9);
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + (uint64_t)&g_14751b1a0;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v12 + (v14 << 4)) == a1) {
                    return v14 | (v8 << 4);
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v16;
}

void sub_142373400(struct s_142373400_0 *a1, struct s_142373400_1 *a2, void *a3)
{
    void *v1, *v11, *v14;
    uint32_t v2, v3, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v4, v5, v6;
    uint8_t v8;
    uint128_t v12;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = v2 - 1;
    v4 = *(uint64_u *)a3;
    v5 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v9 = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = v9 & v3;
        v11 = v1 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) != v4) goto continue_1423734c7;
                v18 = v16 | (v10 << 4);
                v17 = v2 << 4;
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) {
                            v19 = v20;
                            goto L_b16;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b16:
                a2->f0x8_32 = v17;
                a2->f0xc_32 = v19;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_1423734c7:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_1423734dc;
        v24 = a1->f0x4_32;
        if (v24 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v2 << 4;
        *(uint8_t *)(v11 + v25) = v8;
        a1->f0x4_32 = v24 + 1;
        v27 = (v10 << 4) | v25;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) {
                    v28 = v29;
                    goto L_b24;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_1423734dc:
        v9 = v10 + 1;
    }
    return;
}

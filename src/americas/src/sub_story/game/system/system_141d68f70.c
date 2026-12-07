#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d68f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141d68f70(struct s_141d68f70_0 *a1, struct s_141d68f70_1 *a2)
{
    uint32_t v1, v2, v5, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint64_t v3;
    void *v4, *v8, *v11;
    uint8_t v6;
    uint128_t v9;

    for (;;) {
        v1 = *(uint32_u *)&g_147bd7930;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = a2->f0x10_64;
            v4 = *(ptr_u *)&g_147bd7938;
            v5 = v1 - 1;
            v6 = (uint8_t)v3 & 0x7f;
            v7 = ((uint32_t)v3 >> 7) & v5;
            for (;;) {
                v8 = v4 + (uint64_t)v7 * 2320;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = v8 + 16;
                    v12 = (uint16_t)v10;
                    for (;;) {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(v11 + v13 * 144 + 16) == v3) {
                            v14 = v1 << 4;
                            v15 = v13 | (v7 << 4);
                            if (v15 != v14) {
                                v16 = v15;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v16 >> 4) * 2320 + (v16 & 0xf)))) {
                                        v17 = v16;
                                        goto L_b23;
                                    }
                                    v18 = v16 + 1;
                                    v16 = v18;
                                } while (v14 != v16);
                                v17 = v14;
                            } else {
                                v17 = v14;
                            }
                        L_b23:
                            a1->f0x8_32 = v14;
                            a1->f0xc_32 = v17;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v4;
                            return;
                        }
                        v19 = (v12 - 1) & v12;
                        if (v19 == 0) break;
                        v12 = v19;
                    }
                }
                v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v20 != 0) break;
                v7 = (v7 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_147bd7934;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = v1 << 4;
                *(uint8_t *)(v8 + v22) = v6;
                *(uint32_u *)&g_147bd7934 = v21 + 1;
                v24 = (v7 << 4) | v22;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v26 >> 4) * 2320 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b10;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b10:
                a1->f0x0_64 = (uint64_t)v4;
                a1->f0x8_32 = v23;
                a1->f0xc_32 = v25;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v21;
        }
        sub_141d69130(v2 << 1);
    }
    return;
}

void sub_141d69130(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v16;
    uint32_t v2, v3, v7, v14, v18, v20, v21, v22;
    uint64_t v4, v5, v6, v8, v11, v15;
    uint128_t v17, v19;

    v1 = *(ptr_u *)&g_147bd7938;
    v2 = *(uint32_u *)&g_147bd7930;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 2320;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147bd7938 = v5;
    *(uint32_u *)&g_147bd7930 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 2320;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 2320 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = v10 + v11 * 144;
            v14 = *(uint64_u *)(v13 + 16);
            v15 = (v14 >> 7) & v7;
            v16 = (void *)(v5 + v15 * 2320);
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
            if (v18 == 0) {
                for (;;) {
                    v15 = ((uint32_t)v15 + 1) & v7;
                    v16 = (void *)(v5 + v15 * 2320);
                    v19 = *(uint128_t *)v16;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    if (v20 != 0) {
                        v21 = v20;
                        break;
                    }
                }
            } else {
                v21 = v18;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v16 + v22) = (uint8_t)v14 & 0x7f;
            memcpy(v16 + v22 * 144 + 16, v13, 144);
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 2320;
    } while ((uint64_t)v9 != v8);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

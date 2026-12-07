#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f49760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140607730.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca3d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14487f630.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void *sub_140f49760(struct s_140f49760_0 *a1)
{
    uint32_t v1, v3, v4, v10, v13, v17, v21, v23, v25, v26;
    struct s_140f49760_34 *v2;
    void *v5, *v6, *v11;
    struct s_140f49760_32 *v7;
    struct s_140f49760_35 *v8, *v22;
    struct s_140f49760_36 *v9;
    uint64_t v12, v14, v18;
    struct s_140f49760_38 *v15;
    struct s_140f49760_41 *v16;
    struct s_140f49760_33 *v19;
    struct s_140f49760_42 *v20;
    struct s_140f49760_40 *v24;
    uint64_t local_18;

    v1 = a1->f0x300_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14a9ec958;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = v5 + v3 * v2->f0x8_32;
                    if (*(int8_t *)(v6 + 249) >= 0) {
                        return v6;
                    }
                }
            }
        }
    }
    sub_140f499a0(a1);
    a1->f0x300_32 = 0x1ffff;
    sub_145227d00((void *)a1 + 832, &local_18);
    v7 = (struct s_140f49760_32 *)local_18;
    if (v7 != NULL) {
        if ((uint8_t)sub_140607730(v7->f0x8_64) != 0) {
            v8 = (struct s_140f49760_35 *)sub_1450fb340(v7->f0x110_32);
            if (v8 != NULL) {
                v9 = (struct s_140f49760_36 *)sub_145162130(v8->f0x9c_32);
                if (v9 != NULL) {
                    v10 = v9->f0x2c_32;
                    if (v10 != 0) {
                        v11 = (void *)v9->f0x30_64;
                        v12 = (uint64_t)v10 << 3;
                        v13 = *(uint32_u *)(a1->f0x8_64 + 744);
                        v14 = 0;
                        for (;;) {
                            v15 = *(ptr_u *)(v11 + v14);
                            if (*(uint32_u *)(v15->f0xe0_64 + 160) == v13) break;
                            v14 = v14 + 8;
                            if (v12 == v14) goto L_b3;
                        }
                        v16 = *(ptr_u *)&g_14a9ec958;
                        v17 = (uint32_t)(((uint64_t)v15 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                        a1->f0x300_32 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                        a1->f0x318_8 = a1->f0x318_8 | 8;
                        sub_1448809f0(a1, v8);
                    }
                }
            }
        }
    } else {
        v18 = a1->f0x338_64;
        if (v18 != 0) {
            a1->f0x318_8 = a1->f0x318_8 & 0xf7;
            v19 = (struct s_140f49760_33 *)sub_140f49a60(v18);
            if (v19 == NULL) {
                a1->f0x300_32 = 0x1ffff;
                return NULL;
            }
            v20 = *(ptr_u *)&g_14a9ec958;
            v21 = (uint32_t)(((uint64_t)v19 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            a1->f0x300_32 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
            v22 = (struct s_140f49760_35 *)v19->f0xe8_64;
            sub_1448809f0(a1, v22);
        }
    }
L_b3:
    v23 = a1->f0x300_32;
    if (v23 == 0x1ffff) {
        return NULL;
    }
    v24 = *(ptr_u *)&g_14a9ec958;
    v25 = v23 & 0x1ffff;
    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
    if ((~v26 & v24->f0x30_32) != 0 || (v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
        return NULL;
    }
    return (void *)(v25 * v24->f0x8_32 + v24->f0x0_64);
}

void sub_140f499a0(struct s_140f499a0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140f499a0_32 *v3;
    void *v6, *v7;
    uint64_t local_20;

    v1 = a1->f0x370_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        a1->f0x370_32 = 0x1ffff;
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        a1->f0x370_32 = 0x1ffff;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                sub_140198500(*(uint64_u *)(a1->f0x378_64 + 72), &local_20);
                sub_1407d0630(local_20, v7, 0xba7dc290);
            }
        }
    }
    a1->f0x370_32 = 0x1ffff;
    return;
}

uint64_t sub_140f49a60(uint64_t a1)
{
    if (a1 != 0) {
        return sub_140f49a70(a1);
    }
    return 0;
}

uint64_t sub_140f49a70(uint64_t a1)
{
    uint32_t v1, v2, v4, v7, v9, v10, v13, v15, v16, v17, v18, v20, v21, v23, v25, v27, v29;
    bool v3, v26, v31, v35;
    void *v5, *v6, *v11, *v14, *v22;
    uint128_t v8, v12;
    struct s_140f49a70_32 *v19;
    uint64_t v24;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1492d7c80;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492d7c80, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1492d7c70;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(&g_1492d7c80);
                return (uint64_t)v5;
            }
            v6 = *(ptr_u *)&g_1492d7c78;
            v7 = v4 - 1;
            v8 = (uint8_t)a1 & 0x7f;
            v9 = (uint32_t)a1 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v6 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v14 + (v16 << 4)) != a1) goto continue_140f49bce;
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c80);
                            return (uint64_t)v5;
                        }
                        v18 = *(uint32_u *)(v6 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                        if (v18 == 0x1ffff) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c80);
                            return (uint64_t)v5;
                        }
                        v19 = *(ptr_u *)&g_14a9ec958;
                        v20 = v18 & 0x1ffff;
                        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                        if ((~v21 & v19->f0x30_32) != 0) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c80);
                            return (uint64_t)v5;
                        }
                        if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c80);
                            return (uint64_t)v5;
                        }
                        v22 = (void *)v19->f0x0_64;
                        if (v22 == NULL) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c80);
                            return (uint64_t)v5;
                        }
                        v5 = v22 + v20 * v19->f0x8_32;
                        if (*(int8_t *)(v5 + 249) < 0) {
                            v5 = NULL;
                            sub_140323580(&g_1492d7c80);
                            return (uint64_t)v5;
                        }
                        sub_140323580(&g_1492d7c80);
                        return (uint64_t)v5;
                    continue_140f49bce:
                        v23 = (v15 - 1) & v15;
                        v15 = v23;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v5 = NULL;
                    sub_140323580(&g_1492d7c80);
                    return (uint64_t)v5;
                }
                v9 = v10 + 1;
            }
        } else {
            v24 = v1;
            v25 = atomic_cas32((uint64_t)&g_1492d7c80, v1, v1 + 256);
            v26 = v1 == v25;
            if (v1 != v25) {
                v1 = v26 ? v24 : (uint64_t)v25;
                continue;
            }
            v27 = ((uint32_t)*(uint64_u *)&g_1492d7c88 >> 7) & 0xffffff;
            if (v27 != 0) {
                v28 = *(uint64_u *)&g_1492d7c88;
                v29 = v27;
                for (;;) {
                    if (v28 < 4294967296) {
                        pause();
                        v28 = *(uint64_u *)&g_1492d7c88;
                    } else {
                        v30 = atomic_cas64((uint64_t)&g_1492d7c88, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                        v31 = v28 == v30;
                        v32 = v31 ? v28 : v30;
                        if (v28 == v32) goto L_b17;
                        v28 = v32;
                    }
                    if (v29 == 1) break;
                    v29 = v29 - 1;
                }
            }
            v33 = *(uint64_u *)&g_1492d7c88;
            do {
                local_38 = v33;
                for (; v33 <= 4294967295; v33 = local_38) {
                    if ((uint8_t)sub_140006180(&g_1492d7c88, 1, &local_38) != 0) goto L_b17;
                }
                v34 = atomic_cas64((uint64_t)&g_1492d7c88, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                v35 = v33 == v34;
                v33 = v35 ? v33 : v34;
            } while (local_38 != (uint64_t)v33);
        L_b17:
            v1 = v24;
        }
    }
}

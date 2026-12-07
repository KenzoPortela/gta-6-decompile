#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14376fa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

void sub_14376fa10(void *a1, uint16_t a2, uint32_t a3, struct s_140081f60_1 *a4)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v20, v25;
    void *v3, *v8, *v11, *v21;
    uint128_t v5, v9, v22;
    uint64_t v15, v18, v23;
    struct s_14376fa10_32 *v17;
    float v19, v24;

    v1 = *(uint32_u *)&g_14a031748;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a031750;
    v4 = v1 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != a3) goto continue_14376fa8d;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v17 = *(ptr_u *)(v15 + 32);
                v18 = (uint64_t)v16 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v17, a4) == 0) goto continue_14376faf8;
                    v19 = v17->f0x50_f32;
                    if (!(v19 > 0.0f)) break;
                    v20 = v17->f0x44_32;
                    if (v20 == 0) break;
                    v21 = (void *)v17->f0x48_64;
                    v22 = sub_1451e9e50(a2, 0.0f, v19, 0x62213d62);
                    v23 = (uint64_t)v20 << 3;
                    for (;;) {
                        v24 = as_f32((uint32_t)v22) - *(float_u *)v21;
                        v22 = insert128(v22, as_u32(v24), 0, 32);
                        if (0.0f >= v24) break;
                        if (v23 == 8) {
                            v2 = 0;
                            *(uint32_u *)a1 = v2;
                            return;
                        }
                        v21 = v21 + 8;
                        v23 = v23 - 8;
                    }
                    v2 = *(uint32_u *)(v21 + 4);
                    *(uint32_u *)a1 = v2;
                    return;
                continue_14376faf8:
                    if (v18 == 88) break;
                    v17 = (void *)v17 + 88;
                    v18 = v18 - 88;
                }
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            continue_14376fa8d:
                v25 = (v12 - 1) & v12;
                v12 = v25;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14376fb70(void *a1, uint32_t a2, struct s_140081f60_1 *a3, struct s_14376fb70_3 *a4)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v21, v25;
    void *v3, *v8, *v11, *v22;
    uint128_t v5, v9, v20;
    uint64_t v15, v18, v23;
    struct s_14376fb70_32 *v17;
    float v19, v24;

    v1 = *(uint32_u *)&g_14a031758;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a031760;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != a2) goto continue_14376fbe9;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v17 = *(ptr_u *)(v15 + 32);
                v18 = (uint64_t)v16 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v17, a3) == 0) goto continue_14376fc51;
                    v19 = v17->f0x50_f32;
                    if (!(v19 > 0.0f)) break;
                    if (a4 == NULL) {
                        v20 = sub_14503ff50(0.0, v19);
                    } else {
                        v20 = sub_1451e9e50(a4->f0xf8_16, 0.0f, v19, 0xff198f77);
                    }
                    v21 = v17->f0x44_32;
                    if (v21 == 0) {
                        v2 = 0;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                    v22 = (void *)v17->f0x48_64;
                    v23 = (uint64_t)v21 << 3;
                    for (;;) {
                        v24 = as_f32((uint32_t)v20) - *(float_u *)v22;
                        v20 = insert128(v20, as_u32(v24), 0, 32);
                        if (0.0f >= v24) break;
                        if (v23 == 8) {
                            v2 = 0;
                            *(uint32_u *)a1 = v2;
                            return;
                        }
                        v22 = v22 + 8;
                        v23 = v23 - 8;
                    }
                    v2 = *(uint32_u *)(v22 + 4);
                    *(uint32_u *)a1 = v2;
                    return;
                continue_14376fc51:
                    if (v18 == 88) break;
                    v17 = (void *)v17 + 88;
                    v18 = v18 - 88;
                }
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            continue_14376fbe9:
                v25 = (v12 - 1) & v12;
                v12 = v25;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14376fce0(void *a1, uint16_t a2, uint32_t a3, struct s_140081f60_1 *a4)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v20, v25;
    void *v3, *v8, *v11, *v21;
    uint128_t v5, v9, v22;
    uint64_t v15, v18, v23;
    struct s_14376fce0_32 *v17;
    float v19, v24;

    if (a3 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint32_u *)&g_14a031778;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = *(ptr_u *)&g_14a031780;
    v4 = v2 - 1;
    v5 = (uint8_t)a3 & 0x7f;
    v6 = a3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != a3) goto continue_14376fd66;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v1 = 0;
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    v1 = 0;
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v17 = *(ptr_u *)(v15 + 32);
                v18 = (uint64_t)v16 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v17, a4) == 0) goto continue_14376fdd1;
                    v19 = v17->f0x50_f32;
                    if (!(v19 > 0.0f)) break;
                    v20 = v17->f0x44_32;
                    if (v20 == 0) break;
                    v21 = (void *)v17->f0x48_64;
                    v22 = sub_1451e9e50(a2, 0.0f, v19, 0x75f1a504);
                    v23 = (uint64_t)v20 << 3;
                    for (;;) {
                        v24 = as_f32((uint32_t)v22) - *(float_u *)v21;
                        v22 = insert128(v22, as_u32(v24), 0, 32);
                        if (0.0f >= v24) break;
                        if (v23 == 8) {
                            v1 = 0;
                            *(uint32_u *)a1 = v1;
                            return;
                        }
                        v21 = v21 + 8;
                        v23 = v23 - 8;
                    }
                    v1 = *(uint32_u *)(v21 + 4);
                    *(uint32_u *)a1 = v1;
                    return;
                continue_14376fdd1:
                    if (v18 == 88) break;
                    v17 = (void *)v17 + 88;
                    v18 = v18 - 88;
                }
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            continue_14376fd66:
                v25 = (v12 - 1) & v12;
                v12 = v25;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v1 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void *sub_14376fe50(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v19, v24;
    void *v2, *v7, *v10, *v20;
    uint128_t v4, v8, v21;
    uint64_t v14, v17, v22;
    struct s_14376fe50_32 *v16;
    float v18, v23;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a031768;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a031770;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_14376fed7;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return NULL;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = (uint64_t)v15 * 88;
                for (;;) {
                    if ((uint8_t)sub_140081f60(v16, a3) != 0) break;
                    if (v17 == 88) {
                        return NULL;
                    }
                    v16 = (void *)v16 + 88;
                    v17 = v17 - 88;
                }
                v18 = v16->f0x50_f32;
                if (!(v18 > 0.0f)) {
                    return NULL;
                }
                v19 = v16->f0x44_32;
                if (v19 == 0) {
                    return NULL;
                }
                v20 = (void *)v16->f0x48_64;
                v21 = sub_1451e9e50(a1, 0.0f, v18, 0xb02ac2d2);
                v22 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
                for (;;) {
                    v23 = as_f32((uint32_t)v21) - *(float_u *)(v20 + 8);
                    v21 = insert128(v21, as_u32(v23), 0, 32);
                    if (0.0f >= v23) break;
                    if (v22 == 12) {
                        return NULL;
                    }
                    v20 = v20 + 12;
                    v22 = v22 - 12;
                }
                return v20;
            continue_14376fed7:
                v24 = (v11 - 1) & v11;
                v11 = v24;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

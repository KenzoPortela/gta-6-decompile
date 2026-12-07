#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a15b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c0980.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c10d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

uint64_t sub_1413a15b0(struct s_1413a1600_0 *a1, uint32_t a2, void *a3)
{
    struct s_1413a15b0_32 *v1;
    struct s_1413a15b0_33 *v2;

    v1 = (struct s_1413a15b0_32 *)sub_1413a16e0(*(uint64_u *)*(uint64_u *)&g_14ab6c900, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1413a15b0_33 *)v1->f0x20_64;
    *(uint32_u *)a3 = v2->f0x104_32;
    return sub_1413a1600(a1, v2->f0x100_32);
}

void *sub_1413a1600(struct s_1413a1600_0 *a1, uint32_t a2)
{
    struct s_1413a1600_32 *v1;
    uint16_t v2, v12;
    void *v3, *v13;
    uint64_t v4, v5, v8, v14, v15;
    uint32_t v6, v7, v16, v17;
    bool v9, v18;
    int32_t v10, v11, v19, v20;

    if ((uint8_t)sub_144e7ac10(a1) == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)sub_14003b530(&g_14ab42e88, a1->f0x4_32);
    if (v1 == NULL) {
        return NULL;
    }
    for (;;) {
        v2 = v1->f0x28_16;
        if (v2 == 0) goto continue_1413a166c;
        v3 = (void *)v1->f0x20_64;
        v4 = (uint32_t)v2 - 1;
        v5 = 0;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = *(uint32_u *)(v3 + ((uint64_t)v6 << 2));
            if (v7 == a2) {
                v8 = v6;
                return *(ptr_u *)(v1->f0x30_64 + (v8 << 3));
            }
            v9 = v7 < a2;
            v10 = v9 ? (uint32_t)v4 : v6 - 1;
            v11 = v9 ? v6 + 1 : (uint32_t)v5;
            v4 = (uint32_t)v10;
            v5 = (uint32_t)v11;
        } while (v11 <= v10);
    continue_1413a166c:
        v1 = (struct s_1413a1600_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            v1 = *(ptr_u *)&g_14ab83b08;
            if (v1 == NULL) break;
            v12 = v1->f0x28_16;
            if (v12 == 0) {
                return NULL;
            }
            v13 = (void *)v1->f0x20_64;
            v14 = (uint32_t)v12 - 1;
            v15 = 0;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(v13 + ((uint64_t)v16 << 2));
                if (v17 == a2) {
                    v8 = v16;
                    return *(ptr_u *)(v1->f0x30_64 + (v8 << 3));
                }
                v18 = v17 < a2;
                v19 = v18 ? (uint32_t)v14 : v16 - 1;
                v20 = v18 ? v16 + 1 : (uint32_t)v15;
                v14 = (uint32_t)v19;
                v15 = (uint32_t)v20;
            } while (v20 <= v19);
            return NULL;
        }
    }
    return NULL;
}

uint64_t sub_1413a16e0(struct s_1413a16e0_0 *a1, uint32_t a2)
{
    struct s_1413a16e0_32 *v1;
    uint32_t v2, v4, v5, v6, v10, v14, v16, v17, v18, v19, v22, v24, v25, v26, v27, v28, v29, v31;
    void *v3, *v13, *v15, *v20, *v23;
    uint64_t v7, v8, v9, v12, v30;
    uint128_t v11, v21;
    bool v32;

    v1 = (struct s_1413a16e0_32 *)sub_1414c0ba0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return 0;
    }
    v9 = v7 + 16;
    v10 = a2 >> 7;
    v11 = (uint8_t)a2 & 0x7f;
    v12 = v8 + 16;
    do {
        v13 = v3 + v12;
        v14 = *(uint32_u *)(v13 + 8);
        if (v14 == 0) {
            v15 = *(ptr_u *)(v13 + 16);
            v16 = v14 << 4;
        } else {
            v15 = *(ptr_u *)(v13 + 16);
            v17 = v14 - 1;
            v18 = v10;
            for (;;) {
                v19 = v18 & v17;
                v20 = v15 + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = v20 + 16;
                    v24 = (uint16_t)v22;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(v23 + (v25 << 4)) != a2) goto continue_1413a17fd;
                        v26 = v25 | (v19 << 4);
                        if (v26 == -1) {
                            v16 = v14 << 4;
                            goto L_b20;
                        }
                        v27 = v14 << 4;
                        if (v26 == v27) {
                            v16 = v26;
                            goto L_b20;
                        }
                        v16 = v26;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto L_b20;
                            v28 = v16 + 1;
                            if (v27 == v28) {
                                v16 = v27;
                                goto L_b20;
                            }
                            v16 = v28;
                        }
                    continue_1413a17fd:
                        v29 = (v24 - 1) & v24;
                        v24 = v29;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v16 = v14 << 4;
        }
    L_b20:
        v30 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
        if (v30 != (uint64_t)(v14 & 0xfffffff) * 272) {
            return sub_1414c10d0(a1->f0x0_32, a1->f0x8_64, *(uint64_u *)(v15 + (v30 + 16) + 8));
        }
        if (v5 == v4) {
            v31 = v4;
            goto continue_b29;
        }
        v31 = v5 + 1;
        for (;;) {
            v32 = v31 == v4;
            if (v31 >= v4) {
                if (v32) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) goto continue_b29;
            v31 = v31 + 1;
        }
        v31 = v4;
    continue_b29:
        v12 = (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf) * 24 + 16;
        v5 = v31;
    } while (v12 != v9);
    return 0;
}

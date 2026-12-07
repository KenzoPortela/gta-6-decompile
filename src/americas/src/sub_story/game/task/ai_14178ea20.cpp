#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178ea20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/task/ai_1412f64c0.h"
#include "americas/src/sub_story/game/task/ai_14178ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_146495c20::dtor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_146495c20_vtbl *)((void *)&g_146495c20));
    sub_14178eab0(this->f0x980_32);
    v1 = (struct s_1450cb0e0_0 *)this->f0x9c8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 2504);
    }
    this->f0x9c8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x9c0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 2496);
    }
    this->f0x9c0_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)((uint64_t)this + 2448)))->dtor();
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}

uint64_t sub_14178eab0(uint32_t a1)
{
    struct s_14178eab0_32 *v1;
    struct s_14178eb00_0 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v1 = (struct s_14178eab0_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = ((struct s_14178eb00_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 4248)));
            if (v2 != NULL) {
                return sub_14178eb00(v2, a1);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_14178eb00(struct s_14178eb00_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14068adf0_0 *v2;

    v1 = sub_1412f64c0(a2);
    v2 = (struct s_14068adf0_0 *)sub_14178ecf0(a1->f0xc8_32, ((void *)(a1->f0xd0_64)), (uint32_t)v1);
    if (v2 != NULL) {
        sub_14068ade0(v2);
    }
    return sub_14178eb60(a1->f0xd8_32, ((void *)(a1->f0xe0_64)), (uint32_t)v1);
}

uint64_t sub_14178eb60(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint128_t v7, v8, v12, v18;
    void *v11, *v17;

    v1 = sub_1412f64c0(a3);
    if (a1 == 0) {
        return v1;
    }
    v2 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = a1 - 1;
    v6 = v4 >> 7;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & v5;
        v11 = ((char *)(a2)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + (v15 << 4) + 16) == (uint32_t)v1) {
                    if ((v15 | (v10 << 4)) == -1) {
                        return v1;
                    }
                    for (;;) {
                        v16 = v6 & v5;
                        v17 = ((char *)(a2)) + (uint64_t)v16 * 272;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v8));
                        if (v19 != 0) {
                            v20 = (uint16_t)v19;
                            for (;;) {
                                v21 = ctz32(v20);
                                if (*(uint32_u *)(((char *)(v17)) + (v21 << 4) + 16) == (uint32_t)v1) {
                                    v22 = v21 | (v16 << 4);
                                    if (v22 == -1) {
                                        v23 = a1 << 4;
                                        v24 = v23;
                                        v1 = (uint64_t)(v24 >> 4) * 272;
                                        *(uint64_u *)(((char *)(a2)) + v1 + ((v24 & 0xf) << 4) + 24) = 0;
                                        return v1;
                                    }
                                    v25 = a1 << 4;
                                    if (v22 == v25) {
                                        v24 = v22;
                                        v1 = (uint64_t)(v24 >> 4) * 272;
                                        *(uint64_u *)(((char *)(a2)) + v1 + ((v24 & 0xf) << 4) + 24) = 0;
                                        return v1;
                                    }
                                    v24 = v22;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) {
                                            v1 = (uint64_t)(v24 >> 4) * 272;
                                            *(uint64_u *)(((char *)(a2)) + v1 + ((v24 & 0xf) << 4) + 24) = 0;
                                            return v1;
                                        }
                                        v26 = v24 + 1;
                                        v24 = v26;
                                    } while (v25 != v24);
                                    v23 = v25;
                                    v24 = v23;
                                    v1 = (uint64_t)(v24 >> 4) * 272;
                                    *(uint64_u *)(((char *)(a2)) + v1 + ((v24 & 0xf) << 4) + 24) = 0;
                                    return v1;
                                }
                                v27 = (v20 - 1) & v20;
                                if (v27 == 0) break;
                                v20 = v27;
                            }
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                            v23 = a1 << 4;
                            v24 = v23;
                            v1 = (uint64_t)(v24 >> 4) * 272;
                            *(uint64_u *)(((char *)(a2)) + v1 + ((v24 & 0xf) << 4) + 24) = 0;
                            return v1;
                        }
                        v6 = v16 + 1;
                    }
                }
                v28 = (v14 - 1) & v14;
                if (v28 == 0) break;
                v14 = v28;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return v1;
}

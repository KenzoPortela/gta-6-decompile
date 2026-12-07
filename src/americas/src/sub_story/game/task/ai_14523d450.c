#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523d450.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/scene/scene_145006cc0.h"
#include "americas/src/sub_story/game/audio/audio_1451d88f0.h"
#include "americas/src/sub_story/game/task/ai_14523d840.h"

int32_t sub_14523d450(struct s_14523d450_0 *a1, struct s_14523d450_1 *a2)
{
    int32_t v1, v2, v5, v7, v15, v21, v25, v27, v31, v32, v33, v36;
    uint128_t v3;
    struct s_14523d450_32 *v4, *v10, *v16;
    int32_t v6;
    uint64_t v8, v12, v13, v18, v22, v26, v30;
    float v9, v14, v20, v24;
    void *v11, *v17, *v19, *v23, *v34, *v37;
    struct s_14523d450_33 *v28, *v29;
    bool v35;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0xffffffff;
    }
    v2 = a2->f0x8_32;
    if (__builtin_expect(!!(v2 == -2), 0)) {
        a2->f0x4_32 = 0;
        v3 = VCALL(a1, 4)(a1);
        v4 = (struct s_14523d450_32 *)a1->f0x298_64;
        if (v4 == NULL) {
            v5 = 96;
        } else {
            v6 = v4->f0x9000_32;
            if (v6 < 1) {
                v7 = a2->f0x4_32;
                goto L_b43;
            }
            v5 = v6;
        }
        v8 = 0;
        v9 = 3.4028235e38f;
        do {
            v10 = (struct s_14523d450_32 *)a1->f0x298_64;
            v11 = (void *)(v10 != NULL ? v8 * 288 + (uint64_t)v10 : v8 * 272 + a1->f0x2a0_64);
            v12 = *(uint64_u *)(a1->f0x0_64 + 24);
            if (__builtin_expect(!!(v12 != (uint64_t)class_146370910__vf3), 0)) {
                if (v12 != (uint64_t)class_1463708a0__vf3) {
                    v13 = ((fn_t)v12)(a1, v11);
                } else {
                    v13 = class_1463708a0__vf3((struct class_1463708a0 *)__noarg, v11);
                }
            } else {
                v13 = class_146370910__vf3((struct class_146370910 *)__noarg, v11);
            }
            if ((uint8_t)v13 != 0) {
                v14 = *(float_u *)(v11 + 92);
                if (!(as_f32((uint32_t)v3) > v14)) {
                    if ((uint8_t)sub_14523d770(a1, *(uint32_u *)(v11 + 144)) == 0) {
                        v15 = a2->f0x4_32;
                        if (v15 == 0) {
                            a2->f0x4_32 = 1;
                            a2->f0x8_32 = v8;
                            a2->f0xc_f32 = v14;
                            v9 = v14;
                            goto continue_b21;
                        }
                        if (v14 > v9) {
                            v16 = (struct s_14523d450_32 *)a1->f0x298_64;
                            if (v16 == NULL) {
                                v17 = (void *)a1->f0x2a0_64;
                                v18 = 0;
                                for (;;) {
                                    v19 = v17 + (int64_t)*(int32_u *)((void *)a2 + 8 + (v18 << 3)) * 272;
                                    v20 = *(float_u *)(v19 + 92);
                                    v21 = v14 > v20;
                                    if ((uint8_t)(f32_unordered(v14, v20) ? v21 : (f32_lessgreater(v14, v20) ? v21 : (uint32_t)((uint64_t)v11 < (uint64_t)v19))) != 0) break;
                                    v18 = v18 + 1;
                                    if (v15 == v18) {
                                        v22 = v15;
                                        v7 = a2->f0x0_32;
                                        v9 = *(float_u *)((void *)a2 + ((uint64_t)(uint32_t)(v22 - 1) << 3) + 12);
                                        goto L_b16;
                                    }
                                }
                            } else {
                                v18 = 0;
                                for (;;) {
                                    v23 = (void *)v16 + (uint64_t)*(uint32_u *)((void *)a2 + 8 + (v18 << 3)) * 288;
                                    v24 = *(float_u *)(v23 + 92);
                                    v25 = v14 > v24;
                                    if ((uint8_t)(f32_unordered(v14, v24) ? v25 : (f32_lessgreater(v14, v24) ? v25 : (uint32_t)((uint64_t)v11 < (uint64_t)v23))) == 1) break;
                                    v18 = v18 + 1;
                                    if (v15 == v18) {
                                        v22 = v15;
                                        v7 = a2->f0x0_32;
                                        v9 = *(float_u *)((void *)a2 + ((uint64_t)(uint32_t)(v22 - 1) << 3) + 12);
                                        goto L_b16;
                                    }
                                }
                            }
                            if (v15 != a2->f0x0_32) {
                                v26 = v15;
                            } else {
                                v27 = v15 - 1;
                                a2->f0x4_32 = v27;
                                v26 = v27;
                            }
                            v28 = (void *)a2 + 8 + (v26 << 3);
                            if ((uint32_t)v26 != (uint32_t)v18) {
                                v29 = (void *)a2 + 8 + (v18 << 3);
                                v30 = (uint64_t)v28 - (uint64_t)v29 - 8;
                                *(uint64_u *)v28 = *(uint64_u *)((void *)a2 + ((uint64_t)((uint32_t)v26 - 1) << 3) + 8);
                                memmove((void *)v28 - v30, v29, v30);
                                v18 = a2->f0x4_32;
                                v28 = v29;
                            }
                            v31 = (uint32_t)v18 + 1;
                            a2->f0x4_32 = v31;
                            v28->f0x0_32 = v8;
                            v28->f0x4_f32 = v14;
                            v22 = v31;
                            v7 = a2->f0x0_32;
                            v9 = *(float_u *)((void *)a2 + ((uint64_t)(uint32_t)(v22 - 1) << 3) + 12);
                        } else {
                            v32 = a2->f0x0_32;
                            if (v15 != v32) {
                                v33 = v15 + 1;
                                a2->f0x4_32 = v33;
                                v34 = (void *)a2 + ((uint64_t)v15 << 3);
                                *(uint32_u *)(v34 + 8) = v8;
                                *(float_u *)(v34 + 12) = v14;
                                v22 = v33;
                                v7 = v32;
                                v9 = v14;
                            } else {
                                v22 = v15;
                                v7 = v15;
                            }
                        }
                    L_b16:
                        if ((uint32_t)v22 != v7) goto continue_b21;
                        v35 = f32_unordered(v9, 100000000.0f);
                        if (f32_lessgreater(v9, 100000000.0f) || v35) goto continue_b21;
                        goto L_b43;
                    }
                }
            }
        continue_b21:
            v8 = v8 + 1;
        } while (v8 != v5);
        v7 = a2->f0x4_32;
    L_b43:
        if (v7 == 0) {
            return 0xffffffff;
        }
        v36 = a2->f0x8_32;
    } else {
        v7 = v1;
        v36 = v2;
    }
    v37 = (void *)a2 + 16;
    memmove((void *)a2 + 8, v37, (void *)a2 + 8 + ((uint64_t)v7 << 3) - (uint64_t)v37);
    a2->f0x4_32 = v7 - 1;
    return v36;
}

uint64_t class_1463708a0__vf3(uint64_t a1, struct s_14523d750_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v1 != (uint64_t)class_146661690__vf2) {
        return ((fn_t)v1)(a2, a2);
    }
    return (v1 & 0xffffffffffffff00) | (a2->f0x54_8 & 1);
}

int8_t sub_14523d770(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5;

    v1 = *(uint32_u *)(a1 + 372);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (*(uint32_u *)(a1 + 376) == a2) {
            return 1;
        }
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint32_u *)(a1 + (v3 << 2) + 380) == a2) break;
            v3 = v4;
        }
        v5 = v4 < v1;
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t class_146370910__vf3(uint64_t a1, void *a2)
{
    struct s_14523d7c0_32 *v1;
    uint64_t v2, v5;
    struct s_14523d8a0_0 *v3;
    struct s_14523d840_1 *v4;

    v1 = (struct s_14523d7c0_32 *)sub_145006cc0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 16);
    if (v2 != (uint64_t)class_146661740__vf2) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(v1)   == 0), 0)) {
            return 0;
        }
        v3 = (struct s_14523d8a0_0 *)v1->f0x108_64;
        v4 = (struct s_14523d840_1 *)v1->f0x110_64;
    } else {
        sub_144eae690((void *)v1 + 208);
        v4 = (struct s_14523d840_1 *)v1->f0x110_64;
        v3 = (struct s_14523d8a0_0 *)v1->f0x108_64;
        if (((uint64_t)v3 | (uint64_t)v4) == 0) {
            return 0;
        }
    }
    v5 = sub_14523d840(v3, v4);
    if ((uint8_t)v5 != 0) {
        return 1;
    }
    return 0;
}

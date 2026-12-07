#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_1400fa0b0.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d8360.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_140953ca0.h"
#include "americas/src/sub_story/game/scene/scene_140953f80.h"
#include "americas/src/sub_story/game/scene/scene_140954460.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1451fbe40.h"
#include "americas/src/sub_story/game/task/ai_145238060.h"
#include "americas/src/sub_story/game/system/system_1456e0900.h"

void class_14646f9d0::vf43(struct class_1462e68f0 *a2)
{
    void *v1;
    uint64_t v2, v9, v12;
    struct s_140953ca0_0 *v3;
    struct s_144f66840_3 *v4;
    struct s_1409536b0_32 *v5;
    int8_t v6, v8;
    struct s_1409536b0_33 *v7;
    float v10, v13;
    bool v11;
    uint128_t v14, v15;
    uint8_t local_50[8];

    sub_145238060(((struct class_14646d8b0 *)(this)));
    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e8f430(((char *)(v1)) + 16, *(uint32_u *)&g_14999e8fc);
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_1401de5e0(a2, 0) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140953f80(a2) != 0), 0)) {
        return;
    }
    v3 = (struct s_140953ca0_0 *)sub_140953850(a2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144f66840_3 *)sub_140953ca0(v3, 0);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = (struct s_144f66840_3 *)sub_140953ca0(a2, 0);
    }
    if (*(uint8_t *)(v2 + 26) != 1) {
        return;
    }
    v5 = (struct s_1409536b0_32 *)sub_140953a00(((struct class_14646d8b0 *)(this)));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint8_t *)(v2 + 25);
    v7 = ((struct s_1400fa0b0_1 *)(*(ptr_u *)(v5->f0x10_64 + ((uint64_t)*(uint8_t *)(v2 + 24) << 3))));
    v8 = v6 + 1;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = ((struct s_144f66840_3 *)(*(ptr_u *)(sub_140954460() + 40)));
    }
    if (v6 != 255) {
        v9 = *(uint64_u *)(*(uint64_u *)v7->f0x0_64 + 80) + ((uint32_t)v8 << 4);
        sub_144f66840(((struct s_140325270_0 *)(v7)), *(uint16_u *)(v9 - 8), *(uint8_t *)(v9 - 4), v4, 0);
    }
    v10 = as_f32((uint32_t)sub_1409538e0(a2));
    v11 = f32_unordered(v10, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v10, 0.0f) || v11), 0)) {
        v12 = sub_144f29860(((struct s_14005bce0_37 *)(*(uint64_u *)v7->f0x0_64)), 0xaee83fa0, 3);
        if ((uint8_t)v12 != 0) {
            v13 = v10 * 0.017453292f;
            v14 = cosf(v13);
            v15 = sinf(v13);
            *(uint32_u *)local_50 = v14;
            *(uint32_u *)&local_50[4] = v15;
            sub_144f96890(v7, (uint8_t)v12, local_50, 8);
        }
    }
    return;
}

void *sub_140953850(struct s_140953850_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1409538b0(a1) == 0), 1)) {
        return NULL;
    }
    v1 = a1->f0x30_8;
    if (v1 != 10) {
        if (v1 != 4 || (a1->f0xb4_32 & 0x3e) != 54) {
            return NULL;
        }
        a1 = (struct s_140953850_0 *)sub_1451fc050(a1->f0xd0_32);
        if (a1 == NULL) {
            return NULL;
        }
    }
    return (void *)a1->f0x100_64;
}

int8_t sub_1409538b0(struct s_1409538b0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        if (__builtin_expect(!!(v1 == 10), 1)) {
            return 1;
        }
        if (v1 == 4) {
            v2 = a1->f0xb4_32 & 0x3e;
            return v2 == 54;
        }
    }
    return 0;
}

float sub_1409538e0(struct s_1409538e0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v21;
    int8_t v2;
    struct s_1409538e0_32 *v3;
    void *v10, *v14;
    uint128_t v11, v15;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = *(uint32_u *)&g_147661298;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return 0.0f;
    }
    v6 = v5 - 1;
    v7 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v10 = *(ptr_u *)&g_1476612a0;
    v9 = (v8 >> 16) ^ v8;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v6;
        v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = (uint16_t)v16;
            for (;;) {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) == v1) {
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        return 0.0f;
                    }
                    return *(float_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                }
                v20 = (v17 - 1) & v17;
                if (v20 == 0) break;
                v17 = v20;
            }
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v21 = 0;
            break;
        }
        v12 = v13 + 1;
    }
    return as_f32(v21);
}

void *sub_140953a00(struct s_140953a00_0 *a1)
{
    struct s_140953a00_32 *v1;
    uint64_t v2, v6, v7, v24, v35;
    struct s_140953a00_33 *v3;
    struct s_144f96310_1 *v4;
    struct class_1465f6d88 *v5;
    uint32_t v8, v9, v11, v13, v14, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34;
    uint8_t v10;
    void *v12, *v15, *v18;
    uint128_t v16;

    sub_145238060(a1);
    v1 = (struct s_140953a00_32 *)VCALL(a1, 44)(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a1->f0x11c_16 != 0xffff), 0)) {
        v2 = ((uint64_t)(sub_144e929d0(a1->f0x100_32)));
        v3 = (struct s_140953a00_33 *)sub_144e8f430(((void *)(v2 + 16)), *(uint32_u *)&g_14999ed44);
        v4 = (struct s_144f96310_1 *)sub_1401d8360(((void *)(v3->f0x58_64)), a1->f0x11c_16);
    } else {
        v4 = (struct s_144f96310_1 *)v1->f0x10_64;
    }
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (struct class_1465f6d88 *)sub_144f97130(56);
    if (v5 != NULL) {
        ((struct class_1465f6d88 *)(v5))->ctor(v4);
    }
    a1->f0x127_8 = a1->f0x127_8 | 0x10;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14876fe40)));
    v6 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = v8 >> 7;
    v10 = (uint8_t)v8 & 0x7f;
    for (;;) {
        v11 = *(uint32_u *)&g_14876fe30;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = *(ptr_u *)&g_14876fe38;
            v13 = v11 - 1;
            v14 = v9 & v13;
            for (;;) {
                v15 = ((char *)(v12)) + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        if (*(uint64_u *)(((char *)(v18)) + (v20 << 4)) == (uint64_t)a1) {
                            v21 = v11 << 4;
                            v22 = v20 | (v14 << 4);
                            if (v22 == v21) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fe40)));
                                return (void *)v5;
                            }
                            v23 = v21 - 1;
                            v24 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)((uint32_t)v24 >> 4) * 272 + ((uint32_t)v24 & 0xf)))) {
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fe40)));
                                    return (void *)v5;
                                }
                                if (v23 != (uint32_t)v24) {
                                    v24 = (uint32_t)(v24 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fe40)));
                            return (void *)v5;
                        }
                        v25 = (v19 - 1) & v19;
                        if (v25 == 0) break;
                        v19 = v25;
                    }
                }
                v26 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v26 != 0) break;
                v14 = (v14 + 1) & v13;
            }
            v27 = *(uint32_u *)&g_14876fe34;
            if (v27 == v11 * 1392 / 100) {
                v28 = v27;
                goto continue_b26;
            }
            v29 = ctz32(v26);
            v30 = v11 << 4;
            v31 = (v14 << 4) | v29;
            *(uint8_t *)(((char *)(v15)) + v29) = v10;
            *(uint32_u *)&g_14876fe34 = v27 + 1;
            if (__builtin_expect(!!(v31 == v30), 1)) {
                v32 = v30;
            } else {
                v33 = v31;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) {
                        v32 = v33;
                        goto L_b16;
                    }
                    v34 = v33 + 1;
                    v33 = v34;
                } while (v30 != v33);
                v32 = v30;
            }
        L_b16:
            v35 = ((v32 & 0xf) << 4) + ((uint64_t)v12 + (uint64_t)(v32 >> 4) * 272);
            *(ptr_u *)(v35 + 16) = a1;
            *(ptr_u *)(v35 + 24) = v5;
            break;
        }
        v28 = 0;
    continue_b26:
        sub_1456e0900(v28 << 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14876fe40)));
    return (void *)v5;
}

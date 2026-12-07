#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"
#include "americas/src/sub_story/game/peds/peds_14038d8d0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/task/ai_143c44c50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

void sub_1407df690(struct s_1407df690_0 *a1, struct s_1407df780_0 *a2, uint128_t a3, void *a4)
{
    struct s_1407dfa40_0 *v1;
    uint32_t local_40;
    uint32_t local_3c;

    if (a1->f0x24_32 == 0 || a1->f0x14_32 == 0) {
        return;
    }
    local_3c = 0;
    local_40 = 0;
    if ((uint8_t)sub_1407df730(a1->f0x0_64, a2, &local_3c) != 0) {
        if ((uint8_t)sub_1407df730(a1->f0x8_64, a2, &local_40) != 0) {
            v1 = (struct s_1407dfa40_0 *)sub_1407df750(a1, a3);
            sub_1407dfa40(v1, local_3c, local_40, a4);
        }
    }
    return;
}

int32_t sub_1407df730(struct s_1407df780_1 *a1, struct s_1407df780_0 *a2, void *a3)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1407df780(a2, a1, a3);
}

void *sub_1407df750(struct s_1407df750_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_1407dfbe0(a1->f0x14_32, a1->f0x18_64, a2, 1);
    return (void *)((uint64_t)(uint32_t)v1 * 56 + a1->f0x28_64);
}

int32_t sub_1407df780(struct s_1407df780_0 *a1, struct s_1407df780_1 *a2, void *a3)
{
    struct s_144d9f880_0 *v1;
    void *v2;
    struct s_144d9f880_0 *v3;
    uint32_t v4;
    uint128_t v5;
    uint64_t v6;

    v1 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146ac0540;
    if (__builtin_expect(!!((uint8_t)sub_144d9f880(v1, v2) != 0), 0)) {
        return sub_143c44c50(a1->f0x9c_32, a2->f0x8_32, a2->f0xc_32, a3);
    }
    v3 = (struct s_144d9f880_0 *)VCALL(a2, 1)(a2, v2);
    if ((uint8_t)sub_144d9f880(v3, *(uint64_u *)&g_146ac05a0) == 0) {
        return 0;
    }
    v4 = a2->f0x8_32;
    if (v4 == 1) {
        return sub_1407df830(a1->f0x9c_32, a3);
    }
    if (v4 == 0) {
        v5 = ((float (*)(FD_ANYARGS))sub_1407df8d0)(a1,   &v6);
        *(uint32_u *)a3 = v5;
        return (v6 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

struct class_14659e650 *class_1463d2b90__vf1(void)
{
    return *(ptr_u *)&g_146ac05a0;
}

int8_t sub_1407df830(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v12;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = sub_144d9fa40(a1);
    if (v1 != 0) {
        v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v3 = (void *)(v1 + v2);
        v4 = *(uint8_t *)(v3 + 24);
        if (__builtin_expect(!!(v4 == 30), 0)) {
            v5 = *(uint8_t *)(v3 + 25);
            if (v5 != 30) {
                v6 = v5;
            } else {
                v7 = *(uint8_t *)(v3 + 26);
                if (v7 != 30) {
                    v6 = v7;
                } else {
                    v8 = *(uint8_t *)(v3 + 27);
                    if (v8 != 30) {
                        v6 = v8;
                    } else {
                        v9 = *(uint8_t *)(v3 + 28);
                        if (v9 != 30) {
                            v6 = v9;
                        } else {
                            v10 = *(uint8_t *)(v3 + 29);
                            if (v10 == 30) {
                                v11 = 0;
                                return v11 & (uint8_t)v2;
                            }
                            v6 = v10;
                        }
                    }
                }
            }
        } else {
            v6 = v4;
        }
        v2 = *(uint64_u *)(v1 + ((uint64_t)v6 << 3) + 160);
        if (v2 == 0) {
            v11 = 0;
            return v11 & (uint8_t)v2;
        }
        v12 = sub_144efd710(v2 + 168, 0x833288fb4c36e931, a2);
        v11 = 1;
        v2 = (uint32_t)v12;
        return v11 & (uint8_t)v2;
    }
    return 0;
}

float sub_1407df8d0(struct s_1407df8d0_0 *a1)
{
    struct s_1407df8d0_33 *v1;
    struct s_14522cf70_0 *v2;
    float v3, v5;
    uint128_t v4;
    uint32_t local_4c;
    uint8_t local_48[28];

    sub_1407df9b0(&local_4c, a1->f0x20_64);
    v1 = (struct s_1407df8d0_33 *)sub_1407df9d0(local_4c);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0), 0)) {
            if ((*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43) & 8) != 0) {
                v1 = *(ptr_u *)&g_149e40720;
            } else {
                v1 = *(ptr_u *)&g_149e40728;
            }
        } else {
            v1 = NULL;
        }
    }
    v2 = (struct s_14522cf70_0 *)sub_144e726b0(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 1.0f;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v2,   &v4);
        v3 = as_f32((uint32_t)v4);
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_48);
        v5 = as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_48[24] - *(float_u *)&local_48[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    } else {
        v5 = as_f32(v1->f0x10_32);
    }
    return v5 * v3;
}

void sub_1407df9b0(void *a1, struct s_14038d8d0_0 *a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_14038d8d0(a2);
    if (v1 == 1) {
        v2 = *(uint32_u *)&g_149e40738;
    } else if (v1 != 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_149e40734;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void *sub_1407df9d0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_149e40718;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e40710;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void sub_1407dfa40(struct s_1407dfa40_0 *a1, uint128_t a2, uint128_t a3, void *a4)
{
    int32_t v1, v5, v7, v11, v12, v15, v16, v17, v18;
    uint64_t v2, v3, v8, v10, v14, v23, v25;
    float v4, v21, v22, v24, v26, v27, v28, v29, v30, v31, v32;
    void *v6, *v9, *v13, *v19, *v20;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 0) {
            return;
        }
        v2 = sub_1407dfbe0(a1->f0xc_32, a1->f0x10_64, a2, 1);
        v3 = sub_1407dfbe0(a1->f0x1c_32, a1->f0x20_64, a3, 1);
        v4 = *(float_u *)(*(uint64_u *)(a1->f0x30_64 + ((uint64_t)(uint32_t)v2 << 4) + 8) + ((uint64_t)(uint32_t)v3 << 2));
    } else {
        v5 = a1->f0xc_32;
        v6 = (void *)a1->f0x10_64;
        v7 = a1->f0x1c_32;
        v8 = sub_1407dfbe0(v5, v6, a2, 0);
        v9 = (void *)a1->f0x20_64;
        v10 = sub_1407dfbe0(v7, v9, a3, 0);
        v11 = (uint32_t)v8 + 1;
        v12 = v5 - 1;
        v13 = (void *)a1->f0x30_64;
        v14 = (uint32_t)v8;
        v15 = v11 < v12 ? v11 : v12;
        v16 = v10 + 1;
        v17 = v7 - 1;
        v18 = v16 < v17 ? v16 : v17;
        v19 = *(ptr_u *)(v13 + (v14 << 4) + 8);
        v20 = *(ptr_u *)(v13 + ((uint64_t)v15 << 4) + 8);
        if ((uint32_t)v8 == v15) {
            v21 = 1.0f;
        } else {
            v22 = *(float_u *)(v6 + (v14 << 2));
            v21 = (as_f32((uint32_t)a2) - v22) / (*(float_u *)(v6 + ((uint64_t)v15 << 2)) - v22);
        }
        v23 = (uint64_t)(uint32_t)v10 << 2;
        v24 = *(float_u *)(v19 + v23);
        v25 = (uint64_t)v18 << 2;
        v26 = *(float_u *)(v19 + v25);
        v27 = *(float_u *)(v20 + v23);
        v28 = *(float_u *)(v20 + v25);
        if ((uint32_t)v10 == v18) {
            v29 = 1.0f;
        } else {
            v30 = *(float_u *)(v9 + v23);
            v29 = (as_f32((uint32_t)a3) - v30) / (*(float_u *)(v9 + v25) - v30);
        }
        v31 = 1.0f - v21;
        v32 = f32_fma(v31, v24, v21 * v27);
        v4 = f32_fma(v29, f32_fma(v21, v28, v31 * v26) - v32, v32);
    }
    *(float_u *)a4 = v4;
    return;
}

int32_t sub_1407dfbe0(uint64_t a1, void *a2, float a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1 - 1;
    if (a3 >= *(float_u *)(a2 + ((uint64_t)v1 << 2))) {
        return v1;
    }
    if ((uint32_t)a1 < 2) {
        v2 = 0;
    } else {
        v3 = 1;
        for (;;) {
            if (*(float_u *)(a2 + (v3 << 2)) > a3) break;
            v3 = v3 + 1;
            if ((uint32_t)a1 == v3) {
                v2 = 0;
                goto L_b7;
            }
        }
        v2 = (uint32_t)v3 - 1;
    }
L_b7:
    if (__builtin_expect(!!(a4 == 1), 0)) {
        if (v2 < v1) {
            v4 = a2 + ((uint64_t)v2 << 2);
            if (a3 - *(float_u *)v4 > *(float_u *)(v4 + 4) - a3) {
                v2 = v2 + 1;
            }
        }
    }
    return v2;
}

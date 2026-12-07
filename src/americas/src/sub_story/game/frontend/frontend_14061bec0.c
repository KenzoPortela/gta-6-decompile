#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_1400602a0.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/network/network_142094590.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/stats/stats_145348210.h"

void sub_14061bec0(struct s_14061bec0_0 *a1, struct s_14061bec0_1 *a2)
{
    uint64_t r13;
    void *v1, *v8, *v12, *v20, *v21;
    uint32_t v2, v5, v11, v19, v23, v26, v31, v34;
    struct s_14061c320_1 *v3;
    struct s_14061bec0_32 *v4;
    float v6, v29;
    uint64_t v7, v9, v13, v14, v17, v24, v25, v28, v32, v33, v36, v37;
    struct s_14061bec0_37 *v10;
    struct s_14061bec0_33 *v15;
    struct s_14061bec0_34 *v16;
    uint8_t v18, v38;
    struct s_14061bec0_35 *v22, *v30;
    struct s_14061bec0_39 *v27;
    struct s_14061bec0_36 *v35;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    VCALL(v1, 18)(v1);
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_14061c320_1 *)sub_14509f480(v2);
    local_60 = (uint64_t)v3;
    v4 = (struct s_14061bec0_32 *)sub_144db7b80(v2);
    local_78 = (uint64_t)a1;
    local_70 = (uint64_t)a2;
    if (v4 != NULL) {
        if (v4->f0x70_f32 >= 1.0f) {
            a1->f0x62_8 = a1->f0x62_8 | 0xc;
            v5 = a2->f0x2c_32;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                r13 = (r13 & 0xffffffffffffff00) | 1;
                v6 = 0.0f;
                goto L_b4;
            }
            v7 = (uint64_t)v5 << 3;
            v8 = (void *)a2->f0x30_64;
            v9 = 0;
            v6 = 0.0f;
            do {
                v10 = *(ptr_u *)(v8 + v9);
                r13 = (r13 & 0xffffffffffffff00) | 1;
                v6 = f32_max_x86(v6, *(float_u *)(v10->f0xe0_64 + 12));
                sub_14061c290(v10, 1);
                sub_1450436f0(v10, 0);
                a1->f0x62_8 = a1->f0x62_8 | 8;
                sub_14061c2c0(v10, 0);
                v9 = v9 + 8;
                v10->f0xf8_32 = (v10->f0xf8_32 & 0xfffff7ff) | ((*(uint32_u *)(v10->f0xe0_64 + 160) >> 15) & 0x800);
            } while (v7 != v9);
            goto L_b4;
        }
    }
    v11 = a2->f0x2c_32;
    if (__builtin_expect(!!(v11 == 0), 1)) {
        r13 = 0;
        v6 = 0.0f;
    } else {
        v12 = (void *)a2->f0x30_64;
        v13 = (uint64_t)v11 << 3;
        local_68 = (uint64_t)v12;
        v14 = 0;
        v6 = 0.0f;
        do {
            v15 = *(ptr_u *)(v12 + v14);
            v16 = (struct s_14061bec0_34 *)v15->f0xe0_64;
            v6 = f32_max_x86(v6, v16->f0xc_f32);
            v17 = sub_14061c320(v4, v3, v16);
            sub_14061c290(v15, (uint8_t)v17);
            sub_1450436f0(v15, (uint8_t)v17 ^ 1);
            v18 = a1->f0x62_8;
            a1->f0x62_8 = (v18 & 0xf7) | ((((v18 & 8) >> 3) | (uint8_t)v17) << 3);
            sub_14061c2c0(v15, 0);
            v14 = v14 + 8;
            v15->f0xf8_32 = (v15->f0xf8_32 & 0xfffff7ff) | ((*(uint32_u *)(v15->f0xe0_64 + 160) >> 15) & 0x800);
        } while (v13 != v14);
        r13 = 0;
    }
L_b4:
    v19 = a2->f0x3c_32;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = (void *)a2->f0x40_64;
        v21 = v20 + ((uint64_t)v19 << 3);
        local_68 = (uint64_t)v21;
        if ((uint8_t)r13 != 0) {
            for (;;) {
                v22 = *(ptr_u *)v20;
                v23 = v22->f0xf4_32;
                if (v23 != 0) {
                    v24 = 0;
                    v25 = 68;
                    v26 = v23;
                    do {
                        v27 = (struct s_14061bec0_39 *)sub_144fdebb0(v22->f0xe4_32, v22->f0xe8_64, (uint32_t)v24);
                        if (v27 == NULL) goto continue_b29;
                        if (__builtin_expect(!!((uint8_t)sub_14509f520(v27->f0xf0_32) != 0), 0)) {
                            v6 = f32_max_x86(v6, v27->f0xc_f32);
                            v28 = v22->f0xf8_64 + v25;
                            *(uint8_t *)v28 = *(uint8_t *)v28 | 1;
                            a1->f0x62_8 = a1->f0x62_8 | 8;
                            v26 = v22->f0xf4_32;
                        }
                    continue_b29:
                        v24 = v24 + 1;
                        v25 = v25 + 80;
                    } while (v24 < v26);
                }
                v20 = v20 + 8;
                if (v20 == v21) {
                    v29 = v6;
                    break;
                }
            }
        } else {
            local_70 = (uint64_t)v4;
            for (;;) {
                v30 = *(ptr_u *)v20;
                v31 = v30->f0xf4_32;
                if (v31 != 0) {
                    v32 = 0;
                    v33 = 68;
                    v34 = v31;
                    do {
                        v35 = (struct s_14061bec0_36 *)sub_144fdebb0(v30->f0xe4_32, v30->f0xe8_64, (uint32_t)v32);
                        if (v35 == NULL) goto continue_b13;
                        if (__builtin_expect(!!((uint8_t)sub_14509f520(v35->f0xf0_32) != 0), 0)) {
                            v6 = f32_max_x86(v6, v35->f0xc_f32);
                            v36 = sub_14061c320(v4, v3, v35);
                            v37 = v30->f0xf8_64 + v33;
                            *(uint8_t *)v37 = (*(uint8_t *)v37 & 0xfe) | (uint8_t)v36;
                            v38 = a1->f0x62_8;
                            a1->f0x62_8 = (v38 & 0xf7) | ((((v38 & 8) >> 3) | (uint8_t)v36) << 3);
                            v34 = v30->f0xf4_32;
                        }
                    continue_b13:
                        v32 = v32 + 1;
                        v33 = v33 + 80;
                    } while (v32 < v34);
                }
                v20 = v20 + 8;
                if (__builtin_expect(!!(v20 == v21), 0)) {
                    v29 = v6;
                    break;
                }
            }
        }
    } else {
        v29 = v6;
    }
    sub_145071240(a1->f0x8_64 & 0xfffffffffffffff0, v29 > 0.0f ? (uint32_t)f32_to_i64_trunc(v29) : 20);
    sub_144fcfa70(a1);
    sub_14061c3e0(a1);
    sub_145348210(a1); return;
}

uint64_t sub_14061c290(struct s_14061c290_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14061c290_16 *v2;

    if (__builtin_expect(!!((a1->f0xf9_8 & 1) == 0), 0)) {
        v1 = (a1->f0xf0_8 & 0xfe) | a2;
        a1->f0xf0_8 = v1;
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_14061c290_16 *)a1->f0xf0_64;
    v2->f0x1_8 = (v2->f0x1_8 & 0xfe) | a2;
    return (uint64_t)v2;
}

void sub_14061c2c0(struct s_14061c2c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_14061c2c0_32 *v2;

    v1 = a1->f0xf8_32;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0xf8_32 = v1 | 0x20000;
        v2 = *(ptr_u *)&g_14a9ec958;
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x11c_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        return;
    }
    a1->f0xf8_32 = v1 & 0xfffdffff;
    return;
}

int32_t sub_14061c320(struct s_14061c510_0 *a1, struct s_14061c320_1 *a2, struct s_14061c320_2 *a3)
{
    struct s_14061c320_32 *v1;
    float v2, v4;
    uint64_t v3;
    uint128_t v5;
    struct s_14061c320_34 *v6;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_14061c320_32 *)sub_14061c510(a1, a3->f0x110_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_f32;
    v3 = v1->f0x8_64;
    if (v3 == 0) {
        v3 = *(uint64_u *)(v1->f0x0_64 + 16) + 8;
    }
    v4 = v2 / *(float_u *)v3;
    v5 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    if (a2 != NULL) {
        v6 = (struct s_14061c320_34 *)sub_144e9db80(a2->f0x14_32, a2->f0x18_64, a3->f0xa0_32);
        if (v6 != NULL) {
            sub_14061c450(v6, v5);
            v6->f0x1e_16 = a3->f0x121_8;
        }
    }
    return (uint32_t)(as_f32((uint32_t)v5) == 1.0f);
}

void sub_14061c3e0(struct s_14061c3e0_0 *a1)
{
    struct s_14061c3e0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = (struct s_14061c3e0_32 *)sub_145162130(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x61_8;
    a1->f0x61_8 = v2 & 0xfb;
    v3 = v1->f0x2c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v1->f0x30_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    while ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v4 + v6) + 224) + 240) & 8) == 0) {
        v6 = v6 + 8;
        if (__builtin_expect(!!(v5 == v6), 1)) {
            return;
        }
    }
    a1->f0x61_8 = v2 | 4;
    return;
}

uint64_t sub_14061c450(struct s_14061c460_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    return ((uint64_t (*)(FD_ANYARGS))sub_14061c460)(a1, (uint16_t)(uint32_t)v1);
}

void sub_14061c460(struct s_14061c460_0 *a1, uint16_t a2)
{
    a1->f0x24_16 = a2;
    return;
}

void sub_14061c470(struct s_14061c470_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    struct s_14061c470_32 *v2;
    struct s_14061c470_33 *v3;
    uint64_t v6;
    uint32_t local_24;

    v1 = a3 & 0x7f;
    if (v1 != 64) {
        sub_1400602a0(&local_24, v1);
        v2 = (struct s_14061c470_32 *)sub_14006bd30(a1->f0x6c_32, a1->f0x70_64, local_24);
        if (v2 == NULL) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v3 = (struct s_14061c470_33 *)v2->f0x8_64;
        v4 = (a3 >> 7) & 0x7f;
        if (v4 >= v3->f0x94_32) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)(v3->f0x98_64 + (uint64_t)v4 * 24);
        }
    } else {
        v6 = sub_142094590(a1->f0x88_32, a1->f0x90_64, (a3 >> 7) & 0x7f);
        if (v6 == 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v5 = *(uint32_u *)v6;
    }
    *(uint32_u *)a2 = v5;
    return;
}

void *sub_14061c510(struct s_14061c510_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v12;
    void *v2;
    uint64_t v3, v7, v10;
    struct s_14061c510_32 *v4;
    struct s_14061c510_33 *v5;
    struct s_14061c510_34 *v6;
    int32_t v9, v11;

    v1 = a1->f0x14c_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x150_64;
    v3 = ((uint64_t)v1 << 5) + (uint64_t)v2;
    do {
        v4 = *(ptr_u *)v2;
        v5 = *(ptr_u *)(v2 + 8);
        v6 = (struct s_14061c510_34 *)v4->f0x8_64;
        if (v5 == NULL) {
            v7 = *(uint32_u *)(v4->f0x10_64 + 12);
        } else {
            v7 = v5->f0x4_32;
        }
        v8 = *(uint32_u *)(v6->f0x30_64 + v7 * 24);
        if (v8 != 0x6897f5c3 && v8 != 0xa8cb8331) goto continue_b9;
        v9 = *(uint32_u *)(v4->f0x10_64 + 28);
        if (v9 == 0 || (v4->f0x18_8 & 1) == 0) goto continue_b9;
        v10 = 0;
        do {
            if (*(uint32_u *)(sub_1452c83e0(v4, (uint32_t)v10) + 4) == a2) {
                return v2;
            }
            v11 = (uint32_t)v10 + 1;
            if (v11 >= v9) {
                v10 = (uint32_t)v11;
                continue;
            }
            v10 = (uint32_t)v11;
            while ((int32_t)(v10 - 1) > 30 || !((*(uint32_u *)((void *)v4 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 24) >> ((uint32_t)v10 & 0x1f)) & 1)) {
                v12 = (uint32_t)v10 + 1;
                if ((uint32_t)v9 == v12) goto continue_b9;
                v10 = v12;
            }
        } while ((uint32_t)v10 != (uint32_t)v9);
    continue_b9:
        v2 = v2 + 32;
    } while ((uint64_t)v2 != v3);
    return NULL;
}

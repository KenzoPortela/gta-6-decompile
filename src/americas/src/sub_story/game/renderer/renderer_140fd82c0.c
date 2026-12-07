#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/physics/physics_140053b90.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"

void sub_140fd82c0(struct s_140fd8470_1 *a1, struct s_140fd82c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v6, v9, v10;
    uint64_t v2, v7;
    void *v3, *v11, *v12;
    struct s_140fd82c0_32 *v5;
    struct s_140fd82c0_33 *v8;
    struct s_140fd82c0_34 *v13;

    v1 = *(uint32_u *)&g_14a226be4;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_14a226be0), 0)) {
        if (a2 != NULL) {
            a2->f0xa0_32 = a2->f0xa0_32 - 1;
        }
    } else {
        *(uint32_u *)&g_14a226be4 = v1 + 1;
        v2 = (uint64_t)v1 * 656;
        v3 = (void *)g_14a226bf0 + v2;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(uint64_u *)(g_14a226c10 + v2) = 0;
        *(v256_u *)(g_14a226c80 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a226c20 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a226c40 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a226c60 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a226c90 + v2) = v256(0, 0, 0, 0);
        *(uint32_u *)(g_14a226cb0 + v2) = 0xffffffff;
        *(uint32_u *)(g_14a226cb8 + v2) = 0xfffcffff;
        *(uint32_u *)(g_14a226cf0 + v2) = 0;
        *(uint32_u *)(g_14a226dbc + v2) = 0xffffffff;
        *(uint64_u *)(g_14a226dc0 + v2) = 32;
        *(uint16_u *)(g_14a226e50 + v2) = 0xffff;
        v4 = *(uint32_u *)&g_14a21b798;
        *(uint32_u *)&g_14a21b798 = v4 + 1;
        sub_140fd8470(v3, a1, a2, a3, v4);
        sub_140fd8430(a3);
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            *(uint8_t *)&g_14a49ec78 = 1;
            return;
        }
        v6 = v5->f0x4_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            *(uint8_t *)&g_14a49ec78 = 1;
            return;
        }
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            *(uint8_t *)&g_14a49ec78 = 1;
            return;
        }
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
            *(uint8_t *)&g_14a49ec78 = 1;
            return;
        }
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) {
            *(uint8_t *)&g_14a49ec78 = 1;
            return;
        }
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
            v13 = *(ptr_u *)(v12 + 40);
            if (v13 != NULL && (int16_t)v13->f0x14_16 < 0) {
                sub_14143eab0(v12);
            }
        }
        *(uint8_t *)&g_14a49ec78 = 1;
    }
    return;
}

void sub_140fd8430(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint16_t v5;

    if ((uint32_t)a1 == 0) {
        __trap("bp");
    }
    v1 = a1 - 0x10000;
    v2 = v1 >> 16;
    if (v1 > 0x9c3ffff) {
        __trap("bp");
    }
    v3 = (uint64_t)v2 << 1;
    if (*(uint16_u *)(g_14a49c560 + v3) != (uint16_t)a1) {
        __trap("bp");
    }
    v4 = v3 + (uint64_t)g_14a49d8e8;
    v5 = atomic_add16(v4, 1);
    return;
}

uint64_t sub_140fd8465(void)
{
    return sub_140fd846a();
}

uint64_t sub_140fd846b(void)
{
    return sub_140fd8447();
}

uint64_t sub_140fd846e(void)
{
    return sub_140fd845a();
}

void sub_140fd8470(struct s_140fd8470_0 *a1, struct s_140fd8470_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v12, v21, v23;
    void *v2, *v3, *v4, *v5;
    uint64_t v6, v7, v8, v10, v11, v15, v19, v22, v24, v28, v30;
    uint128_t v9;
    struct s_140fd8470_32 *v13;
    uint16_t v14, v16, v18, v20;
    struct s_1400b2470_0 *v17;
    float v25, v27, v29;
    struct s_140fd8470_33 *v26;

    v1 = a5;
    v2 = (void *)a2 + 48;
    a1->f0x0_64 = (uint64_t)a3;
    v3 = (void *)a2 + 64;
    v4 = (void *)a2 + 80;
    v5 = (void *)a2 + 96;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)v2;
        *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)v3;
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)v4;
        *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)v5;
        sub_144e76290(a1);
    } else {
        *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)v2;
        *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)v3;
        *(uint128_t *)((void *)a1 + 144) = *(uint128_t *)v4;
        *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)v5;
    }
    *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)((void *)a2 + 112);
    a1->f0xcc_32 = a4;
    a1->f0xd0_32 = a2->f0xa0_32;
    v6 = a2->f0xa4_64;
    a1->f0xd8_64 = v6;
    a1->f0xd4_32 = 0;
    v7 = *(uint64_u *)&g_14ab4e7c0;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v8;
    a1->f0xe4_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), 2.3841864e-8f, 1.0f);
    v9 = *(uint128_t *)((void *)a2 + 192);
    *(uint128_u *)((void *)a1 + 232) = v_shuffle64x2(v_shuffle32x4(v9, (uint128_t)a2->f0xb0_32, 0, 4, 2, 3), *(uint128_u *)((void *)a2 + 180), 0, 2);
    a1->f0x154_32 = a2->f0xbc_32;
    a1->f0x20_64 = a2->f0x20_64;
    v10 = a2->f0xcc_64;
    a1->f0x140_64 = ((uint64_t)(uint32_t)v10 << 32) | (uint32_t)(v10 >> 32);
    a1->f0x148_32 = 0;
    a1->f0x14c_32 = a2->f0xd4_32;
    a1->f0x134_32 = 0;
    a1->f0x138_32 = a2->f0xd8_32;
    a1->f0x120_32 = a2->f0xe0_32;
    v11 = a2->f0xe8_64;
    a1->f0x128_64 = ((uint64_t)(uint32_t)v11 << 32) | (uint32_t)(v11 >> 32);
    a1->f0x130_32 = a2->f0xe4_32;
    a1->f0x13c_32 = a2->f0xf0_32;
    a1->f0x150_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xfc_8 = (uint8_t)(v9 >> 32);
    a1->f0x180_32 = 0;
    a1->f0x100_32 = a2->f0xc8_32;
    v12 = a2->f0x84_32;
    a1->f0xc0_32 = v12;
    a1->f0xc4_8 = (uint8_t)(v12 >> 24);
    if (as_f32((uint32_t)v6) > 0.0f) {
        a1->f0xc0_32 = v12 & 0xffffff;
    }
    a1->f0x285_8 = a2->f0xfc_8;
    a1->f0xc8_32 = a2->f0x80_32;
    v13 = (struct s_140fd8470_32 *)a2->f0x8_64;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_t *)a2;
    a1->f0xc5_8 = a2->f0x10_8;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0xc6_8 = a2->f0x28_8;
    a1->f0xc7_8 = 0;
    if (__builtin_expect(!!((void *)&a1->f0x260_16 != &a2->f0x88_16), 1)) {
        v14 = a2->f0x88_16;
        if (__builtin_expect(!!(v14 < 8964), 0)) {
            v15 = ((uint64_t)v14 << 1) + (uint64_t)g_149e4a210;
            v16 = atomic_add16(v15, 1);
        }
        v17 = (struct s_1400b2470_0 *)sub_144fab510();
        v18 = a1->f0x260_16;
        if (__builtin_expect(!!(v18 < 8964), 0)) {
            v19 = ((uint64_t)v18 << 1) + (uint64_t)g_149e4a210;
            v20 = atomic_add16(v19, 0xffff);
            if (v20 == 1) {
                sub_1400b2470(v17, v18);
            }
        }
        a1->f0x260_16 = a2->f0x88_16;
        v13 = (struct s_140fd8470_32 *)a1->f0x10_64;
    }
    a1->f0x264_32 = a2->f0x8c_32;
    *(uint128_t *)((void *)a1 + 624) = *(uint128_t *)((void *)a2 + 144);
    a1->f0x284_8 = 0;
    a1->f0xf8_32 = v13->f0x90_32;
    a1->f0x280_32 = v1;
    if (a2->f0x104_32 != 0) {
        v21 = a1->f0x1d4_32;
        v22 = 0;
        do {
            v23 = v21 + 1;
            a1->f0x1d4_32 = v23;
            v24 = v22 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v21 << 2) + 472) = *(uint32_u *)((void *)a2 + (v22 << 2) + 264);
            v21 = v23;
            v22 = v24;
        } while (v22 < a2->f0x104_32);
    }
    sub_140fd8890(a1, a2);
    v25 = a1->f0xf0_f32;
    a1->f0x144_32 = *(uint32_u *)((a1->f0x258_32 & 0x200) == 0 ? (uint64_t)&a1->f0x144_32 : (f32_unordered(v25, 0.0f) ? (uint64_t)&a1->f0x144_32 : (f32_lessgreater(v25, 0.0f) ? (uint64_t)&a1->f0x144_32 : (uint64_t)&a1->f0x140_64)));
    v26 = *(ptr_u *)(a1->f0x10_64 + 16);
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        v27 = v26->f0x38_f32;
        v29 = (v26->f0x3c_f32 - v27) * 1.1920929e-7f;
        v28 = *(uint64_u *)&g_14ab4e7c0;
        v30 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v30;
        a1->f0x158_f32 = f32_fma((float)(int32_t)((uint32_t)v30 & 0x7fffff), v29, v27);
    }
    return;
}

void sub_140fd8890(struct s_140fd8890_0 *a1, struct s_140fd8890_1 *a2)
{
    uint64_t r8;
    uint32_t v1, v2, v3, v5, v9, v10, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v28,
        v29, v30, v31, v35, v38, v39, v41, v42, v43, v44;
    struct s_140fd8890_32 *v4;
    struct s_140fd8890_33 *v6;
    bool v7, v33, v34;
    uint8_t v8, v13, v14, v26, v27, v32;
    struct s_140fd8890_34 *v19;
    uint64_t v36;
    struct s_140fd8890_35 *v37;
    void *v40;

    v1 = (uint32_t)a2->f0xac_8 << 1;
    a1->f0x258_32 = v1;
    if (a2->f0xad_8 != 1) {
        v2 = v1;
    } else {
        v3 = v1 | 4;
        a1->f0x258_32 = v3;
        v2 = v3;
    }
    v4 = (struct s_140fd8890_32 *)a1->f0x10_64;
    if (v4->f0x18_64 != 0) {
        v5 = v2 | 8;
        a1->f0x258_32 = v5;
        v2 = v5;
    }
    v6 = (struct s_140fd8890_33 *)a1->f0x0_64;
    v7 = v6 == NULL;
    if (!v7) {
        v8 = v6->f0x0_8;
        if (v8 == 2) {
            r8 = 16;
            v9 = v2 | (uint32_t)r8;
            a1->f0x258_32 = v9;
            v2 = v9;
        } else if (v8 == 4) {
            r8 = 16;
            v10 = v2 | (uint32_t)r8;
            a1->f0x258_32 = v10;
            v2 = v10;
        } else if (v8 != 3) {
            r8 = 16;
        } else if ((v6->f0xa4_8 & 1) != 0) {
            r8 = 48;
        } else {
            r8 = 48;
            v11 = v2 | (uint32_t)r8;
            a1->f0x258_32 = v11;
            v2 = v11;
        }
        if (v6->f0x8_64 != 0) {
            v12 = v2 | 0x40000;
            a1->f0x258_32 = v12;
            v2 = v12;
        }
    }
    v13 = v4->f0x99_8;
    if ((v13 & 2) == 0) {
        v14 = v13;
    } else {
        v15 = v2 | 0x80;
        a1->f0x258_32 = v15;
        v14 = v4->f0x99_8;
        v2 = v15;
    }
    if ((v14 & 0x20) != 0) {
        v16 = v2 | 0x100;
        a1->f0x258_32 = v16;
        v2 = v16;
    }
    if (a2->f0xf8_8 == 1) {
        v17 = v2 | 0x200;
        a1->f0x258_32 = v17;
        v2 = v17;
    }
    if (a2->f0xf9_8 == 1) {
        v18 = v2 | 0x1000;
        a1->f0x258_32 = v18;
        v2 = v18;
    }
    v19 = (struct s_140fd8890_34 *)v4->f0x20_64;
    if (v19 == NULL) {
        v20 = v2;
    } else {
        v21 = v2 | 0x400;
        a1->f0x258_32 = v21;
        if (v19->f0xe0_8 != 1) {
            v20 = v21;
        } else {
            v22 = v2 | 0x2400;
            a1->f0x258_32 = v22;
            v23 = v22;
            v20 = v23;
        }
    }
    if ((a2->f0x188_8 & 1) != 0) {
        v24 = v20 | 0x800;
        a1->f0x258_32 = v24;
        v20 = v24;
    }
    if ((int8_t)v4->f0x99_8 <= -1) {
        v25 = v20 | 0x4000;
        a1->f0x258_32 = v25;
        v20 = v25;
    }
    v26 = a2->f0x188_8;
    if ((v26 & 4) == 0) {
        v27 = v26;
    } else {
        v28 = v20 | 0x20000;
        a1->f0x258_32 = v28;
        v27 = a2->f0x188_8;
        v20 = v28;
    }
    if ((v27 & 8) != 0) {
        v29 = v20 | 0x80000;
        a1->f0x258_32 = v29;
        v27 = a2->f0x188_8;
        v20 = v29;
    }
    if ((v27 & 0x10) != 0) {
        v30 = v20 | 0x100000;
        a1->f0x258_32 = v30;
        v20 = v30;
    }
    if ((a2->f0x189_8 & 1) != 0) {
        v31 = v20 | 0x8000;
        a1->f0x258_32 = v31;
        v20 = v31;
    }
    v32 = a1->f0xfc_8;
    if (__builtin_expect(!!(v32 != 19), 0)) {
        v33 = a1->f0x100_32 == 0;
        v34 = v32 != 1;
        if (!v7 && (v34 & v33) == 0) {
            v35 = v6->f0x4_32;
            v36 = (uint64_t)v35 & 0x1ffff;
            if (v36 != 0x1ffff) {
                v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                if (v37 != NULL) {
                    v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                    if (((v38 >> 17) & 0x3ff) == v35 >> 22) {
                        v39 = v37->f0x30_32;
                        if ((v38 & v39) == v39) {
                            v40 = (void *)v37->f0x0_64;
                            if (v40 != NULL && *(uint8_t *)(v40 + (uint32_t)v36 * v37->f0x8_32 + 48) == 2) {
                                a1->f0x258_32 = v20 | 0x200000;
                            }
                        }
                    }
                }
            }
        }
    } else {
        a1->f0x258_32 = v20 | 0x200000;
    }
    a1->f0x25c_32 = 0;
    v41 = (a2->f0x188_32 << 3) & 0x10;
    a1->f0x25c_32 = v41;
    v42 = ((uint32_t)a2->f0x188_8 & 0x40) | v41;
    a1->f0x25c_32 = v42;
    v43 = ((uint32_t)a2->f0x188_8 & 0xffffff80) | v42;
    a1->f0x25c_32 = v43;
    v44 = (((uint32_t)a2->f0x189_8 << 4) & 0x20) | v43;
    a1->f0x25c_32 = v44;
    a1->f0x25c_32 = (((uint32_t)a2->f0x189_8 & 4) << 7) | v44;
    return;
}

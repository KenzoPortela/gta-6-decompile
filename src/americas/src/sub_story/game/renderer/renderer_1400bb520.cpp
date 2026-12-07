#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/renderer/renderer_144f466b0.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

void sub_1400bb520(void *a1)
{
    if ((*(uint8_t *)a1 & 1) != 0) {
        return;
    }
    sub_1400bb790(((struct s_1400bb790_0 *)(((char *)(a1)) + 16))); return;
}

void sub_1400bb530(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)a1 != 0), 0)) {
        return;
    }
    sub_1400bba30(((struct s_1400bba30_0 *)(((char *)(a1)) + 16))); return;
}

void sub_1400bb540(struct s_1400bb540_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x91_8 & 4) == 0), 0)) {
        return;
    }
    sub_1400bb5d0(((struct s_1400bb5d0_0 *)(sub_145032b30(a1)))); return;
}

void sub_1400bb570(void *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)a1;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_1400bb5d0(((struct s_1400bb5d0_0 *)(((char *)(a1)) + 16)));
        v2 = *(uint32_u *)a1;
    }
    if ((v2 & 2) != 0) {
        sub_1400bba30(((struct s_1400bba30_0 *)(((v2 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a1 + 240) + 16))); return;
    }
    return;
}

void sub_1400bb5b0(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 16;
    if ((*(uint8_t *)a1 & 1) == 0) {
        sub_1400bbc10(((struct s_1400bbc10_0 *)(v1))); return;
    }
    sub_1400bb5d0(((struct s_1400bb5d0_0 *)(v1))); return;
}

void sub_1400bb5d0(struct s_1400bb5d0_0 *a1)
{
    void *v1, *v7, *v8, *v14, *v15;
    uint128_t v2, v9, v10, v16, v17, v18;
    struct s_1400bb5d0_32 *v3;
    struct s_1400bb5d0_33 *v4;
    struct s_1400bb5d0_0 *v5;
    uint8_t v6, v11, v12, v19;
    int8_t v13;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = ((char *)((void *)a1)) + 192;
    v2 = *(uint128_t *)v1;
    if (__builtin_expect(!!((v_fcmp_oeq32x4(v2, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return;
    }
    v3 = (struct s_1400bb5d0_32 *)a1->f0x0_64;
    v4 = (struct s_1400bb5d0_33 *)a1->f0x8_64;
    if (v3 == NULL) {
        v5 = a1;
    } else {
        v6 = v3->f0x26e_8;
        v5 = (struct s_1400bb5d0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | v6);
        if (__builtin_expect(!!((v6 & 2) != 0), 0)) {
            v7 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v3)) + 768)), a1->f0xe0_8);
            v5 = (struct s_1400bb5d0_0 *)((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x26e_8);
            v2 = *(uint128_t *)v1;
            v8 = ((char *)(v7)) + 16;
        } else {
            v7 = ((char *)((void *)v3)) + 208;
            v8 = ((char *)((void *)v3)) + 224;
        }
        if ((int8_t)(uint64_t)v5 >= 0) {
            v9 = v_fmuladd32x4(v2, *(uint128_t *)(((char *)((void *)a1)) + 48), *(uint128_u *)v7);
            v10 = v_fmuladd32x4(v2, *(uint128_t *)(((char *)((void *)a1)) + 64), *(uint128_u *)v8);
            if (__builtin_expect(!!(((uint8_t)(uint64_t)v5 & 2) != 0), 0)) {
                v11 = a1->f0xe0_8;
                v5 = ((struct s_1400bb5d0_0 *)(((char *)((void *)v3)) + 768));
                *(uint128_t *)local_48 = v9;
                *(uint128_t *)&local_48[16] = v10;
                sub_145032800(((struct s_140233fd0_0 *)(v5)), v11, local_48);
            } else {
                *(uint128_t *)local_48 = v9;
                VCALL(v3, 7)(v3, local_48);
                local_58 = v10;
                VCALL(v3, 8)(v3, &local_58);
                v5 = (struct s_1400bb5d0_0 *)__clobbered_rcx;
            }
        }
    }
    if (v4 == NULL) {
        return;
    }
    v12 = v4->f0x26e_8;
    v13 = v12;
    if ((v12 & 2) != 0) {
        v14 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v4)) + 768)), a1->f0xe1_8);
        v13 = v4->f0x26e_8;
        v15 = ((char *)(v14)) + 16;
    } else {
        v14 = ((char *)((void *)v4)) + 208;
        v15 = ((char *)((void *)v4)) + 224;
    }
    if (v13 >= 0) {
        v16 = *(uint128_t *)v1;
        v17 = v_fmuladd32x4(v16, *(uint128_t *)(((char *)((void *)a1)) + 112), *(uint128_u *)v14);
        v18 = v_fmuladd32x4(v16, *(uint128_t *)(((char *)((void *)a1)) + 128), *(uint128_u *)v15);
        if ((v13 & 2) != 0) {
            v19 = a1->f0xe1_8;
            *(uint128_t *)local_48 = v17;
            *(uint128_t *)&local_48[16] = v18;
            sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v4)) + 768)), v19, local_48);
        } else {
            *(uint128_t *)local_48 = v17;
            VCALL(v4, 7)(v4, local_48);
            local_58 = v18;
            VCALL(v4, 8)(v4, &local_58);
        }
    }
    return;
}

void sub_1400bb790(struct s_1400bb790_0 *a1)
{
    struct s_1400bb790_32 *v1;
    struct s_1400bb790_33 *v2;
    struct s_1400bb790_0 *v3;
    uint8_t v4, v13, v14, v24;
    void *v5, *v6, *v16, *v17;
    uint128_t v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v22, v23;
    int8_t v15;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = (struct s_1400bb790_32 *)a1->f0x0_64;
    v2 = (struct s_1400bb790_33 *)a1->f0x8_64;
    if (v1 == NULL) {
        v3 = a1;
    } else {
        v4 = v1->f0x26e_8;
        v3 = (struct s_1400bb790_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | v4);
        if (__builtin_expect(!!((v4 & 2) != 0), 0)) {
            v5 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v1)) + 768)), a1->f0x180_8);
            v3 = (struct s_1400bb790_0 *)((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x26e_8);
            v6 = ((char *)(v5)) + 16;
        } else {
            v5 = ((char *)((void *)v1)) + 208;
            v6 = ((char *)((void *)v1)) + 224;
        }
        if ((int8_t)(uint64_t)v3 >= 0) {
            v7 = a1->f0x140_32;
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = a1->f0x144_32;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = v_fmuladd32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v8, *(uint128_t *)(((char *)((void *)a1)) + 80), *(uint128_u *)v5));
            v12 = v_fmuladd32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 128), v_fmuladd32x4(v8, *(uint128_t *)(((char *)((void *)a1)) + 112), *(uint128_u *)v6));
            if (__builtin_expect(!!(((uint8_t)(uint64_t)v3 & 2) != 0), 0)) {
                v13 = a1->f0x180_8;
                v3 = ((struct s_1400bb790_0 *)(((char *)((void *)v1)) + 768));
                *(uint128_t *)&local_48[16] = v12;
                *(uint128_t *)local_48 = v11;
                sub_145032800(((struct s_140233fd0_0 *)(v3)), v13, local_48);
            } else {
                *(uint128_t *)local_48 = v11;
                VCALL(v1, 7)(v1, local_48, v10);
                local_58 = v12;
                VCALL(v1, 8)(v1, &local_58);
                v3 = (struct s_1400bb790_0 *)__clobbered_rcx;
            }
        }
    }
    if (v2 == NULL) {
        return;
    }
    v14 = v2->f0x26e_8;
    v15 = v14;
    if (__builtin_expect(!!((v14 & 2) != 0), 0)) {
        v16 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v2)) + 768)), a1->f0x181_8);
        v15 = v2->f0x26e_8;
        v17 = ((char *)(v16)) + 16;
    } else {
        v16 = ((char *)((void *)v2)) + 208;
        v17 = ((char *)((void *)v2)) + 224;
    }
    if (v15 >= 0) {
        v18 = a1->f0x140_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = a1->f0x144_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_fmuladd32x4(v21, *(uint128_u *)(((char *)((void *)a1)) + 224), v_fmuladd32x4(v19, *(uint128_t *)(((char *)((void *)a1)) + 208), *(uint128_u *)v16));
        v23 = v_fmuladd32x4(v21, *(uint128_u *)(((char *)((void *)a1)) + 256), v_fmuladd32x4(v19, *(uint128_t *)(((char *)((void *)a1)) + 240), *(uint128_u *)v17));
        if ((v15 & 2) != 0) {
            v24 = a1->f0x181_8;
            *(uint128_t *)local_48 = v22;
            *(uint128_t *)&local_48[16] = v23;
            sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v2)) + 768)), v24, local_48);
        } else {
            *(uint128_t *)local_48 = v22;
            VCALL(v2, 7)(v2, local_48, v21);
            local_58 = v23;
            VCALL(v2, 8)(v2, &local_58);
        }
    }
    return;
}

void sub_1400bb970(struct s_1400bb970_0 *a1)
{
    struct s_1400bb970_32 *v1;
    int32_t v2, v5;
    uint64_t v3;
    int64_t v4;

    v1 = (struct s_1400bb970_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x48_32 = 0;
    v2 = v1->f0x24_32;
    if (v2 < 1) {
        return;
    }
    v3 = 48;
    v4 = 0;
    v5 = v2;
    do {
        if (*(uint64_u *)(a1->f0x20_64 + v3) != 0) {
            VCALL(v1, 0)(v1);
            v5 = v1->f0x24_32;
        }
        v4 = v4 + 1;
        v3 = v3 + 64;
    } while (v4 < v5);
    return;
}

void class_14668af90::vf0()
{
    this->f0x44_32 = 0;
    return;
}

void sub_1400bb9e0(void *a1)
{
    uint8_t v1;
    void *v2;

    v1 = *(uint8_t *)a1;
    v2 = ((char *)(a1)) + 16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_1400bbe10(((struct s_1400bbe10_0 *)(v2))); return;
    }
    if (v1 != 1) {
        sub_1400bba30(((struct s_1400bba30_0 *)(v2))); return;
    }
    sub_1400bb5d0(((struct s_1400bb5d0_0 *)(v2))); return;
}

void sub_1400bba00(struct s_1400bbe10_0 *a1)
{
    sub_1400bbe10(a1);
    sub_1400bbe10(((struct s_1400bbe10_0 *)(((char *)((void *)a1)) + 592))); return;
}

void sub_1400bba30(struct s_1400bba30_0 *a1)
{
    uint128_t v1, v4, v5, v10, v11, v17, v18;
    struct s_1400bba30_32 *v2;
    struct s_1400bba30_33 *v3;
    struct s_1400bba30_0 *v6;
    uint8_t v7, v12, v13, v19;
    void *v8, *v9, *v15, *v16;
    int8_t v14;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v2 = (struct s_1400bba30_32 *)a1->f0x0_64;
    v3 = (struct s_1400bba30_33 *)a1->f0x8_64;
    v4 = (uint32_t)v_fsub32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v6 = a1;
    } else {
        v7 = v2->f0x26e_8;
        v6 = (struct s_1400bba30_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | v7);
        if (__builtin_expect(!!((v7 & 2) == 0), 0)) {
            v8 = ((char *)((void *)v2)) + 208;
            v9 = ((char *)((void *)v2)) + 224;
        } else {
            v8 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v2)) + 768)), a1->f0xc8_8);
            v6 = (struct s_1400bba30_0 *)((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x26e_8);
            v9 = ((char *)(v8)) + 16;
        }
        if ((int8_t)(uint64_t)v6 >= 0) {
            v10 = v_fmuladd32x4(v5, *(uint128_t *)(((char *)((void *)a1)) + 48), *(uint128_u *)v8);
            v11 = v_fmuladd32x4(v5, *(uint128_t *)(((char *)((void *)a1)) + 64), *(uint128_u *)v9);
            if (__builtin_expect(!!(((uint8_t)(uint64_t)v6 & 2) == 0), 0)) {
                *(uint128_t *)local_58 = v10;
                VCALL(v2, 7)(v2, local_58);
                local_68 = v11;
                VCALL(v2, 8)(v2, &local_68);
                v6 = (struct s_1400bba30_0 *)__clobbered_rcx;
            } else {
                v12 = a1->f0xc8_8;
                v6 = ((struct s_1400bba30_0 *)(((char *)((void *)v2)) + 768));
                *(uint128_t *)local_58 = v10;
                *(uint128_t *)&local_58[16] = v11;
                sub_145032800(((struct s_140233fd0_0 *)(v6)), v12, local_58);
            }
        }
    }
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v13 = v3->f0x26e_8;
    v14 = v13;
    if ((v13 & 2) != 0) {
        v15 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v3)) + 768)), a1->f0xc9_8);
        v14 = v3->f0x26e_8;
        v16 = ((char *)(v15)) + 16;
    } else {
        v15 = ((char *)((void *)v3)) + 208;
        v16 = ((char *)((void *)v3)) + 224;
    }
    if (v14 >= 0) {
        v17 = v_fmuladd32x4(v5, *(uint128_t *)(((char *)((void *)a1)) + 112), *(uint128_u *)v15);
        v18 = v_fmuladd32x4(v5, *(uint128_t *)(((char *)((void *)a1)) + 128), *(uint128_u *)v16);
        if ((v14 & 2) != 0) {
            v19 = a1->f0xc9_8;
            *(uint128_t *)local_58 = v17;
            *(uint128_t *)&local_58[16] = v18;
            sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v3)) + 768)), v19, local_58);
        } else {
            *(uint128_t *)local_58 = v17;
            VCALL(v3, 7)(v3, local_58);
            local_68 = v18;
            VCALL(v3, 8)(v3, &local_68);
        }
    }
    return;
}

void sub_1400bbbe0(struct s_1400bbbe0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if (a1->f0x0_8 != 1) {
        sub_144f466b0(((struct s_141c47290_0 *)(((char *)((void *)a1)) + 32))); return;
    }
    sub_1400bbc00(((struct s_140179e90_0 *)(a1)), __noarg, a3, ((void *)(a4))); return;
}

void sub_1400bbc00(struct s_140179e90_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    sub_140179e90(a1, 0, 1, ((uint64_t)(a4))); return;
}

void sub_1400bbc10(struct s_1400bbc10_0 *a1)
{
    uint128_t v1, v3, v4, v5, v12, v13, v19, v20;
    uint8_t v2, v9, v14, v15, v21;
    struct s_1400bbc10_32 *v6;
    struct s_1400bbc10_33 *v7;
    struct s_1400bbc10_0 *v8;
    void *v10, *v11, *v17, *v18;
    uint8_t v16;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v2 = a1->f0xa8_8;
    v3 = (uint32_t)v_fsub32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    if (v2 != 2) {
        if (v2 != 0) {
            v5 = *(uint128_u *)(((char *)((void *)a1)) + 208) ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        }
        v4 = v_fadd32x4(v5, v4);
    }
    v6 = (struct s_1400bbc10_32 *)a1->f0x0_64;
    if ((v_fcmp_une32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 384)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v4 = v_fadd32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 352));
    }
    v7 = (struct s_1400bbc10_33 *)a1->f0x8_64;
    if (v6 == NULL) {
        v8 = a1;
    } else {
        v9 = v6->f0x26e_8;
        v8 = (struct s_1400bbc10_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | v9);
        if (__builtin_expect(!!((v9 & 2) == 0), 0)) {
            v10 = ((char *)((void *)v6)) + 208;
            v11 = ((char *)((void *)v6)) + 224;
        } else {
            v10 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v6)) + 768)), a1->f0x198_8);
            v8 = (struct s_1400bbc10_0 *)((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x26e_8);
            v11 = ((char *)(v10)) + 16;
        }
        if ((int8_t)(uint64_t)v8 >= 0) {
            v12 = v_fmuladd32x4(v4, *(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)v10);
            v13 = v_fmuladd32x4(v4, *(uint128_t *)(((char *)((void *)a1)) + 48), *(uint128_u *)v11);
            if (__builtin_expect(!!(((uint8_t)(uint64_t)v8 & 2) == 0), 0)) {
                *(uint128_t *)local_58 = v12;
                VCALL(v6, 7)(v6, local_58);
                local_68 = v13;
                VCALL(v6, 8)(v6, &local_68);
                v8 = (struct s_1400bbc10_0 *)__clobbered_rcx;
            } else {
                v14 = a1->f0x198_8;
                v8 = ((struct s_1400bbc10_0 *)(((char *)((void *)v6)) + 768));
                *(uint128_t *)local_58 = v12;
                *(uint128_t *)&local_58[16] = v13;
                sub_145032800(((struct s_140233fd0_0 *)(v8)), v14, local_58);
            }
        }
    }
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        return;
    }
    v15 = v7->f0x26e_8;
    v16 = v15;
    if ((v15 & 2) == 0) {
        v17 = ((char *)((void *)v7)) + 208;
        v18 = ((char *)((void *)v7)) + 224;
    } else {
        v17 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v7)) + 768)), a1->f0x199_8);
        v16 = v7->f0x26e_8;
        v18 = ((char *)(v17)) + 16;
    }
    if (v16 >= 0) {
        v19 = v_fmuladd32x4(v4, *(uint128_t *)(((char *)((void *)a1)) + 80), *(uint128_u *)v17);
        v20 = v_fmuladd32x4(v4, *(uint128_t *)(((char *)((void *)a1)) + 96), *(uint128_u *)v18);
        if (__builtin_expect(!!((v16 & 2) == 0), 0)) {
            *(uint128_t *)local_58 = v19;
            VCALL(v7, 7)(v7, local_58);
            local_68 = v20;
            VCALL(v7, 8)(v7, &local_68);
        } else {
            v21 = a1->f0x199_8;
            *(uint128_t *)local_58 = v19;
            *(uint128_t *)&local_58[16] = v20;
            sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v7)) + 768)), v21, local_58);
        }
    }
    return;
}

void sub_1400bbe10(struct s_1400bbe10_0 *a1)
{
    struct s_1400bbe10_32 *v1;
    struct s_1400bbe10_33 *v2;
    struct s_1400bbe10_0 *v3;
    uint8_t v4, v15, v16, v28;
    void *v5, *v6, *v18, *v19;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v20, v21, v22, v23, v24, v25, v26, v27;
    int8_t v17;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = (struct s_1400bbe10_32 *)a1->f0x0_64;
    v2 = (struct s_1400bbe10_33 *)a1->f0x8_64;
    if (v1 == NULL) {
        v3 = a1;
    } else {
        v4 = v1->f0x26e_8;
        v3 = (struct s_1400bbe10_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | v4);
        if ((v4 & 0x20) == 0) {
            if (__builtin_expect(!!((v4 & 2) == 0), 0)) {
                v5 = ((char *)((void *)v1)) + 208;
                v6 = ((char *)((void *)v1)) + 224;
            } else {
                v5 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v1)) + 768)), a1->f0x240_8);
                v3 = (struct s_1400bbe10_0 *)((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x26e_8);
                v6 = ((char *)(v5)) + 16;
            }
            if ((int8_t)(uint64_t)v3 >= 0) {
                v7 = a1->f0x200_32;
                v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                v9 = a1->f0x204_32;
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v11 = a1->f0x208_32;
                v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v13 = v_fmuladd32x4(v12, *(uint128_u *)(((char *)((void *)a1)) + 144), v_fmuladd32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 128), v_fmuladd32x4(v8, *(uint128_t *)(((char *)((void *)a1)) + 112), *(uint128_u *)v5)));
                v14 = v_fmuladd32x4(v12, *(uint128_u *)(((char *)((void *)a1)) + 192), v_fmuladd32x4(v10, *(uint128_u *)(((char *)((void *)a1)) + 176), v_fmuladd32x4(v8, *(uint128_t *)(((char *)((void *)a1)) + 160), *(uint128_u *)v6)));
                if (__builtin_expect(!!(((uint8_t)(uint64_t)v3 & 2) == 0), 0)) {
                    *(uint128_t *)local_48 = v13;
                    VCALL(v1, 7)(v1, local_48, v10, v12);
                    local_58 = v14;
                    VCALL(v1, 8)(v1, &local_58);
                    v3 = (struct s_1400bbe10_0 *)__clobbered_rcx;
                } else {
                    v15 = a1->f0x240_8;
                    v3 = ((struct s_1400bbe10_0 *)(((char *)((void *)v1)) + 768));
                    *(uint128_t *)local_48 = v13;
                    *(uint128_t *)&local_48[16] = v14;
                    sub_145032800(((struct s_140233fd0_0 *)(v3)), v15, local_48);
                }
            }
        }
    }
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v16 = v2->f0x26e_8;
    v17 = v16;
    if (__builtin_expect(!!((v16 & 0x20) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((v16 & 2) == 0), 0)) {
        v18 = ((char *)((void *)v2)) + 208;
        v19 = ((char *)((void *)v2)) + 224;
    } else {
        v18 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v2)) + 768)), a1->f0x241_8);
        v17 = v2->f0x26e_8;
        v19 = ((char *)(v18)) + 16;
    }
    if (v17 >= 0) {
        v20 = a1->f0x200_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = a1->f0x204_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = a1->f0x208_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_fmuladd32x4(v25, *(uint128_u *)(((char *)((void *)a1)) + 336), v_fmuladd32x4(v23, *(uint128_u *)(((char *)((void *)a1)) + 320), v_fmuladd32x4(v21, *(uint128_t *)(((char *)((void *)a1)) + 304), *(uint128_u *)v18)));
        v27 = v_fmuladd32x4(v25, *(uint128_u *)(((char *)((void *)a1)) + 384), v_fmuladd32x4(v23, *(uint128_u *)(((char *)((void *)a1)) + 368), v_fmuladd32x4(v21, *(uint128_t *)(((char *)((void *)a1)) + 352), *(uint128_u *)v19)));
        if (__builtin_expect(!!((v17 & 2) == 0), 0)) {
            *(uint128_t *)local_48 = v26;
            VCALL(v2, 7)(v2, local_48, v23, v25);
            local_58 = v27;
            VCALL(v2, 8)(v2, &local_58);
        } else {
            *(uint128_t *)local_48 = v26;
            v28 = a1->f0x241_8;
            *(uint128_t *)&local_48[16] = v27;
            sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v2)) + 768)), v28, local_48);
        }
    }
    return;
}

void sub_1400bc050(void *a1)
{
    uint8_t v1, v2;

    sub_1400bb790(((struct s_1400bb790_0 *)(((char *)(a1)) + 16)));
    v1 = *(uint8_t *)a1;
    if ((v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_1400bba30(((struct s_1400bba30_0 *)(((char *)(a1)) + 416)));
        v2 = *(uint8_t *)a1;
    }
    if ((v2 & 2) != 0) {
        sub_14489da10(((struct s_1400bbe10_0 *)(((v2 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a1 + 208) + 416))); return;
    }
    return;
}

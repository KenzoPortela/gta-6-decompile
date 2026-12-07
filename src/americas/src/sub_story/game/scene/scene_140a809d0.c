#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/animation/animation_14036d260.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/scene/scene_14277ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144ffe750.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_140a809d0(struct s_140a809d0_0 *a1, struct s_140a809d0_1 *a2)
{
    void *v1, *v10, *v15, *v18, *v22;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v17, v19, v20, v21, v23, v25, v27;
    uint64_t v3, v9, v26;
    struct s_1404b8950_0 *v4;
    struct s_140a809d0_32 *v6;
    uint128_t v12, v16;
    struct s_140a809d0_33 *v24;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[258];

    if ((uint8_t)sub_140a80ce0() == 0) {
        return;
    }
    v1 = (void *)a2 + 16;
    sub_140a80d50(v1);
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144ffe750(v2) == 0) {
        return;
    }
    v3 = sub_144e6ea40(v2);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_1404b8950_0 *)sub_144e6e9f0(v3);
    }
    v5 = a2->f0x44_32;
    a2->f0x44_32 = 0;
    v6 = (struct s_140a809d0_32 *)a2->f0x38_64;
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v6->f0x8_64 != 0), 0)) {
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_148, 0, a1);
        if ((uint8_t)sub_14519fae0(v6->f0x8_64, local_148) == 0) goto L_b31;
    }
    sub_140a80cf0(local_148);
    v7 = *(uint32_u *)&g_147894c28;
    v8 = a2->f0x40_32;
    if (v7 == 0) {
        v9 = v8;
    } else {
        v10 = *(ptr_u *)&g_147894c30;
        v11 = v7 - 1;
        v12 = (uint8_t)v8 & 0x7f;
        v13 = v8 >> 7;
        for (;;) {
            v14 = v13 & v11;
            v15 = v10 + (uint64_t)v14 * 0x30790;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v17 != 0), 0)) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v18 + (uint64_t)v20 * 0x3078) != v8) goto continue_140a80ad4;
                    v21 = (v14 << 4) | v20;
                    if (v21 == -1) {
                        v9 = v8;
                        goto break_b13;
                    }
                    v22 = v10 + (uint64_t)(v21 >> 4) * 0x30790 + (uint64_t)(v20 & 0xf) * 0x3078 + 24;
                    *(uint32_u *)local_148 = v8;
                    sub_140a22250(local_148, v22);
                    local_158 = *(uint128_t *)((void *)a1 + 112);
                    sub_144dc3790(&local_158, local_178);
                    *(uint32_u *)&local_148[4] = (uint32_t)sub_14277d680(v22, local_178);
                    if ((uint8_t)sub_140a80ec0(local_148) == 0) goto L_b31;
                    v9 = a2->f0x40_32;
                    goto break_b13;
                continue_140a80ad4:
                    v23 = (v19 - 1) & v19;
                    v19 = v23;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v9 = v8;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b13:
    v24 = (struct s_140a809d0_33 *)sub_140a80f90(a1, v9, v6);
    if (__builtin_expect(!!(v24 != NULL), 1)) {
        v25 = v24->f0x0_32;
        v26 = v24->f0x10_64;
        local_168 = *(uint128_t *)((void *)a1 + 112);
        if (__builtin_expect(!!((uint8_t)sub_140a80dc0(&local_168, a2, local_148, v25, v26) == 0), 0)) {
            if (v24->f0x10_64 == 0) goto L_b29;
            sub_140a80d10(v1, local_148);
            v27 = *(uint32_u *)(v24->f0x10_64 + 12);
        } else {
            sub_140a80d10(v1, local_148);
            v27 = v24->f0x0_32;
        }
        a2->f0x44_32 = v27;
        if (v4 == NULL || v5 == v27) {
            return;
        }
        sub_1404b8950(v4, v6->f0x0_32, (void *)a2 + 68, 0x8000);
        return;
    }
L_b29:
    if ((uint8_t)sub_140a80ec0(local_148) != 0) {
        sub_140a80d50(local_148);
    }
L_b31:
    if (v4 != NULL) {
        if (v5 != a2->f0x44_32) {
            sub_1404b8950(v4, v6->f0x0_32, (void *)a2 + 68, 0x8000);
        }
    }
    return;
}

int8_t sub_140a80ce0(void)
{
    return *(uint64_u *)&g_147894c58 != 0;
}

struct s_140a80cf0_0 *sub_140a80cf0(struct s_140a80cf0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    return a1;
}

struct s_140a80d10_0 *sub_140a80d10(struct s_140a80d10_0 *a1, struct s_140a80d10_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_64 = a2->f0x4_64;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    a1->f0x20_8 = (a1->f0x20_8 & 0xfe) | (a2->f0x20_8 & 1);
    return a1;
}

void sub_140a80d50(struct s_140a80d50_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14277d880(v1, (void *)a1 + 4);
        a1->f0x10_64 = 0;
    }
    a1->f0x4_32 = 0;
    v2 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14277d880(v2, (void *)a1 + 8);
        a1->f0x18_64 = 0;
    }
    a1->f0x8_32 = 0;
    a1->f0x0_32 = 0;
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    return;
}

int32_t sub_140a80dc0(void *a1, struct s_140a80dc0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2, v3;
    uint8_t local_b0[40];
    uint128_t local_88;
    uint8_t local_78[24];
    uint8_t local_60[40];

    v1 = *(uint128_t *)a1;
    sub_140a80cf0(local_b0);
    if (__builtin_expect(!!(a5 != 0), 0)) {
        local_88 = v1;
        sub_144dc3790(&local_88, local_78);
        sub_14277f100(local_60, a2->f0x40_32, a4, local_78);
        sub_140a80d10(local_b0, local_60);
        if ((uint8_t)sub_140a80ec0(local_b0) == 0) {
            return 0;
        }
        sub_14277d8e0(a3, local_b0);
        v2 = a3;
    } else {
        v3 = sub_140a80ec0(a3);
        v2 = (a3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v2;
        }
        sub_140a80f00(local_60, a2->f0x40_32);
        sub_140a80d10(local_b0, local_60);
        if (__builtin_expect(!!((uint8_t)sub_140a80ec0(local_b0) == 0), 1)) {
            return v2;
        }
        a3 = (uint64_t)local_b0;
    }
    sub_140a80d10((void *)a2 + 16, a3);
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_140a80ec0(struct s_140a80ec0_0 *a1)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x0_32 == 0), 1)) {
        return 0;
    }
    if ((a1->f0x20_8 & 1) != 0) {
        return 1;
    }
    v1 = a1->f0x10_64;
    rax = a1->f0x18_64;
    if ((v1 | rax) == 0 || (v1 != 0 && a1->f0x4_32 == 0)) {
        return 0;
    }
    if (rax != 0) {
        if (a1->f0x8_32 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_140a80f00(struct s_140a80cf0_0 *a1, uint32_t a2)
{
    struct s_140a80f00_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = *(ptr_u *)&g_147894c58;
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        sub_140a80cf0(a1); return;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    do {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 912;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 == 0) goto continue_140a80f6c;
        v11 = v8 + 16;
        v12 = (uint16_t)v10;
        do {
            if (*(uint32_u *)(v11 + (uint64_t)ctz32(v12) * 56) == a2) {
                sub_140a80cf0(a1); return;
            }
            v13 = (v12 - 1) & v12;
            v12 = v13;
        } while (v12 != 0);
    continue_140a80f6c:
        v6 = v7 + 1;
    } while (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) == 0);
    sub_140a80cf0(a1); return;
}

void *sub_140a80f90(struct s_14277f2a0_0 *a1, uint32_t a2, struct s_140a80f90_2 *a3)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v7, v12, v15, v16, v20;
    void *v6, *v9, *v13, *v14, *v19, *v22;
    float v8, v17, v18, v21;
    struct class_146600350 *v10;
    uint128_t v11;
    uint32_t local_194;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[258];

    v1 = a3->f0x24_32;
    local_188 = v1;
    if (v1 == 0) {
        return NULL;
    }
    *(uint16_u *)local_180 = 0;
    *(uint8_t *)&local_180[2] = 1;
    *(v256_u *)&local_180[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_180[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_180[72] = 0;
    *(v256_u *)&local_180[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_180[112] = 0;
    *(v256_u *)&local_180[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_180[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_180[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_180[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_180[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_180, 0, a1);
    local_194 = a2;
    local_190 = (uint64_t)a3;
    v2 = 0;
    v3 = a2;
    v4 = 0;
    v5 = 0;
    v6 = NULL;
    v7 = 0;
    v8 = 0.0f;
    do {
        v9 = (void *)a3->f0x28_64;
        v10 = *(ptr_u *)(v9 + v2 + 8);
        if (v10 != NULL) {
            if ((uint8_t)sub_14519fae0(v10, local_180) == 0) goto continue_b13;
            v9 = (void *)a3->f0x28_64;
        }
        v11 = sub_14277f2a0(a1, v3, v9 + v2);
        if (!(as_f32((uint32_t)v11) > 0.0f)) goto continue_b13;
        v12 = v4;
        if (v4 == (uint32_t)v5) {
            v5 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v13 = (void *)sub_144d9c140(4, v5 << 3);
            if (v4 != 0) {
                memcpy(v13, v6, v12 << 3);
            }
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            v6 = v13;
            v3 = local_194;
        }
        v14 = v6 + (v12 << 3);
        *(uint32_u *)v14 = v7;
        *(uint32_u *)(v14 + 4) = v11;
        a3 = (struct s_140a80f90_2 *)local_190;
        v4 = v4 + 1;
        v8 = as_f32((uint32_t)v11) + v8;
    continue_b13:
        v7 = v7 + 1;
        v2 = v2 + 56;
    } while (local_188 != v7);
    if (v4 != 0) {
        if (!(0.0f >= v8)) {
            v15 = *(uint64_u *)&g_146df5b88;
            v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            *(uint64_u *)&g_146df5b88 = v16;
            v17 = v8 * 3.051851e-5f * (float)(int32_t)((uint32_t)v16 & 0x7fff);
            v18 = 0.0f;
            v19 = v6;
            v20 = v4;
            for (;;) {
                v21 = v18 + *(float_u *)(v19 + 4);
                v18 = v21;
                if (v21 >= v17) break;
                if (v20 == 1) {
                    v22 = NULL;
                    sub_144d9c130(v6);
                    return v22;
                }
                v19 = v19 + 8;
                v20 = v20 - 1;
            }
            v22 = (void *)((uint64_t)*(uint32_u *)v19 * 56 + a3->f0x28_64);
            sub_144d9c130(v6);
            return v22;
        }
    }
    if (v6 != NULL) {
        v22 = NULL;
        sub_144d9c130(v6);
    } else {
        v22 = NULL;
    }
    return v22;
}

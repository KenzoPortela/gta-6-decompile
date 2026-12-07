#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175d310.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ce30.h"
#include "americas/src/sub_story/game/renderer/renderer_14175cfd0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/scene/scene_142c12ff0.h"

void sub_14175d310(struct s_14175d310_0 *a1)
{
    struct s_14175d310_32 *v1;
    struct s_14175d310_33 *v2;
    uint32_t v3, v5, v6, v7, v14, v15, v18, v19, v21;
    void *v4, *v13, *v22;
    uint8_t v8;
    uint64_t v9, v10, v11, v12, v17, v20;
    struct s_14175d310_34 *v16;
    struct s_14175d310_35 *v23;
    uint128_t v24, v25;

    v1 = (struct s_14175d310_32 *)a1->f0x58_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_t *)((void *)a1 + 64) = 0;
        return;
    }
    v2 = (struct s_14175d310_33 *)a1->f0x60_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(uint128_t *)((void *)a1 + 64) = 0;
        return;
    }
    v3 = a1->f0x0_32;
    v5 = v3 << 4;
    v4 = (void *)a1->f0x8_64;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = v2->f0x8_32;
    v9 = (uint64_t)(v3 & 0xfffffff) * 400;
    v10 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v10 != v9) {
        v11 = v9 + 16;
        v12 = v10 + 16;
        do {
            v13 = v4 + v12;
            *(uint32_u *)(v13 + 16) = 0xffffffff;
            *(uint64_u *)(v13 + 8) = 0;
            if (v6 == v5) {
                v14 = v5;
                goto continue_b15;
            }
            v14 = v6 + 1;
            for (;;) {
                if (v14 >= v5) {
                    if (__builtin_expect(!!(v14 == v5), 1)) {
                        v14 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) break;
                v14 = v14 + 1;
            }
        continue_b15:
            v12 = (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf) * 24 + 16;
            v6 = v14;
        } while (v12 != v11);
    }
    v15 = v1->f0x14_32;
    if (v15 == 0) {
        return;
    }
    v16 = (struct s_14175d310_34 *)v1->f0x18_64;
    v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
    for (;;) {
        if ((uint8_t)sub_14175d6d0(v16, *(uint32_u *)a1->f0x60_64) == 0) goto continue_b24;
        if ((uint8_t)sub_14175d6f0(a1, v16) != 0) goto continue_b24;
        v18 = v16->f0x14_32 * 1000;
        v19 = v16->f0x0_32;
        if (__builtin_expect(!!(v19 != *(uint32_u *)a1->f0x60_64), 1)) {
            v20 = v19;
            v21 = v18;
        } else {
            if ((v8 & 2) != 0 && (v16->f0xc_8 & 0x10) == 0) {
                v22 = (void *)a1->f0x38_64;
                if (v22 == NULL) {
                    v21 = v18;
                } else {
                    v23 = *(ptr_u *)v22;
                    if (v23 == NULL) {
                        v21 = v18;
                    } else {
                        v24 = v_fsub32x4(*(uint128_t *)&g_149e25610, *(uint128_u *)(v23->f0x30_64 + ((uint64_t)v16->f0x10_32 << 5)));
                        v25 = v_fmul32x4(v24, v24);
                        v21 = v18 + f32_to_i32_trunc(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
                    }
                }
            } else {
                v21 = v18;
            }
            v20 = v16->f0x4_32;
        }
        sub_14175d550(a1, sub_14175d520(a1->f0x58_64, v20), v16, v16, v21);
    continue_b24:
        if (v17 == 24) {
            return;
        }
        v16 = (void *)v16 + 24;
        v17 = v17 - 24;
    }
}

void *sub_14175d520(struct s_14175d520_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        do {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            v2 = v2 + 12;
            v3 = v3 - 12;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_14175d550(struct s_14175d550_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v20, v24, v25;
    void *v4, *v9, *v12, *v18;
    uint128_t v6, v10;
    uint64_t v16, v17, v22, v23;
    struct s_14175d550_32 *v19;
    struct s_14175d550_33 *v21;

    v1 = a5;
    if (a1->f0x60_64 == (uint64_t)a2) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)a1->f0x8_64;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != v3) goto continue_14175d5d9;
                v15 = (v8 << 4) | v14;
                v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                v17 = v15 != -1 ? v16 + 16 : 0;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    return;
                }
                v18 = (void *)(v17 + 8);
                if (*(uint64_u *)v18 != 0 && *(uint32_u *)(v16 + 32) <= v1) {
                    return;
                }
                *(ptr_u *)v18 = a4;
                *(uint32_u *)(v16 + 32) = v1;
                v19 = (struct s_14175d550_32 *)a1->f0x58_64;
                v20 = v19->f0x14_32;
                if (v20 == 0) {
                    return;
                }
                v21 = (struct s_14175d550_33 *)v19->f0x18_64;
                v22 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
                do {
                    if ((uint8_t)sub_14175d6d0(v21, *(uint32_u *)a2) == 0) goto continue_b15;
                    v23 = sub_14175d6f0(a1, v21);
                    if (v21 != a3 && (uint8_t)v23 == 0) {
                        v24 = v21->f0x14_32 * 1000 + v1;
                        sub_14175d550(a1, sub_14175d520(a1->f0x58_64, *(uint32_u *)((void *)v21 + ((uint64_t)(v21->f0x0_32 == *(uint32_u *)a2) << 2))), v21, a4, v24);
                    }
                continue_b15:
                    v21 = (void *)v21 + 24;
                    v22 = v22 - 24;
                } while (v22 != 0);
                return;
            continue_14175d5d9:
                v25 = (v13 - 1) & v13;
                v13 = v25;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

int8_t sub_14175d6d0(struct s_14175d6d0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x0_32 == a2), 0)) {
        return 1;
    }
    return ((a2 ^ a1->f0x4_32) | (a1->f0xc_32 & 1)) == 0;
}

int32_t sub_14175d6f0(struct s_14175d7b0_0 *a1, struct s_14175d6f0_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v5, v6;
    struct s_14175d6f0_32 *v2;
    uint8_t v4;
    void *v7, *v10;
    uint64_t v8, v9;
    uint8_t local_38[17];

    if (__builtin_expect(!!((uint8_t)sub_14175d7b0(a1, a2->f0x10_32) == 0), 1)) {
        v1 = a2->f0x8_32;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return 0;
        }
        v2 = (struct s_14175d6f0_32 *)sub_142c12ff0(v1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x34_32;
        v4 = ((v3 & 0x280000) != 0x80000) & (uint8_t)v3;
        v5 = (rdi & 0xffffffffffffff00) | v4;
        sub_14292b8a0((void *)a1 + 32, local_38, (void *)a2 + 8);
        v6 = *(uint32_u *)&local_38[12];
        v8 = v6 & 0xf;
        v7 = *(ptr_u *)local_38;
        v9 = v6 >> 4;
        if (__builtin_expect(!!(*(uint8_t *)&local_38[16] != 1), 0)) {
            v10 = v7 + v9 * 144;
        } else {
            v10 = v7 + v9 * 144;
            *(uint32_u *)(v10 + (v8 << 3) + 16) = a2->f0x8_32;
        }
        *(uint8_t *)(v10 + (v8 << 3) + 20) = v4;
        return v5;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}

int8_t sub_14175d7b0(struct s_14175d7b0_0 *a1, uint32_t a2)
{
    if (a1->f0x58_64 == 0) {
        return 0;
    }
    return (*(uint32_u *)((void *)a1 + ((uint64_t)(a2 >> 5) << 2) + 80) >> (a2 & 0x1f)) & 1;
}

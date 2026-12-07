#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_141153260.h"
#include "americas/src/sub_story/game/animation/animation_1411536a0.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/animation/animation_1435e7ca0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"

uint64_t class_146472610::vf4()
{
    return sub_141153600(this);
}

void sub_141153280(struct s_141153280_0 *a1)
{
    void *v1, *v11, *v20;
    uint64_t v2, v5, v14;
    uint128_t v3, v12;
    int32_t v4, v8, v13, v17;
    struct s_141153280_32 *v6;
    uint16_t v7, v16;
    uint8_t v9, v10;
    struct s_141153280_33 *v15;
    bool v18, v19;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a9e88c0;
    if (__builtin_expect(!!(a1->f0x60_8 == 1), 0)) {
        if (a1->f0x6c_32 != 0) {
            v2 = 0;
            do {
                sub_141153440(v1, *(uint32_u *)(a1->f0x70_64 + (v2 << 2)));
                v2 = v2 + 1;
            } while (v2 < a1->f0x6c_32);
        }
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        if (a1->f0x50_16 != 0xffff) {
            v4 = a1->f0x50_32;
            v5 = (uint64_t)v4 & 0xffff;
            if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
                v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v5 << 3) + 3120)));
                if (v6 != NULL) {
                    v7 = v6->f0x8_16;
                    v8 = v4 >> 16;
                    v9 = v7 != 0;
                    v10 = v6->f0x48_16 != 0;
                    if (v8 < v7 && (v9 | v10) != 0) {
                        v11 = (void *)v6->f0x0_64;
                        if (v11 != NULL) {
                            v3 = *(uint128_u *)(((char *)(v11)) + (uint64_t)v8 * 52);
                        }
                    }
                }
            }
        }
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        if (a1->f0x54_16 != 0xffff) {
            v13 = a1->f0x54_32;
            v14 = (uint64_t)v13 & 0xffff;
            if (__builtin_expect(!!(v14 != 0xffff && (uint32_t)v14 <= 4799), 0)) {
                v15 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v14 << 3) + 3120)));
                if (v15 != NULL) {
                    v16 = v15->f0x8_16;
                    v17 = v13 >> 16;
                    v18 = v16 != 0;
                    v19 = v15->f0x48_16 != 0;
                    if (v17 < v16 && (v18 | v19) != 0) {
                        v20 = (void *)v15->f0x0_64;
                        if (v20 != NULL) {
                            v12 = *(uint128_u *)(((char *)(v20)) + (uint64_t)v17 * 52);
                        }
                    }
                }
            }
        }
        local_58 = v_fadd32x4(v3, u128(0x4348000000000000, 0x4348000043480000));
        local_68 = v_fadd32x4(u128(0xc348000080000000, 0xc3480000c3480000), v3);
        sub_1411534e0(v1, &local_68, &local_58);
        local_78 = v_fadd32x4(v12, u128(0x4348000000000000, 0x4348000043480000));
        local_88 = v_fadd32x4(u128(0xc348000080000000, 0xc3480000c3480000), v12);
        sub_1411534e0(v1, &local_88, &local_78);
    }
    return;
}

void sub_141153440(void *a1, uint64_t a2)
{
    void *v1, *v2, *v3, *v7;
    uint32_t v4, v8;
    uint64_t v5, v6, v9;

    v1 = (void *)((uint64_t)a1 + 0x131350);
    v2 = *(ptr_u *)v1;
    v3 = (void *)((uint64_t)a1 + 0x13134c);
    v4 = *(uint32_u *)v3;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 2;
        v6 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v6) == (uint32_t)a2) {
                return;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v7 = (void *)((uint64_t)a1 + 0x131348);
    if (__builtin_expect(!!(v4 == *(uint32_u *)v7), 0)) {
        v8 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        sub_1435e7ca0(((struct s_140003fc0_0 *)(v7)), v8);
        v9 = *(uint32_u *)v3;
        a2 = (uint32_t)a2;
        v2 = *(ptr_u *)v1;
    } else {
        v9 = v4;
    }
    *(uint32_u *)v3 = (uint32_t)v9 + 1;
    *(uint32_u *)(((char *)(v2)) + (v9 << 2)) = a2;
    return;
}

uint64_t sub_1411534e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5, v6, v15, v16;
    uint64_t v7, v8, v11, v12, v13, v14;
    void *v9, *v17;
    int64_t v10;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fmin_x86_32x4(v2, v1);
    v4 = v_fmax_x86_32x4(v2, v1);
    v5 = (uint32_t)sub_144e91d50(v3);
    v6 = (uint32_t)sub_144e91d50(v4);
    v7 = sub_144e91d80(v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v8 = sub_144e91d80(v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    if (*(int32_u *)&g_148ef79a0 >= 1) {
        v9 = (void *)((uint64_t)a1 + 0x131794);
        v10 = 0;
        do {
            v11 = sub_144e91d50(*(uint32_u *)(((char *)(v9)) - 20));
            v12 = sub_144e91d50(*(uint32_u *)(((char *)(v9)) - 4));
            v13 = sub_144e91d80(*(uint32_u *)(((char *)(v9)) - 16));
            v14 = sub_144e91d80(*(uint32_u *)v9);
            if (__builtin_expect(!!(v5 >= (uint32_t)v11 && v6 <= (uint32_t)v12 && (uint32_t)v7 >= (uint32_t)v13 && (uint32_t)v8 <= (uint32_t)v14), 0)) {
                return v14;
            }
            v10 = v10 + 1;
            v9 = ((char *)(v9)) + 32;
        } while (v10 < *(int32_u *)&g_148ef79a0);
    }
    v15 = atomic_add32((uint64_t)&g_148ef79a0, 1);
    if (v15 > 47) {
        v16 = atomic_add32((uint64_t)&g_148ef79a0, 0xffffffff);
        return v15;
    }
    v14 = (uint64_t)v15 << 5;
    v17 = ((char *)(a1)) + v14;
    *(uint128_t *)((uint64_t)v17 + 0x131780) = v3;
    *(uint128_t *)((uint64_t)v17 + 0x131790) = v4;
    return v14;
}

uint64_t sub_141153600(struct class_146472610 *a1)
{
    void *v1, *v4;
    int32_t v2;
    uint128_t v3;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[168];

    v1 = *(ptr_u *)&g_14a9e88c0;
    if (*(uint8_t *)((uint64_t)v1 + 0x131f19) != 1) {
        return (uint64_t)v1;
    }
    sub_141153790(((struct s_141153790_0 *)(local_d8)), ((struct s_141153790_1 *)(((char *)((void *)a1)) + 48)));
    v2 = a1->f0x60_32;
    if (__builtin_expect(!!(v2 > -1), 0)) {
        *(uint64_u *)&local_d8[160] = ((uint64_u)(sub_1415a98f0((uint32_t)v2)));
    }
    if ((uint8_t)sub_1403f1ac0(((struct s_1403f1ac0_0 *)(local_d8)), &local_108, &local_118) != 0) {
        v3 = local_108;
        v4 = *(ptr_u *)&g_14a9e88c0;
        local_e8 = local_118;
        local_f8 = v3;
        sub_1411534e0(v4, &local_f8, &local_e8);
    }
    v1 = (void *)sub_1411536a0(((struct s_1411536a0_0 *)(local_d8)));
    return (uint64_t)v1;
}

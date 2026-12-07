#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141607680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc60.h"

int32_t class_146205370::vf3(int32_t a2, uint32_t a3)
{
    if (a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 != 1) {
            return 1;
        }
    } else {
        if (a3 != 1) {
            return 0;
        }
        sub_1416076b0(this);
    }
    return 0;
}

void sub_1416076b0(struct class_146205370 *a1)
{
    uint32_t v1, v4, v6, v7, v11, v13, v14;
    uint64_t v2, v3, v8, v9, v16, v17, v18;
    void *v5, *v10, *v15, *v19;
    struct s_1416076b0_32 *v12;
    uint8_t local_328[768];

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = (void *)(a1->f0x28_64 + v2);
            if (*(uint32_u *)(((char *)(v5)) + 16) == 0) {
                sub_141607830(a1, ((struct s_1410d43b0_32 *)(v5)));
                v4 = a1->f0x24_32;
            }
            v3 = v3 + 1;
            v2 = v2 + 24;
        } while (v3 < v4);
    }
    sub_141607b10(a1);
    v6 = a1->f0x24_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 0;
        v7 = v6;
        do {
            v10 = (void *)(a1->f0x28_64 + v8);
            v11 = *(uint32_u *)v10;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) == 0) {
                    if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_145451d40(*(uint32_u *)(((char *)(v15)) + v13 * v12->f0x8_32 + 156), 156) != 0) goto continue_b13;
                        }
                    }
                }
            }
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v10)) + 16) == 1 && *(uint32_u *)(((char *)(v10)) + 4) != -1), 0)) {
                sub_141607cd0(((void *)(a1->f0x100_64)), ((struct s_141607cd0_1 *)(v10)));
                v7 = a1->f0x24_32;
            }
        continue_b13:
            v9 = v9 + 1;
            v8 = v8 + 24;
        } while (v9 < v7);
    }
    memset(local_328, 0, 768);
    v16 = sub_141607a10(v7, ((void *)(a1->f0x28_64)), local_328);
    if (__builtin_expect(!!((uint32_t)v16 != 0), 0)) {
        if (__builtin_expect(!!((uint32_t)sub_144dc06d0((uint32_t)v16, *(uint32_u *)&g_14abbef40) < 0x2711), 1)) {
            return;
        }
    }
    if (v7 == 0) {
        return;
    }
    v17 = 0;
    v18 = 0;
    for (;;) {
        v19 = (void *)(a1->f0x28_64 + v17);
        if (*(uint32_u *)(((char *)(v19)) + 16) == 2 && *(uint32_u *)(((char *)(v19)) + 4) != -1) {
            sub_14578fc60(((struct s_141ba1ec0_33 *)(v19)));
            v7 = a1->f0x24_32;
        }
        v18 = v18 + 1;
        if (v18 >= v7) {
            return;
        }
        v17 = v17 + 24;
    }
}

void sub_141607830(struct class_146205370 *a1, struct s_141607830_1 *a2)
{
    uint32_t v1, v3, v4, v17;
    struct s_141607830_32 *v2;
    void *v5, *v10, *v15, *v18, *v23, *v24, *v25;
    struct s_141607830_33 *v6;
    struct s_141607830_34 *v7;
    struct s_141607830_35 *v8;
    uint32_t v9, v13, v14;
    uint8_t v11;
    int64_t v12;
    uint128_t v16, v20, v21, v22;
    uint64_t v19;
    uint8_t local_c0[92];

    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_141607830_33 *)sub_144dd79f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_141607830_34 *)v6->f0x13b0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_141607830_35 *)v6->f0x11e8_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v7->f0x14_32;
    if (v9 < 1) {
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor_5();
    if (__builtin_expect(!!((uint8_t)sub_145156580(v8->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v8->f0x2760_8, *(uint32_u *)&local_c0[64], *(uint32_u *)&local_c0[88]) == 0), 1)) {
        return;
    }
    a2->f0x8_32 = v7->f0x2034_32;
    a2->f0x10_32 = 1;
    if ((v_fcmp_uge32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)(((char *)((void *)v8)) + 0x2800)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v10 = ((char *)((void *)v7)) + 32;
    v11 = (uint32_t)1 << ((uint8_t)((((uint32_t)(uint64_t)a2 - a1->f0x28_32) >> 3) * 0xffffffab) & 0x1f);
    v12 = 0;
    v13 = 8;
    v14 = v9;
    do {
        v15 = ((char *)(v10)) + (v12 << 6);
        if (((uint32_t)*(uint16_u *)(((char *)(v15)) + 42) & 0x110) == 0) goto continue_b13;
        v16 = *(uint128_t *)v15;
        v17 = a1->f0xf4_32;
        if (v17 != 0) {
            v18 = (void *)a1->f0x100_64;
            v19 = v17;
            do {
                v20 = v_fsub32x4(*(uint128_t *)v18, v16);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), u128(0x4110000041100000, 0x4110000041100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v23 = ((char *)(v18)) + 16;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | v11;
                    goto continue_b13;
                }
                v18 = ((char *)(v18)) + 32;
                v19 = v19 - 1;
            } while (v19 != 0);
        }
        if (v17 == a1->f0xf0_32) goto continue_b13;
        if (__builtin_expect(!!(v13 >= 1), 0)) {
            a1->f0xf4_32 = v17 + 1;
            v24 = (void *)a1->f0x100_64;
            v25 = ((char *)(v24)) + ((uint64_t)v17 << 5);
            *(uint128_t *)v25 = v16;
            *(uint8_t *)(((char *)(v25)) + 16) = v11;
            v14 = v7->f0x14_32;
            v13 = v13 - 1;
        }
    continue_b13:
        v12 = v12 + 1;
    } while (v12 < v14);
    return;
}

int32_t sub_141607a10(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v9, v10, v14, v15;
    uint64_t v2, v3, v4, v16;
    uint8_t v5;
    void *v6, *v8, *v11, *v12, *v13;
    int32_t v7;
    uint32_t local_54;

    v1 = *(uint32_u *)&g_14abbef40;
    if (a1 == 0) {
        return v1;
    }
    v2 = a1;
    v3 = (v2 << 3) + (v2 << 4);
    v4 = 0;
    v5 = 1;
    do {
        v6 = ((char *)(a2)) + v4;
        v7 = *(uint32_u *)(((char *)(v6)) + 4);
        if (v7 == -1) goto continue_b3;
        v8 = ((char *)(a3)) + (int64_t)v7 * 12;
        v9 = *(uint32_u *)v8 + 1;
        *(uint32_u *)v8 = v9;
        v10 = *(uint32_u *)(((char *)(v6)) + 16);
        if (v10 == 3) {
            v11 = ((char *)(v8)) + 4;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
        } else if (v10 == 2) {
            v12 = ((char *)(v8)) + 4;
            *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
            v13 = ((char *)(v8)) + 8;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)(((char *)(v6)) + 12);
            if (v14 != 0) {
                local_54 = v1;
                v16 = sub_144e3f250(v15, v14);
                v1 = v1;
                if ((uint8_t)v16 != 0) {
                    *(uint32_u *)v13 = v15;
                }
            } else {
                *(uint32_u *)v13 = v15;
            }
            if ((uint8_t)sub_144e3f250(v15, v1) == 0) {
                v1 = v1;
            } else {
                v1 = v15;
            }
        }
        if ((v5 & 1) != 0) {
            v5 = *(uint32_u *)(((char *)(v8)) + 4) != v9 ? 0 : (uint32_t)v5;
        }
    continue_b3:
        v4 = v4 + 24;
    } while (v3 != v4);
    return (v5 & 1) != 0 ? 0 : v1;
}

void sub_141607b10(struct class_146205370 *a1)
{
    uint64_t rbx;
    int32_t v1, v2, v15, v16, v19;
    void *v3, *v26;
    uint64_t v4, v6, v7, v9, v10, v18, v20, v21, v22, v24, v25;
    int8_t v5, v11, v12, v14, v17, v23;
    uint32_t v8;
    uint8_t v13, v27;
    uint8_t local_e8[48];

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    *(uint64_u *)&local_e8[40] = 0xffffffffffffffff;
    v2 = a1->f0xf4_32;
    if (v2 != 0) {
        v3 = (void *)(a1->f0x100_64 + 16);
        v4 = 0;
        do {
            v5 = *(uint8_t *)v3;
            rbx = (rbx & 0xffffffffffffff00) | v5;
            v6 = sub_141607c60((uint32_t)rbx);
            v7 = (uint64_t)local_e8 + v4;
            *(uint8_t *)(v7 + 112) = v6;
            *(uint8_t *)(v7 + 48) = v5;
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 32;
        } while (v2 != v4);
        v8 = v1;
        v9 = __clobbered_r9;
        for (;;) {
            if (v8 < 1) break;
            v10 = (v9 & 0xffffffffffffff00) | 1;
            v11 = 255;
            v12 = 0;
            do {
                v13 = v10 - 1;
                v14 = *(uint8_t *)(local_e8 + v13 + 112);
                v15 = (int8_t)v10;
                v16 = v14 <= v12 ? (uint32_t)v11 : (uint32_t)(uint8_t)v13;
                v10 = v15 + 1;
                v11 = v16;
                v12 = v14 > v12 ? (uint32_t)v14 : (uint32_t)v12;
            } while (v2 > v15);
            if ((int8_t)v16 < 0) break;
            v9 = 0;
            v17 = 0;
            do {
                v18 = (uint64_t)local_e8 + v9 + 40;
                if (*(uint8_t *)v18 != 255 || !(((uint32_t)*(uint8_t *)(local_e8 + v16 + 48) >> ((uint32_t)v9 & 0x1f)) & 1)) goto continue_b18;
                v19 = (uint32_t)1 << ((uint8_t)v9 & 0x1f);
                *(uint8_t *)v18 = v16;
                v20 = 0;
                do {
                    v21 = (uint64_t)local_e8 + v20;
                    v22 = v21 + 48;
                    v23 = *(uint8_t *)v22;
                    if ((v19 & v23) != 0) {
                        v24 = v21 + 112;
                        *(uint8_t *)v24 = *(uint8_t *)v24 - 1;
                        *(uint8_t *)v22 = v23 ^ (uint8_t)v19;
                    }
                    v20 = v20 + 1;
                } while (v2 != v20);
                v8 = v8 - 1;
                v17 = 1;
            continue_b18:
                v9 = v9 + 1;
            } while (v9 != v1);
            if ((v17 & 1) == 0) break;
        }
    }
    v25 = 0;
    v26 = (void *)(a1->f0x28_64 + 4);
    do {
        v27 = *(uint8_t *)(local_e8 + v25 + 40);
        if (v27 != -1) {
            *(uint32_u *)v26 = v27;
        }
        v25 = v25 + 1;
        v26 = ((char *)(v26)) + 24;
    } while (v1 != v25);
    return;
}

int8_t sub_141607c60(uint8_t a1)
{
    uint128_t v1, v2, v3, v4, v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = v_shuffle32x4(0, pshufb(v_mul16x8(v_zext8to16x8((uint64_t)v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)), 0x10002000400080), 0x7050301) & u128(0x101010101010101, 0x101010101010101), 4, 1, 2, 3);
    v3 = v_subsatu8x16(v2, 0) | v_subsatu8x16(0, v2);
    v4 = v_add16x8(v3 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v3, 8));
    v5 = v_add32x4(v4 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v4, 16));
    return ((a1 >> 5) & 1) + ((a1 >> 6) & 1) + (a1 & 1) + (a1 >> 7) + (uint8_t)v_add64x2(v5 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v5, 32));
}

void sub_141607cd0(void *a1, struct s_141607cd0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141607cd0_32 *v2;
    void *v5, *v6, *v11;
    uint128_t v7, v8, v9, v10;
    struct s_141607cd0_33 *v12;
    struct s_141607cd0_34 *v13;
    struct s_14004d4a0_0 *v14;
    uint8_t v15;
    uint64_t v16;
    struct s_1450cb0e0_0 *v17;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[92];
    uint64_t local_50;

    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint128_t *)(((char *)(a1)) + ((uint64_t)a2->f0x4_32 << 5));
    local_1d8 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_1d8, &local_1c8);
    v8 = v_fsub32x4(local_1c8, v7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), u128(0x4110000041100000, 0x4110000041100000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    a2->f0x10_32 = 2;
    a2->f0xc_32 = *(uint32_u *)&g_14abbef40;
    v11 = ((char *)(v6)) + 156;
    v12 = (struct s_141607cd0_33 *)sub_144dd79f0(*(uint32_u *)v11);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_141607cd0_34 *)v12->f0x11e8_64;
    if (v13 == NULL) {
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1b8))->ctor_5();
    if ((uint8_t)sub_145156580(v13->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v13->f0x2760_8, *(uint32_u *)&local_1b8[64], *(uint32_u *)&local_1b8[88]) == 0) {
        return;
    }
    v14 = (struct s_14004d4a0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(v6)));
    if (v14 != NULL) {
        *(uint8_t *)local_1b8 = 0;
        if ((uint8_t)sub_14004d4a0(v14, 0x41fdf5e6, local_1b8) != 0) {
            v15 = *(uint8_t *)local_1b8;
            a2->f0x14_8 = v15;
            if (v15 == 1) {
                sub_1402191e0(v14, 0x41fdf5e6);
                v16 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)v11)));
                if (v16 != 0) {
                    sub_1402651e0(((struct s_140030170_0 *)(v16 + 8144)));
                }
            }
        }
    }
    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1b8))->ctor_4();
    sub_1411f2b40(((struct class_1466e16d8 *)(local_1b8)), 40000.0f);
    sub_141095310(v13, ((struct s_141095310_1 *)(local_1b8)));
    v17 = (struct s_1450cb0e0_0 *)local_50;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, &local_50);
    }
    return;
}

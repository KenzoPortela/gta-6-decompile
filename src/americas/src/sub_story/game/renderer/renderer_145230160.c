#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/peds/peds_1403950e0.h"
#include "americas/src/sub_story/game/system/system_140395160.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d320.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_145230160(struct s_145230160_0 *a1)
{
    uint8_t v1, v2, v13, v14, v15, v16, v20;
    uint64_t v3, v18;
    float v4;
    bool v5;
    void *v6, *v9;
    uint128_t v7, v8, v10;
    struct s_145230160_32 *v11;
    uint32_t v12, v17, v21;
    struct s_143353e50_0 *v19;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x2c3_8;
    if (v1 != 1) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x0_64 + 529)) != 0), 0)) {
            sub_140395160(a1);
        }
        v3 = sub_1452305c0(a1);
        v4 = a1->f0x41c_f32;
        v5 = f32_unordered(v4, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v4, 0.0f) || v5), 0)) {
            v6 = (void *)a1 + 1040;
            v7 = *(uint128_t *)v6;
            v8 = *(uint128_t *)&g_149dd8060;
            *(uint128_t *)local_88 = v7;
            local_78 = v8;
            sub_1403950e0(local_88, local_48, &local_78, v4);
            *(uint128_t *)v6 = v_shuffle32x4(v7, *(uint128_u *)local_88, 4, 5, 6, 3);
        }
        v2 = a1->f0x2c3_8;
    }
    if (__builtin_expect(!!(v2 == 3), 0)) {
        return;
    }
    v9 = (void *)a1 + 576;
    v10 = v_fcmp_oeq32x4(*(uint128_t *)((void *)a1 + 640), *(uint128_u *)v9);
    v11 = (struct s_145230160_32 *)sub_145230430(a1);
    v12 = a1->f0x3bc_32;
    a1->f0x3bc_32 = v12 & 0xfffbffff;
    v13 = a1->f0xc56_8 & 0xef;
    v14 = v13;
    a1->f0xc56_8 = v13;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v15 = a1->f0x400_8;
        if (__builtin_expect(!!(v15 == 1), 1)) {
            return;
        }
        if (__builtin_expect(!!(v15 != 0), 0)) {
            if (a1->f0x38c_8 == 0) {
                v16 = *(uint8_t *)(a1->f0x0_64 + 86);
                local_58 = *(uint128_t *)v9;
                sub_143353df0(local_88, &local_58);
                v17 = *(uint32_u *)local_88;
                sub_1452303e0(a1, v17);
                if (v16 == 0) {
                    return;
                }
                a1->f0x400_8 = 1;
                a1->f0x424_32 = v17;
                return;
            }
            if (((uint8_t)movemask32x4(v10) & 7) == 7) {
                return;
            }
            local_68 = *(uint128_t *)v9;
            sub_143353df0(local_88, &local_68);
            v18 = *(uint32_u *)local_88;
        } else {
            v18 = *(uint32_u *)&g_14856e514;
        }
        sub_1452303e0(a1, v18); return;
    }
    if (__builtin_expect(!!(v11->f0x30_8 == 2), 0)) {
        if ((uint8_t)sub_144f4d320(v11) != 0 && (v12 >> 11) & 1) {
            a1->f0xc56_8 = v14 | 0x10;
        }
    } else if ((v12 >> 11) & 1) {
        v19 = *(ptr_u *)(sub_145073c10() + 2344);
        if (__builtin_expect(!!(v19 != NULL), 0)) {
            if ((uint8_t)sub_143353e50(v19) != 0) {
                v20 = a1->f0xc56_8;
                a1->f0xc56_8 = v20 | 0x10;
            }
        }
    }
    if ((v11->f0xa4_32 & 0xfffe) != 0x7ffe) {
        v21 = v11->f0xa0_32;
        sub_1452303e0(a1, v21);
        a1->f0x400_8 = 1;
        a1->f0x424_32 = v21;
    }
    if (__builtin_expect(!!((v11->f0x34_8 & 1) == 0), 0)) {
        a1->f0x3be_8 = a1->f0x3be_8 | 4;
    }
    return;
}

void sub_1452303e0(struct s_1452303e0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x3fc_32 != (uint32_t)a2), 0)) {
        a1->f0x420_8 = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 128)))(*(uint64_u *)&g_14a924830, a2);
        a2 = (uint32_t)a2;
    }
    a1->f0x38c_8 = 1;
    a1->f0x3fc_32 = a2;
    return;
}

void *sub_145230430(void *a1)
{
    uint32_t v1, v3, v7, v9, v11, v12, v13, v16, v19, v21, v22, v25, v26;
    uint64_t v2, v6, v14, v15, v23;
    bool v4, v8;
    void *v5, *v18;
    struct s_145230430_32 *v10;
    uint8_t v17, v20;
    struct s_145230430_33 *v24;

    v1 = (uint32_t)sub_144e98420(a1);
    if (v1 == 0) {
        return NULL;
    }
    v2 = sub_145037ab0();
    v3 = *(uint32_u *)&g_1487598bc;
    v4 = v3 == (uint32_t)v2 + 1;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = NULL;
    } else {
        v6 = v3;
        for (;;) {
            if ((int32_t)v6 <= 0) {
                v7 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v6, (uint32_t)(v6 - 1));
                v8 = (uint32_t)v6 == v7;
                if (__builtin_expect(!!(v8), 0)) {
                    v5 = (void *)&g_1487598bc;
                    break;
                }
            }
            pause();
            v6 = *(uint32_u *)&g_1487598bc;
        }
    }
    v9 = *(uint32_u *)&g_1487598c0;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v11 = v9 - 1;
        v12 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v14 = *(uint64_u *)&g_1487598c8;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v15 = ((v13 >> 16) ^ v13) & v11;
        v16 = *(uint32_u *)(v14 + (v15 << 4));
        v17 = v16 != 0;
        if (__builtin_expect(!!(((v16 == v1) | (v16 == 0)) == 0), 0)) {
            v18 = (void *)(v14 + 16);
            for (;;) {
                v15 = (uint32_t)(((v15 << 4) + (uint64_t)v18 - v14) >> 4) & v11;
                v19 = *(uint32_u *)(v14 + (v15 << 4));
                v20 = v19 != 0;
                v17 = v20;
                if ((v20 & (v19 != v1)) == 0) break;
            }
        }
        if (__builtin_expect(!!(v17 == 0), 1)) {
            v10 = NULL;
        } else {
            v10 = *(ptr_u *)(v14 + (v15 << 4) + 8);
        }
    }
    if (!v4) {
        v21 = atomic_add32((uint64_t)v5, 1);
    }
    if (v10 != NULL) {
        v22 = v10->f0x4_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 != 0x1ffff) {
            v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
            if (v24 != NULL) {
                v25 = v24->f0x30_32;
                v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                return (void *)((((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

uint64_t sub_1452305c0(void *a1)
{
    struct s_1452305c0_32 *v1;
    uint64_t v2, v9, v29, v32, v33, v35;
    struct s_1452305c0_33 *v3;
    uint8_t v4;
    void *v5, *v7, *v18;
    uint32_t v6, v12;
    uint32_t v8, v30, v34;
    uint128_t v10, v11, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v28;
    int64_t v19, v27;
    bool v31;
    uint8_t local_68[32];

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1->f0x40_16 == 0), 1)) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x38_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b6;
        if (v3->f0xc_32 != 0) goto continue_b6;
        v4 = v3->f0x81_8;
        if (v4 == 0 || v3->f0x80_8 != 0) goto continue_b6;
        v5 = (void *)sub_144ed1510(*(uint32_u *)(a1 + v2 * 12 + 8));
        if (v5 == NULL) goto continue_b6;
        sub_144de5390(v5, local_68);
        v6 = *(uint32_u *)&local_68[8];
        if (v6 != 0) {
            v7 = *(ptr_u *)local_68;
            v8 = *(uint32_u *)&g_149debc70;
            v9 = (int64_t)v6 * 176 + (uint64_t)v7;
            for (;;) {
                v10 = v3->f0x84_32;
                v11 = *(uint128_t *)(v7 + 16);
                v12 = *(uint32_u *)&g_149debc74 - 1;
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)(v7 + 88),   &v13);
                v14 = v_fmul32x4(v13, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
                v15 = v_shuffle32x4(v14, v14, 1, 0, 7, 6);
                if (v12 > -1) {
                    v16 = v_fmax_x86_32x4(v14, v15);
                    v17 = v_shuffle32x4(v11, v_fmul32x4(v_fmax_x86_32x4(v16, v_shuffle64x2(v16, v16, 1, 2)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 1, 2, 7);
                    v18 = (void *)g_149debc90 + ((uint64_t)(uint32_t)v12 << 5);
                    v19 = (uint64_t)(uint32_t)v12 + 1;
                    for (;;) {
                        if (*(uint32_u *)v18 == v4 && (v20 = *(uint128_t *)(v18 - 16), v21 = v_shuffle32x4(v20, v_fmul32x4(v20, u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 1, 2, 7), v22 = v_fsub32x4(v21, v17), v23 = v_fadd32x4(v21, v17), v24 = v_fmul32x4(v23, v23), v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7), v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_shuffle32x4(v24, v24, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) goto L_b22;
                        v18 = v18 - 32;
                        v27 = v19 - 1;
                        if (v19 < 2) break;
                        v19 = v27;
                    }
                }
                v28 = v_fmax_x86_32x4(v14, v15);
                v29 = *(uint32_u *)&g_149debc74;
                for (;;) {
                    if ((uint32_t)v29 == v8) break;
                    v30 = atomic_cas32((uint64_t)&g_149debc74, (uint32_t)v29, (uint32_t)(v29 + 1));
                    v31 = (uint32_t)v29 == v30;
                    v32 = v31 ? v29 : (uint64_t)v30;
                    if ((uint32_t)v29 == v30) {
                        v33 = *(uint64_u *)&local_68[20];
                        v34 = *(uint32_u *)&local_68[28];
                        v35 = (uint64_t)(uint32_t)v32 << 5;
                        *(uint128_t *)(g_149debc80 + v35) = v_shuffle32x4(v11, v_fmax_x86_32x4(v28, v_shuffle64x2(v28, v28, 1, 2)), 0, 1, 2, 7);
                        *(uint32_u *)(g_149debc90 + v35) = v4;
                        *(uint64_u *)(g_149debc94 + v35) = v33;
                        *(uint32_u *)(g_149debc9c + v35) = v34;
                        break;
                    }
                    v29 = v32;
                }
            L_b22:
                v7 = v7 + 176;
                if ((uint64_t)v7 == v9) break;
            }
        }
    continue_b6:
        v1 = *(ptr_u *)a1;
        v2 = v2 + 1;
    } while (v2 < v1->f0x40_16);
    return (uint64_t)v1;
}

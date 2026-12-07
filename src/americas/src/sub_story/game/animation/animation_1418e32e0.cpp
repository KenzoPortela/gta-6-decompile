#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e32e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/network/network_141645b30.h"
#include "americas/src/sub_story/game/animation/animation_141ae6660.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1418e32e0(struct class_14669b980 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v7, *v11;
    struct s_1418e32e0_34 *v3;
    uint8_t v4;
    struct s_1418e32e0_35 *v5;
    bool v6;
    struct s_1418e3770_0 *v8;
    struct s_144e4e3b0_0 *v9;
    struct s_144e4e3b0_3 *v10;
    uint128_t local_3b98;
    uint8_t local_3b88[15192];

    __chkstk();
    if (a2 == 1) {
        *(uint64_u *)&local_3b88[15184] = 0;
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b88)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1, 0);
        v3 = (struct s_1418e32e0_34 *)a1->f0x20_64;
        a1->f0xa8_8 = 0;
        v4 = a1->f0xa8_8;
        if (v4 == 0) {
            if (!(a1->f0x48_f32 > v3->f0x184_f32)) goto L_b5;
        }
        v5 = ((struct s_1418e32e0_35 *)(*(ptr_u *)&local_3b88[15184]));
        VCALL(v5, 66)(v5, &local_3b98);
        v6 = (v_fcmp_uge32x4(u128(0x3f1c61aa3f1c61aa, 0x3f1c61aa3f1c61aa), local_3b98) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (__builtin_expect(!!((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(v5->f0x3b30_64 + 8)))) != 0 || (v6 & v4) != 0), 0)) {
            a1->f0x61_8 = 1;
            a1->f0x62_8 = a1->f0x62_8 | 2;
            goto L_b9;
        }
    L_b5:
        v7 = *(ptr_u *)&local_3b88[15184];
        if (v7 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   == 2) {
                v8 = ((struct class_146699020 *)(*(ptr_u *)&local_3b88[15184]));
                sub_1418e3500(a1, v8);
                sub_141ae68d0(a1, v8, 1);
                if (__builtin_expect(!!(a1->f0xa9_8 == 0), 0)) {
                    v9 = (struct s_144e4e3b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
                    if ((uint8_t)sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x7739b080) != 0) {
                        v10 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x7739b080, 0xcbdfbfa5);
                        if (v10 != NULL) {
                            sub_144e4e170(v9, 0x14ea9a61, v10);
                            a1->f0xa9_8 = 1;
                        }
                    }
                    if (a1->f0xa9_8 == 1) {
                        sub_144ff7ca0(v9, 0x385cb1cb);
                    }
                }
            }
        }
        a1->f0x9c_f32 = a1->f0x9c_f32 + a1->f0x48_f32;
    L_b9:
        v11 = *(ptr_u *)&local_3b88[15184];
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 0);
        }
    } else if (a2 == 0) {
        sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x7739b080, 6); return;
    }
    return;
}

void sub_1418e3500(struct class_14669b980 *a1, struct s_1418e3770_0 *a2)
{
    a1->f0x88_32 = (uint32_t)sub_1418e3520(a2);
    return;
}

int32_t sub_1418e3520(struct s_1418e3770_0 *a1)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    sub_1418e3770(a1, &local_38, &local_28);
    v1 = local_38;
    v2 = local_28;
    if (__builtin_expect(!!((v_fcmp_uge32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v3 = (uint32_t)((v_fcmp_uge32x4(0, v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) ^ 3;
    } else {
        v3 = (v_fcmp_uge32x4(0, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v3;
}

uint64_t sub_1418e35a0(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_28[16];

    VCALL(a1, 19)(a1, local_28, 1);
    VCALL(a1, 65)(a1, a2, local_28);
    return a2;
}

void *class_146699460::vf65(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_58;
    uint128_t local_48;

    sub_1415d4170(((struct class_146699020 *)(this)), &local_48);
    sub_141af81c0(((struct class_146699020 *)(this)), &local_58);
    v1 = v_fsub32x4(*(uint128_t *)a3, local_58);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, local_48), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v10 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = v_fmul32x4(v8, v8);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v13), v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    *(uint128_t *)a2 = v_select32x4(v8, v_fmuladd32x4(v_fneg32x4(v14), v12, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v12, v14));
    return a2;
}

void sub_1418e3770(struct s_1418e3770_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_138;
    uint8_t local_120[17];
    uint8_t local_108[32];

    sub_1415d4170(a1, &local_138);
    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_120[8] = a1;
    *(uint8_t *)&local_120[16] = v1;
    *(ptr_u *)local_120 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_120))->vf4(local_108);
    v2 = local_138;
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v7 = v_fmul32x4(v6, v_fmul32x4(v5, v5));
    v8 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v6);
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)&local_108[16]), 0, 0, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v7, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v6, v5, v_fneg32x4(v5))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v9, v9), u128(0xbf000000bf000000, 0xbf000000bf000000)), v9, v_fneg32x4(v9)), v_fmul32x4(v5, v_fmuladd32x4(v7, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8)))));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v13);
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmul32x4(v12, v12), v13);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v13, v12, v_fneg32x4(v12))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v14), v_fmul32x4(v15, v15), u128(0xbf000000bf000000, 0xbf000000bf000000)), v15, v_fneg32x4(v15)), v_fmul32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v12));
    return;
}

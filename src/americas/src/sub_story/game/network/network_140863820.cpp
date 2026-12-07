#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140863820.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d510.h"
#include "americas/src/sub_story/game/renderer/renderer_145017c20.h"

void class_146306a70::vf13(struct s_14078b230_1 *a2, struct s_140863820_2 *a3)
{
    int32_t v1;
    struct s_140863880_2 *v2;
    uint64_t v3;

    if ((*(uint32_u *)(a2->f0x0_64 + 956) & 0x2004000) == 0) {
        v1 = a3->f0x8_32;
        if (v1 != 0) {
            v2 = (struct s_140863880_2 *)a3->f0x0_64;
            v3 = (int64_t)v1 * 176;
            do {
                sub_140863880(this, a2, v2);
                v2 = ((struct s_14078b220_2 *)(((char *)((void *)v2)) + 176));
                v3 = v3 - 176;
            } while (v3 != 0);
        }
    }
    return;
}

void sub_140863880(struct class_146306a70 *a1, struct s_140863880_1 *a2, struct s_140863880_2 *a3)
{
    uint16_t v1;
    struct s_14501ab80_0 *v2;
    uint64_t v3, v9, v20, v22, v23;
    uint128_t v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16;
    v256_t v10;
    uint32_t v17;
    uint8_t v18, v19, v21;
    struct s_140863880_32 *v24;
    uint8_t local_e8[165];

    if (__builtin_expect(!!((a3->f0x8a_8 & 2) == 0), 1)) {
        return;
    }
    v1 = a3->f0xaa_16;
    v2 = (struct s_14501ab80_0 *)a2->f0x8_64;
    v3 = ((uint64_t)(sub_144f3d7e0(v1, ((struct s_144f3d7e0_1 *)(a2->f0x10_64)))));
    if (v3 == 0) {
        return;
    }
    __unknown("unlifted vcvtph2ps",   a3->f0x56_16,   &v4);
    if (!(as_f32((uint32_t)v4) >= a1->f0x8_f32)) {
        return;
    }
    *(uint32_u *)local_e8 = (uint32_t)sub_144e98420(a2->f0x0_64);
    *(uint32_u *)&local_e8[4] = (uint32_t)sub_14501ab80(v2);
    v5 = *(uint128_t *)v3;
    *(uint128_t *)&local_e8[80] = v5;
    v6 = *(uint128_t *)(v3 + 16);
    *(uint128_t *)&local_e8[96] = v6;
    *(uint32_u *)&local_e8[112] = a1->f0xc_32;
    v7 = *(uint128_u *)(((char *)((void *)a1)) + 16);
    v8 = *(uint128_u *)(((char *)((void *)a1)) + 36);
    v9 = ((uint64_t)(uint32_t)(v5 >> 96) << 32) | (uint32_t)(v6 >> 96);
    *(uint128_u *)&local_e8[116] = v_shuffle64x2(v8, v7, 0, 2);
    *(uint64_u *)&local_e8[132] = (uint64_t)(v7 >> 64);
    *(uint32_u *)&local_e8[140] = a1->f0x20_32;
    *(uint64_u *)&local_e8[152] = v9;
    v10 = *(v256_u *)v3;
    *(v256_u *)&local_e8[48] = *(v256_u *)(v3 + 32);
    *(v256_u *)&local_e8[16] = v10;
    *(uint64_u *)&local_e8[144] = (uint64_t)(v8 >> 64);
    if (__builtin_expect(!!(a1->f0x34_8 == 1), 0)) {
        __unknown("unlifted vcvtph2ps mem=read",   a3,   &v11);
        v12 = v_fmuladd32x4(v11, u128(0x3f72a76f3f72a76f, 0x3f72a76f3f72a76f), u128(0x3d55891a3d55891a, 0x3d55891a3d55891a));
        v13 = (v12 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
        v14 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v12, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v12, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x4019999a4019999a, 0x4019999a4019999a))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v15 = v_ftosi_rne32x4(v_fadd32x4(v14, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v16 = v_fsub32x4(v14, v_sitof32x4(v15));
        v17 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_select32x4(v_fcmp_ole32x4(v11, u128(0x3d25aee63d25aee6, 0x3d25aee63d25aee6)), v_fmul32x4(v11, u128(0x3d9e83913d9e8391, 0x3d9e83913d9e8391)), v_fmul32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v15, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v11, 0, 1, 2, 7), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        v19 = v17 >> 8;
        v18 = v17;
        v20 = v17 >> 16;
        v21 = v17 >> 24;
        v22 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v18 = 255;
        v19 = 255;
        v20 = ((uint64_t)v1 & 0xffffffffffffff00) | 255;
        v21 = 255;
        v22 = 0;
    }
    *(uint8_t *)&local_e8[160] = v18;
    *(uint8_t *)&local_e8[161] = v19;
    v23 = *(uint64_u *)&g_14a92da40;
    v24 = ((struct s_140302d90_32 *)(*(ptr_u *)&g_146b16378));
    *(uint8_t *)&local_e8[162] = v20;
    *(uint8_t *)&local_e8[163] = v21;
    *(uint8_t *)&local_e8[164] = v22;
    ((fn_t)v24->f0x1a0_64)(v23, local_e8, v22, v20);
    return;
}

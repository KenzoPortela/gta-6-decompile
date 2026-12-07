#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451c9a80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140304320.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void class_146681ae0::vf5(uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v3, *v4, *v6, *v8, *v10, *v11, *v13, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint32_t v2, v9;
    uint128_t v5, v7;
    v256_t v12, v14, v16;
    uint128_t local_68;

    if (this->f0x28_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 48;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + (int64_t)(int32_t)v2 * 832;
        v4 = ((char *)(v3)) + 16;
        v5 = *(uint128_t *)v4;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v5, v5, 2, 3, 7, 7))) & 3) == 0) {
            v6 = ((char *)((void *)this)) + 0x11fd0;
            v7 = *(uint128_t *)v6;
            a4 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(a4, v_shuffle32x4(v7, v7, 2, 3, 7, 7))) & 3) != 0) {
                *(uint128_t *)v6 = *(uint128_t *)v4;
            } else {
                *(uint128_t *)v6 = v_fmax_x86_32x4(v7, v5);
            }
        }
        if (*(uint8_t *)(((char *)(v3)) + 816) == 1) {
            local_68 = *(uint128_t *)v3;
            sub_1451c9e60(((struct s_140005030_32 *)(&local_68)), a2, a3, a4);
        }
        v8 = ((char *)(v3)) + 32;
        v9 = v2 + 1;
        this->f0x10d70_f32 = this->f0x10d70_f32 + *(float_u *)(((char *)(v3)) + 800);
        v10 = ((char *)((void *)this)) + 0x10a70;
        v11 = ((char *)((void *)this)) + 0x10a90;
        v12 = *(v256_u *)v11;
        v13 = ((char *)((void *)this)) + 0x10ab0;
        v14 = *(v256_u *)v13;
        v15 = ((char *)((void *)this)) + 0x10ad0;
        v16 = *(v256_u *)v15;
        *(v256_u *)v10 = v_fadd32x8(*(v256_u *)v10, *(v256_u *)v8);
        *(v256_u *)v11 = v_fadd32x8(v12, *(v256_u *)(((char *)(v3)) + 64));
        *(v256_u *)v13 = v_fadd32x8(v14, *(v256_u *)(((char *)(v3)) + 96));
        *(v256_u *)v15 = v_fadd32x8(v16, *(v256_u *)(((char *)(v3)) + 128));
        v17 = ((char *)((void *)this)) + 0x10af0;
        *(v256_u *)v17 = v_fadd32x8(*(v256_u *)v17, *(v256_u *)(((char *)(v3)) + 160));
        v18 = ((char *)((void *)this)) + 0x10b10;
        *(v256_u *)v18 = v_fadd32x8(*(v256_u *)v18, *(v256_u *)(((char *)(v3)) + 192));
        this->f0x10d74_f32 = this->f0x10d74_f32 + *(float_u *)(((char *)(v3)) + 804);
        v19 = ((char *)((void *)this)) + 0x10b30;
        *(v256_u *)v19 = v_fadd32x8(*(v256_u *)v19, *(v256_u *)(((char *)(v3)) + 224));
        v20 = ((char *)((void *)this)) + 0x10b50;
        *(v256_u *)v20 = v_fadd32x8(*(v256_u *)v20, *(v256_u *)(((char *)(v3)) + 256));
        v21 = ((char *)((void *)this)) + 0x10b70;
        *(v256_u *)v21 = v_fadd32x8(*(v256_u *)v21, *(v256_u *)(((char *)(v3)) + 288));
        v22 = ((char *)((void *)this)) + 0x10b90;
        *(v256_u *)v22 = v_fadd32x8(*(v256_u *)v22, *(v256_u *)(((char *)(v3)) + 320));
        v23 = ((char *)((void *)this)) + 0x10bb0;
        *(v256_u *)v23 = v_fadd32x8(*(v256_u *)v23, *(v256_u *)(((char *)(v3)) + 352));
        v24 = ((char *)((void *)this)) + 0x10bd0;
        *(v256_u *)v24 = v_fadd32x8(*(v256_u *)v24, *(v256_u *)(((char *)(v3)) + 384));
        this->f0x10d78_f32 = this->f0x10d78_f32 + *(float_u *)(((char *)(v3)) + 808);
        v25 = ((char *)((void *)this)) + 0x10bf0;
        *(v256_u *)v25 = v_fadd32x8(*(v256_u *)v25, *(v256_u *)(((char *)(v3)) + 416));
        v26 = ((char *)((void *)this)) + 0x10c10;
        *(v256_u *)v26 = v_fadd32x8(*(v256_u *)v26, *(v256_u *)(((char *)(v3)) + 448));
        v27 = ((char *)((void *)this)) + 0x10c30;
        *(v256_u *)v27 = v_fadd32x8(*(v256_u *)v27, *(v256_u *)(((char *)(v3)) + 480));
        v28 = ((char *)((void *)this)) + 0x10c50;
        *(v256_u *)v28 = v_fadd32x8(*(v256_u *)v28, *(v256_u *)(((char *)(v3)) + 512));
        v29 = ((char *)((void *)this)) + 0x10c70;
        *(v256_u *)v29 = v_fadd32x8(*(v256_u *)v29, *(v256_u *)(((char *)(v3)) + 544));
        v30 = ((char *)((void *)this)) + 0x10c90;
        *(v256_u *)v30 = v_fadd32x8(*(v256_u *)v30, *(v256_u *)(((char *)(v3)) + 576));
        this->f0x10d7c_f32 = this->f0x10d7c_f32 + *(float_u *)(((char *)(v3)) + 812);
        v31 = ((char *)((void *)this)) + 0x10cb0;
        *(v256_u *)v31 = v_fadd32x8(*(v256_u *)v31, *(v256_u *)(((char *)(v3)) + 608));
        v32 = ((char *)((void *)this)) + 0x10cd0;
        *(v256_u *)v32 = v_fadd32x8(*(v256_u *)v32, *(v256_u *)(((char *)(v3)) + 640));
        v33 = ((char *)((void *)this)) + 0x10cf0;
        *(v256_u *)v33 = v_fadd32x8(*(v256_u *)v33, *(v256_u *)(((char *)(v3)) + 672));
        v34 = ((char *)((void *)this)) + 0x10d10;
        *(v256_u *)v34 = v_fadd32x8(*(v256_u *)v34, *(v256_u *)(((char *)(v3)) + 704));
        v35 = ((char *)((void *)this)) + 0x10d30;
        *(v256_u *)v35 = v_fadd32x8(*(v256_u *)v35, *(v256_u *)(((char *)(v3)) + 736));
        v36 = ((char *)((void *)this)) + 0x10d50;
        *(v256_u *)v36 = v_fadd32x8(*(v256_u *)v36, *(v256_u *)(((char *)(v3)) + 768));
        *(uint128_t *)v3 = 0;
        *(uint64_u *)v4 = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(v4)) + 8) = 0xff7fffffff7fffff;
        memset(v8, 0, 785);
        v2 = v9;
        a2 = __clobbered_rdx;
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    } while (v2 < this->f0x28_32);
    return;
}

void sub_1451c9e60(struct s_1451c9e60_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v8, v9, v10, v11, v12;
    int32_t v5;
    uint64_t v6, v7;
    float v13, v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint32_u *)&g_14aa4d380 != 16) {
        sub_144ec37c0(&local_38);
        v1 = local_38;
        sub_144ec37c0(&local_48);
        v2 = (uint64_t)v_shuffle32x4(v1, local_48, 4, 1, 6, 7);
        v3 = v_fsub32x4(*(uint128_t *)a1, v_shuffle64x2(v2, v2, 0, 0));
        v4 = v_fmul32x4(v3, v3);
        if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            v5 = *(uint32_u *)&g_14aa4d380;
            v6 = (int64_t)v5 << 5;
            *(uint32_u *)&g_14aa4d380 = v5 + 1;
            v7 = v6 + (uint64_t)g_14aa4d180;
            v8 = v_shuffle32x4(*(uint128_t *)a1, *(uint128_u *)v7, 0, 5, 6, 7);
            *(uint128_t *)v7 = v8;
            *(uint128_t *)v7 = v_shuffle32x4(v8, *(uint128_u *)a1, 0, 5, 2, 3);
            ((void (*)(FD_ANYARGS))sub_144de4b40)(a1->f0x0_32, a1->f0x4_32, __noarg, a4,   &v9);
            *(uint32_u *)(g_14aa4d188 + v6) = v9;
            sub_144ec37c0(&local_58);
            v10 = v_fsub32x4(*(uint128_t *)v7, local_58);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            *(uint32_u *)(g_14aa4d190 + v6) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        }
    }
    return;
}

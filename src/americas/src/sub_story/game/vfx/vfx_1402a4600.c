#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/vfx/vfx_145416880.h"
#include "americas/src/sub_story/game/vfx/vfx_145579e40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1402a4600(struct class_14646f9d0 *a1, void *a2, struct s_1402a4600_2 *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint128_t xmm4;
    uint64_t v1, v2, v3, v4, v8, v10, v11, v12, v20, v21, v24;
    bool v5;
    uint32_t v6, v7, v9, v13, v14, v27, v33, v34, v39, v41, v44, v48, v50, v51, v52;
    struct s_1402a4600_32 *v15;
    void *v16, *v29, *v30, *v31, *v45, *v46, *v47, *v49;
    int32_t v17, v18;
    uint128_t v19, v26, v32, v36, v42, v43;
    float v22, v37, v38;
    struct s_1402a4600_33 *v23;
    uint16_t v25;
    struct s_1402a4600_34 *v28;
    uint8_t v35;
    struct class_14646f9d0 *v40;
    uint8_t local_118[96];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x160_32;
    v2 = a6;
    *(ptr_u *)&local_118[80] = a1;
    v3 = v1 << 7;
    v4 = v2 == 0 ? v2 : v2 + v3;
    v5 = a4 > -1;
    if (v5) {
        v6 = a4;
        v7 = 1;
    } else {
        v6 = 0;
        v7 = a3->f0xf4_32;
    }
    v8 = a3->f0x100_64;
    *(uint32_u *)&local_b8[28] = v6;
    *(uint64_u *)&local_118[88] = v4;
    *(ptr_u *)&local_118[64] = a3;
    if (v8 == 0) {
        v9 = *(uint32_u *)&local_b8[28];
        *(uint64_u *)&local_118[72] = 0;
    } else {
        v10 = (uint64_t)v7 << 2;
        v11 = (v10 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v12 = (uint64_t)local_118 - v11;
        memset(v12, 0, v10);
        v13 = *(uint32_u *)&local_b8[28];
        *(uint64_u *)&local_118[72] = v12;
        ((void (*)(FD_ANYARGS))sub_145579e40)(a3, v13, v7, v12,   &xmm0);
        v9 = v13;
        xmm4 = __clobbered_xmm4;
    }
    v14 = v7 + v9;
    if (v9 >= v14) {
        return;
    }
    v15 = *(ptr_u *)&local_118[64];
    v16 = a2 + v3;
    v17 = v15->f0x10e_8;
    v18 = v17 + 1;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(xmm0, as_u32((float)v17 * -0.25f), 0, 32), 4, 1, 2, 3),   &v19);
    v20 = v9;
    v21 = v14 - v20;
    v22 = f32_max_x86(0.1f, f32_fma(-0.25f, (float)v18, 1.0f));
    v23 = (struct s_1402a4600_33 *)(v20 * 80 + v15->f0xf8_64);
    v24 = 0;
    do {
        v25 = v23->f0x44_16;
        if (!v5 && (v25 & 0x18) == 8) goto continue_b27;
        if (((uint8_t)v25 & 1) != 0) {
            if (((uint8_t)v25 & 0x20) != 0) goto continue_b27;
            if ((*(uint8_t *)(*(uint64_u *)&local_118[80] + 360) & 2) == 0) goto continue_b27;
            sub_144f81250(v23, local_118);
            sub_145416880(v23, local_b8);
            v26 = *(uint128_t *)local_b8;
            v27 = *(uint32_u *)&local_b8[12];
            v28 = *(ptr_u *)&local_118[88];
            v29 = v16 + 48;
            *(uint128_u *)v16 = v_shuffle32x4(*(uint128_t *)local_118, v26, 0, 1, 2, 4);
            v30 = v16 + 16;
            *(uint128_u *)v30 = v_shuffle32x4(*(uint128_t *)&local_118[16], v26, 0, 1, 2, 5);
            v31 = v16 + 32;
            *(uint128_u *)v31 = v_shuffle32x4(*(uint128_t *)&local_118[32], v26, 0, 1, 2, 6);
            if (v28 == NULL) {
                v32 = *(uint128_u *)v16;
                *(uint64_u *)&local_118[88] = 0;
                *(uint128_u *)v29 = v32;
                *(uint128_u *)(v16 + 64) = *(uint128_u *)v30;
                *(uint128_u *)(v16 + 80) = *(uint128_u *)v31;
                v33 = v27;
            } else {
                *(uint128_u *)v29 = *(uint128_u *)v28;
                *(uint128_u *)(v16 + 64) = *(uint128_u *)((void *)v28 + 16);
                *(uint128_u *)(v16 + 80) = *(uint128_u *)((void *)v28 + 32);
                v33 = v28->f0x64_32;
                *(ptr_u *)&local_118[88] = (void *)v28 + 128;
            }
            sub_145108360(v23->f0x1c_32, local_b8);
            v34 = *(uint32_u *)local_b8;
            v35 = *(uint8_t *)(*(uint64_u *)&local_118[80] + 360);
            v36 = insert128(xmm4, as_u32((float)(int32_t)(((uint32_t)v35 >> 3) & 3) * -0.25f), 0, 32);
            if ((v35 & 4) == 0) {
                v37 = 0.0f;
            } else {
                v37 = v22;
            }
            v38 = v37 * v23->f0xc_f32;
            v39 = *(uint32_u *)(a5 + (v24 << 2));
            *(uint32_u *)(v16 + 112) = v34;
            v40 = *(ptr_u *)&local_118[80];
            *(uint32_u *)(v16 + 116) = v39 | 0x80000000;
            *(uint32_u *)(v16 + 120) = 0;
            *(float_u *)(v16 + 124) = v38;
            if ((v40->f0x168_8 & 4) == 0) {
                v41 = 0;
            } else {
                __unknown("unlifted vcvtps2ph",   v36,   &v42);
                v41 = ((uint32_t)v42 << 16) | (uint16_t)v19;
            }
            *(uint32_u *)(v16 + 96) = 0x3f800000;
            *(uint32_u *)(v16 + 100) = v27;
            *(uint32_u *)(v16 + 104) = v33;
            *(uint32_u *)(v16 + 108) = v41;
            v16 = v16 + 128;
        } else {
            sub_144f81250(v23, local_118);
            sub_145416880(v23, local_b8);
            v43 = *(uint128_t *)local_b8;
            v44 = *(uint32_u *)&local_b8[12];
            v45 = a2 + 48;
            *(uint128_u *)a2 = v_shuffle32x4(*(uint128_t *)local_118, v43, 0, 1, 2, 4);
            v46 = a2 + 16;
            *(uint128_u *)v46 = v_shuffle32x4(*(uint128_t *)&local_118[16], v43, 0, 1, 2, 5);
            v47 = a2 + 32;
            *(uint128_u *)v47 = v_shuffle32x4(*(uint128_t *)&local_118[32], v43, 0, 1, 2, 6);
            if (v2 == 0) {
                *(uint128_u *)v45 = *(uint128_u *)a2;
                *(uint128_u *)(a2 + 64) = *(uint128_u *)v46;
                *(uint128_u *)(a2 + 80) = *(uint128_u *)v47;
                v48 = v44;
                v2 = 0;
            } else {
                *(uint128_u *)v45 = *(uint128_u *)v2;
                *(uint128_u *)(a2 + 64) = *(uint128_u *)(v2 + 16);
                *(uint128_u *)(a2 + 80) = *(uint128_u *)(v2 + 32);
                v48 = *(uint32_u *)(v2 + 100);
                v2 = v2 + 128;
            }
            v49 = *(ptr_u *)&local_118[72];
            if (v49 == NULL) {
                v50 = 0;
            } else {
                v50 = *(uint32_u *)(v49 + (v24 << 2));
            }
            *(uint32_u *)(a2 + 96) = 0x3f800000;
            *(uint32_u *)(a2 + 100) = v44;
            *(uint32_u *)(a2 + 104) = v48;
            *(uint32_u *)(a2 + 108) = v50;
            sub_145108360(v23->f0x1c_32, local_b8);
            v51 = v23->f0xc_32;
            v52 = *(uint32_u *)(a5 + (v24 << 2));
            *(uint32_u *)(a2 + 112) = *(uint32_u *)local_b8;
            *(uint32_u *)(a2 + 116) = v52;
            *(uint32_u *)(a2 + 120) = 0;
            *(uint32_u *)(a2 + 124) = v51;
            a2 = a2 + 128;
        }
    continue_b27:
        v24 = v24 + 1;
        v23 = (void *)v23 + 80;
    } while (v21 != v24);
    return;
}

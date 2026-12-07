#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140229490.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070c80.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/audio/audio_1455a4e10.h"

void sub_140229490(struct s_140229490_0 *a1)
{
    uint64_t rbx;
    struct s_140229490_32 *v1;
    uint16_t v2;
    uint64_t v3, v13, v16, v20, v21;
    void *v4, *v5, *v6, *v14, *v24;
    struct s_140229490_33 *v7;
    uint128_t v8, v9, v25, v26, v27, v28, v29, v30, v31;
    uint8_t v10, v11, v12, v22, v23, v32, v33;
    uint32_t v15, v19;
    struct s_140229490_34 *v17;
    struct s_140229490_35 *v18;
    uint8_t local_78[32];

    a1->f0x3c0_8 = a1->f0x3c0_8 & 0xfd;
    *(uint128_t *)((void *)a1 + 736) = 0;
    v1 = (struct s_140229490_32 *)a1->f0xa60_64;
    if (v1 != NULL) {
        if (v1->f0x8_32 == 1) {
            v2 = v1->f0x18_16;
            a1->f0xc38_32 = v2;
            if (v2 == 0) {
                rbx = v2;
            } else {
                v3 = 0;
                v4 = (void *)a1 + 2808;
                do {
                    *(uint64_u *)v4 = sub_140440e60(v1->f0x10_64, v2, (uint32_t)v3);
                    v3 = v3 + 1;
                    v4 = v4 + 32;
                } while (v2 != v3);
                rbx = v2;
            }
        }
        VCALL(v1, 0)(v1);
    }
    if (a1->f0x2c2_8 == 0) {
        v5 = (void *)a1 + 2768;
        *(uint64_u *)v5 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v5 + 8) = 0x7f7fffff7f7fffff;
        v6 = (void *)a1 + 2784;
        *(uint64_u *)v6 = 0xff7fffffff7fffff;
        *(uint64_u *)(v6 + 8) = 0xff7fffffff7fffff;
        a1->f0x3bc_8 = a1->f0x3bc_8 & 0xf3;
        a1->f0xc58_16 = 0;
        a1->f0x2b8_64 = 0;
        v7 = (struct s_140229490_33 *)a1->f0x0_64;
        if (v7->f0x40_16 == 0) {
            v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v9 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v10 = 0;
            v11 = 0;
            v12 = 1;
        } else {
            v13 = 0;
            v14 = (void *)a1 + 8;
            v10 = 0;
            v11 = 0;
            v15 = 0;
            do {
                v16 = v13 << 3;
                v17 = *(ptr_u *)(v7->f0x38_64 + v16);
                if (v17->f0xc_32 != 0) goto continue_b24;
                v18 = (struct s_140229490_35 *)sub_144ed1510(*(uint32_u *)v14);
                if (v18 != NULL) {
                    v19 = v18->f0x380_32;
                    if (v19 == 1) {
                        v20 = VCALL(v18, 5)(v18);
                        a1->f0x2bc_32 = a1->f0x2bc_32 + (uint32_t)v20;
                    } else if (v19 == 0) {
                        v21 = VCALL(v18, 6)(v18);
                        a1->f0x2b8_32 = a1->f0x2b8_32 + (uint32_t)v21;
                    }
                    v22 = v18->f0x270_8;
                    if ((v22 & 1) != 0) {
                        a1->f0x3bc_8 = a1->f0x3bc_8 | 4;
                    }
                    if ((v22 & 2) != 0) {
                        a1->f0x3bc_8 = a1->f0x3bc_8 | 8;
                    }
                    *(uint128_t *)v5 = v_fmin_x86_32x4(*(uint128_t *)((void *)v18 + 576), *(uint128_u *)v5);
                    *(uint128_t *)v6 = v_fmax_x86_32x4(*(uint128_t *)((void *)v18 + 592), *(uint128_u *)v6);
                    v23 = v18->f0x271_8;
                    if (*(uint8_t *)(v18->f0x90_64 + 1041) != 1) {
                        v11 = v11 | v23;
                    } else {
                        v10 = v10 | v23;
                    }
                }
                v15 = v15 + (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 8))(v17, v14)   ^ 1);
                v7 = (struct s_140229490_33 *)a1->f0x0_64;
                if (a1->f0xc3c_f32 >= 1.0f) {
                    v24 = *(ptr_u *)(v7->f0x38_64 + v16);
                    VCALL(v24, 2)(v24, v14);
                    v7 = (struct s_140229490_33 *)a1->f0x0_64;
                }
            continue_b24:
                v13 = v13 + 1;
                v14 = v14 + 12;
            } while (v13 < v7->f0x40_16);
            v8 = *(uint128_t *)v5;
            v9 = *(uint128_t *)v6;
            v12 = v15 == 0;
        }
        a1->f0xc59_8 = v10;
        a1->f0xc58_8 = v11;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v8, v9)) & 7) != 0) {
            v25 = a1->f0x2b4_32;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = v_fmul32x4(v26, *(uint128_u *)((void *)v7 + 144));
            v28 = (uint32_t)v27;
            v29 = (uint128_t)as_u32(as_f32((uint32_t)v26) * v7->f0xa0_f32);
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 560), v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 544), v_fmuladd32x4(*(uint128_t *)((void *)a1 + 528), v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 576)))), v30, 0, 1, 2, 7);
            *(uint128_t *)v5 = v_fsub32x4(v31, v30);
            *(uint128_t *)v6 = v_fadd32x4(v30, v31);
        }
        v32 = a1->f0x2c3_8;
        v33 = v32;
        if (v32 == 1) {
            if (a1->f0xc3c_f32 >= 1.0f) {
                sub_140070c80(a1);
                v33 = a1->f0x2c3_8;
            }
        }
        if (((v33 == 2) & v12) == 1) {
            a1->f0x2c3_8 = 3;
        }
        a1->f0x3c0_8 = a1->f0x3c0_8 & 0xfb;
        a1->f0x38b_8 = 0;
        if ((*(uint64_u *)&g_14a942c10 | *(uint64_u *)&g_14a942c00) != 0) {
            *(v256_u *)local_78 = *(v256_u *)&g_14a942c00;
            ((fn_t)*(uint64_u *)&local_78[24])(local_78, a1);
        }
    }
    sub_1455a4e10(a1);
    if (a1->f0x2c3_8 == 3) {
        sub_140397570(a1);
    }
    return;
}

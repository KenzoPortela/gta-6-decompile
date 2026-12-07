#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14516b930.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"

void class_14633cc60::sub_140140f80(uint64_t a2, float a3, void *a4, uint64_t a5)
{
    uint128_t v1, v8, v9, v44;
    struct s_140140f80_32 *v2;
    uint32_t v3, v5, v6, v38, v41, v42;
    float v4, v11, v12, v13, v14, v40, v45, v46;
    uint64_t v7, v10, v15, v20, v35, v47;
    void *v16, *v18, *v19, *v21, *v36;
    struct s_140140f80_33 *v17;
    uint8_t v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v39;
    struct s_140140f80_34 *v24;
    struct s_140140f80_35 *v43;
    uint8_t local_cc[4];
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)&g_14854ff10;
    v2 = (struct s_140140f80_32 *)a5;
    v3 = *(uint32_u *)&g_147bde628;
    local_c0 = (uint64_t)a4;
    local_c8 = a2;
    v4 = f32_max_x86(1.0f, *(float_u *)&g_149a62ee4);
    if (v2->f0x4_32 < v3 && v2->f0x0_32 < v3) {
        sub_145abfe50(v2, v3);
        a2 = __clobbered_rdx;
    }
    v2->f0x4_32 = v3;
    v5 = *(uint32_u *)&g_14983bdfc;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (uint64_t)v5 * 224;
        v8 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = *(uint64_u *)&g_14983be00 + 208;
        v11 = 1.0f / v4;
        *(uint32_u *)local_cc = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
        v12 = v11 * v11;
        v13 = v4 * a3 * v11;
        v14 = v13 * v13;
        v15 = 0;
        v6 = 0;
        do {
            v16 = (void *)(v10 + v15);
            v17 = ((struct s_140140f80_33 *)(*(ptr_u *)v16));
            if (v17 == NULL) goto continue_b21;
            if ((v17->f0xcb_8 & 1) != 0 || v17->f0x40_64 == 0) goto continue_b21;
            v18 = ((char *)(v16)) - 144;
            v19 = *(ptr_u *)v18;
            v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v21 = ((char *)(v19)) + v20;
            v22 = *(uint8_t *)(((char *)(v21)) + 24);
            if (v22 != 30) {
                v23 = v22;
                v24 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v23 << 3) + 160)));
            } else {
                v25 = *(uint8_t *)(((char *)(v21)) + 25);
                if (v25 != 30) {
                    v26 = v25;
                    v24 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v26 << 3) + 160)));
                } else {
                    v27 = *(uint8_t *)(((char *)(v21)) + 26);
                    if (v27 != 30) {
                        v28 = v27;
                        v24 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v28 << 3) + 160)));
                    } else {
                        v29 = *(uint8_t *)(((char *)(v21)) + 27);
                        if (v29 != 30) {
                            v30 = v29;
                            v24 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v30 << 3) + 160)));
                        } else {
                            v31 = *(uint8_t *)(((char *)(v21)) + 28);
                            if (v31 != 30) {
                                v32 = v31;
                                v24 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v32 << 3) + 160)));
                            } else {
                                v33 = *(uint8_t *)(((char *)(v21)) + 29);
                                if (v33 != 30) {
                                    v34 = v33;
                                    v24 = ((struct s_140140f80_34 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v34 << 3) + 160)));
                                } else {
                                    v24 = NULL;
                                }
                            }
                        }
                    }
                }
            }
            v35 = *(uint64_u *)&g_149e39c50;
            if (v35 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v35))(0x149e39c00, *(uint64_u *)v19)   != 0) {
                    v24->f0x119_8 = v24->f0x119_8 | 0x10;
                    a2 = __clobbered_rdx;
                    goto continue_b21;
                }
            }
            v36 = (void *)local_c8;
            v37 = *(uint8_t *)local_cc != 0;
            v24->f0x119_8 = v24->f0x119_8 & 0xef;
            v38 = *(uint8_t *)(((char *)(v16)) - 8);
            v39 = *(uint8_t *)(((char *)(v16)) - 4);
            v40 = *(float_u *)(((char *)(v16)) - 132);
            v41 = this->f0x50_32;
            v42 = this->f0x54_32;
            local_98 = v1;
            local_a8 = *(uint128_t *)v36;
            local_b8 = *(uint128_t *)(((char *)(v16)) - 192);
            v43 = ((struct s_140001440_32 *)(*(ptr_u *)*(uint64_u *)v18));
            v44 = sub_14516b930(v43->f0x9c_32, &local_b8, ((void *)(local_c0)), (uint8_t)((v38 & 2) >> 1) & v37, ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), (v39 & 2) >> 1, v41, (v39 & 4) >> 2, v42);
            if ((v38 & 0xfb) == 0) {
                v45 = v14;
            } else {
                v45 = v12;
            }
            v46 = v40 * as_f32((uint32_t)v44);
            v47 = *(uint64_u *)(a5 + 8) + (uint64_t)v6 * 24;
            *(ptr_u *)v47 = v43;
            *(float_u *)(v47 + 16) = v46 * v46 * v45;
            a2 = __clobbered_rdx;
            v6 = v6 + 1;
        continue_b21:
            v15 = v15 + 224;
        } while (v7 != v15);
        v2 = (struct s_140140f80_32 *)a5;
        if (v2->f0x4_32 < v6 && v2->f0x0_32 < v6) {
            sub_145abfe50(v2, v6);
        }
    }
    v2->f0x4_32 = v6;
    return;
}

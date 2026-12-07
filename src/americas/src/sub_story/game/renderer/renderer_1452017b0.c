#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452017b0.h"
#include "americas/src/sub_story/game/task/ai_140349380.h"
#include "americas/src/sub_story/game/peds/peds_1420721a0.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/scene/scene_144f54cc0.h"
#include "americas/src/sub_story/game/physics/physics_144f54cd0.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"

int32_t sub_1452017b0(struct s_1452017b0_0 *a1, struct s_1452017b0_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v13, v16, v17, v18, v20, v25;
    float v2, v23, v26, v31, v32, v33, v34, v43;
    struct s_1452017b0_32 *v3;
    void *v4, *v21;
    struct s_1452017b0_33 *v5, *v6;
    uint32_t v7, v8, v15, v19, v22, v38, v39, v44;
    uint128_t v9, v10, v11, v12, v24, v27, v28, v29, v30, v36, v37, v40, v41, v42;
    struct s_1452017b0_35 *v14;
    bool v35;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x680_64;
    if ((v1 & 0x200802e1000) != 0) {
        v2 = 0.0f;
    } else {
        v2 = a2->f0x68_f32;
        if ((v1 >> 34) & 1) {
            v2 = v2 + 0.1f;
        }
    }
    v3 = (struct s_1452017b0_32 *)a2->f0x50_64;
    v4 = (void *)v3->f0x0_64;
    v5 = *(ptr_u *)((uint64_t)v4 + 0x1da6e8);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = v5->f0xc_32 == 0 ? v5 : NULL;
    }
    v7 = *(uint32_u *)((uint64_t)v4 + 0x1da6dc);
    if (*(uint8_t *)(sub_144f54cd0(a1, v7) + 16) == 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (!((v1 >> 8) & 1)) {
            return rdi;
        }
    } else if (!((v1 >> 8) & 1)) goto L_b8;
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x71_8 != 1) {
        return rdi;
    }
L_b8:
    if (a2->f0x76_8 == 1 && (v1 & 0xa000000000) != 0) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    if (a2->f0x77_8 == 1) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((v1 >> 38) & 1) {
            return rdi;
        }
    }
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x58_f32 > a1->f0x2c_f32) {
        return rdi;
    }
    if ((v1 >> 26) & 1 && v6 != NULL) {
        v8 = v6->f0xd4_32;
        if ((v8 & 0x6000) == 0) {
            v9 = v6->f0x6f0c_32;
        } else {
            if ((v8 >> 14) & 1) {
                return rdi;
            }
            v10 = a2->f0x10_64;
            local_a8 = a2->f0x20_64;
            local_98 = v10;
            if ((uint8_t)sub_140349380(a1, &local_98, &local_a8) != 0) {
                return rdi;
            }
            v9 = v6->f0x6f0c_32;
        }
    } else if (v6 == NULL) {
        v9 = 0;
    } else {
        v9 = v6->f0x6f0c_32;
    }
    if (a1->f0x3c_f32 - as_f32((uint32_t)v9) > a2->f0x5c_f32) {
        return rdi;
    }
    if (a2->f0x72_8 != 1) {
        v11 = *(uint128_t *)&a2->f0x10_64;
        v12 = *(uint128_t *)&a2->f0x20_64;
        v13 = sub_1450539b0(v4, a1);
        v14 = (struct s_1452017b0_35 *)sub_144f54cc0(a1, v7);
        v15 = v14->f0xc_32;
        if (((uint8_t)v15 & 8) != 0) {
            *(uint32_u *)((uint64_t)v4 + ((uint64_t)((v15 >> 7) & 0xf) << 2) + 0x1df154) = v14->f0x10_32;
        }
        v16 = a1->f0x290_8;
        v17 = v16 + 2;
        v18 = v16 + 1;
        v19 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v20 = 0;
        v21 = (void *)a1 + 352;
        v22 = 0;
        for (;;) {
            if (v16 == v20) {
                v23 = v2;
            } else if (v18 == v20) {
                v23 = as_f32(v19);
            } else {
                v23 = a2->f0x6c_f32;
            }
            v24 = *(uint128_t *)v21;
            v25 = v20 << 2;
            v26 = v23 + *(float_u *)(v21 + 12) + *(float_u *)((uint64_t)v4 + v25 + 0x1df154) + *(float_u *)(v13 + v25);
            v27 = v_shuffle32x4(v_fmul32x4(v24, v11), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v12, v24), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v32 = v26 + v31;
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v34 = v26 + v33;
            v35 = !(v32 > 0.0f);
            if (!v35 && v34 > 0.0f) break;
            if (v35 || !(0.0f > v34)) {
                if (!(0.0f > v32)) goto continue_b20;
                v22 = v22 + 1;
                if (v34 > 0.0f) {
                    v36 = (uint128_t)as_u32(v32 / (v31 - v33));
                    v12 = v_fmuladd32x4(v_fsub32x4(v12, v11), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v11);
                }
            } else {
                v37 = (uint128_t)as_u32(v32 / (v31 - v33));
                v11 = v_fmuladd32x4(v_fsub32x4(v12, v11), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v11);
            }
        continue_b20:
            v20 = v20 + 1;
            if (v17 == v20) {
                v20 = v17;
                break;
            }
            v21 = v21 + 16;
        }
        v38 = v14->f0xc_32;
        if (((uint8_t)v38 & 8) != 0) {
            *(uint32_u *)((uint64_t)v4 + ((uint64_t)((v38 >> 7) & 0xf) << 2) + 0x1df154) = 0;
        }
        if ((uint32_t)v20 != (uint32_t)v17 || (((v14->f0xc_8 & 4) != 0 || (a1->f0x68c_8 & 0x10) != 0) && v22 == (uint32_t)v17)) {
            return rdi;
        }
        v3->f0x8_32 = v3->f0x8_32 + 1;
        if ((a2->f0x79_8 != 1 || (int8_t)a1->f0x684_8 > -1) && (a2->f0x78_8 != 1 || (a1->f0x684_8 & 0x40) == 0) && ((a2->f0x75_8 == 0 && ((uint8_t)~a1->f0x680_32 & 0x12) == 0) || (a2->f0x74_8 == 0 && (v39 = a1->f0x680_64, ((((uint8_t)~v39 & 0x90) == 0) | (((uint8_t)v39 & 2) == 0)) == 0)))) {
            v3->f0xc_32 = v3->f0xc_32 + 1;
            return rdi;
        }
        if ((v14->f0xc_8 & 0x20) != 0) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            return rdi;
        }
        a2->f0x70_8 = 1;
        if ((a1->f0x684_8 & 0x20) != 0) {
            v3->f0x14_8 = 1;
            v3->f0x15_8 = (uint8_t)(a1->f0x680_64 >> 38) & 1;
        }
        if (a2->f0x73_8 != 1) {
            rdi = 0;
            return rdi;
        }
        v40 = v_fsub32x4(v11, *(uint128_u *)&a2->f0x10_64);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        if (!(a2->f0x64_f32 > v43)) {
            return rdi;
        }
        a2->f0x64_f32 = v43;
        *(uint128_t *)((void *)a2 + 64) = v11;
        return rdi;
    }
    v3->f0x8_32 = v3->f0x8_32 + 1;
    if ((a2->f0x75_8 != 0 || ((uint8_t)~a1->f0x680_32 & 0x12) != 0) && (a2->f0x74_8 != 0 || (v44 = a1->f0x680_64, ((((uint8_t)~v44 & 0x90) == 0) | (((uint8_t)v44 & 2) == 0)) != 0))) {
        a2->f0x70_8 = 1;
        rdi = 0;
        return rdi;
    }
    v3->f0xc_32 = v3->f0xc_32 + 1;
    return rdi;
}

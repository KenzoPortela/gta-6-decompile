#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/stats/stats_141fd5cd0.h"
#include "americas/src/sub_story/game/system/system_143314790.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaee50.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_145006b70.h"
#include "americas/src/sub_story/game/audio/audio_1452115d0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455278f0.h"
#include "americas/src/sub_story/game/peds/peds_1455b7270.h"

int32_t class_1463763a0__vf11(struct class_1463763a0 *self, struct s_140067d10_1 *a2, struct s_140067d10_2 *a3, struct s_140067d10_3 *a4)
{
    int64_t rbp;
    struct s_140067d10_32 *v1;
    void *v2, *v26;
    uint32_t v3, v7, v9, v21, v58, v62;
    uint64_t v4, v6, v10, v12, v13, v20, v63;
    struct s_140067d10_33 *v5;
    uint128_t v8, v15, v16, v17, v19, v23, v24, v25, v28, v29, v30, v31, v34, v35, v37, v38, v39, v42,
        v43, v44, v45, v46, v48, v50, v51, v52, v53, v54, v56, v57;
    struct s_1455b7270_0 *v11;
    float v14, v22, v32, v33, v36, v40, v41, v47, v49, v55;
    uint16_t v18;
    struct s_140067d10_34 *v27, *v59;
    struct s_144ef3e20_0 *v60;
    struct s_140067d10_35 *v61;
    uint8_t local_d0[8];
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (self->f0x5a_8 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a4, 1))(a4)   == 2) {
            return 0;
        }
    }
    if (self->f0x59_8 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a4, 1))(a4)   == 1) {
            return 0;
        }
    }
    if (self->f0x57_8 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 7))(a4)   != 0) {
            return 0;
        }
    }
    if (self->f0x58_8 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 8))(a4)   != 0) {
            return 0;
        }
    }
    if ((a4->f0x54_8 & 0x10) != 0) {
        return 0;
    }
    v1 = (struct s_140067d10_32 *)a2->f0x0_64;
    v2 = ((char *)((void *)v1)) + 0x29ed0;
    VCALL(a4, 4)(a4, local_c8);
    v3 = a4->f0x78_32;
    *(uint32_u *)local_d0 = v3;
    if (v3 != -2 || (v1->f0x29f70_8 & 1) == 0) {
        v4 = __clobbered_rdx;
    } else {
        sub_145234880(((struct s_145234880_0 *)(v2)), local_d0, *(uint32_u *)local_c8, *(uint32_u *)&local_c8[4]);
        v4 = (uint64_t)local_d0;
    }
    if (a3->f0x22_8 == 1) {
        if ((uint8_t)sub_1455b7270(((struct s_143314790_1 *)(a3)), ((struct s_140bc9830_35 *)(v2)), *(uint32_u *)local_d0) == 0) {
            return 0;
        }
        v4 = __clobbered_rdx;
    }
    *(ptr_u *)&local_c8[24] = a2;
    v5 = (struct s_140067d10_33 *)a2->f0x10_64;
    if (v5 == NULL) {
        v6 = __clobbered_r8;
    } else {
        *(uint16_u *)&local_d0[6] = v5->f0x30_16;
        v7 = a3->f0x28_32;
        *(uint64_u *)&local_c8[16] = v7;
        if (v7 != 0) {
            v8 = *(uint128_t *)local_c8;
            v9 = *(uint32_u *)local_d0;
            v10 = *(uint64_u *)&local_c8[16] << 6;
            v11 = ((struct s_143314790_1 *)(((char *)((void *)a3)) + 44));
            v12 = 0;
            do {
                if ((uint8_t)sub_1455b7270(v11, ((struct s_140bc9830_35 *)(v2)), v9) != 0) {
                    v13 = v5->f0x28_64 + v12;
                    v14 = *(float_u *)(v13 + 36);
                    v15 = v_fsub32x4(*(uint128_t *)(v13 + 16), v8);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    if (v14 * v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                        v4 = __clobbered_rdx;
                        v6 = __clobbered_r8;
                        rbp = v9;
                        goto L_b26;
                    }
                }
                v12 = v12 + 64;
                v11 = ((struct s_143314790_1 *)(((char *)((void *)v11)) + 36));
            } while (v10 != v12);
            v4 = __clobbered_rdx;
            rbp = v9;
        }
        v18 = *(uint16_u *)&local_d0[6];
        v6 = *(uint64_u *)&local_c8[16];
        if ((uint32_t)v6 >= v18) {
            if (v18 != 0) {
                return 0;
            }
        } else {
            v19 = *(uint128_t *)local_c8;
            v4 = v6 << 6;
            v20 = v4 + v5->f0x28_64 + 36;
            v21 = v18 - (uint32_t)v6;
            for (;;) {
                v22 = *(float_u *)v20;
                v23 = v_fsub32x4(*(uint128_t *)(v20 - 20), v19);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if (v22 * v22 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) break;
                if (v21 == 1) {
                    return 0;
                }
                v20 = v20 + 64;
                v21 = v21 - 1;
            }
        }
    }
L_b26:
    if ((uint8_t)((struct class_1463720d0 *)((struct class_1463720d0 *)self))->vf11(v4, v6, a4) == 0) {
        return 0;
    }
    v26 = *(ptr_u *)&local_c8[24];
    v27 = ((struct s_140067d10_34 *)(*(ptr_u *)v26));
    sub_144eaee50(self->f0x56_8, &local_a8, v27);
    if (self->f0x4c_f32 > -1.0f) {
        VCALL(a4, 4)(a4, &local_78, v27);
        v27 = ((struct s_140067d10_34 *)(*(ptr_u *)v26));
        ((struct class_1463763a0 *)(self))->sub_1455278f0(&local_88, v27);
        v28 = local_88;
        v29 = local_78;
        v30 = v_fsub32x4(v29, v28);
        v31 = v_fmul32x4(v30, v30);
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
        v33 = as_f32(rsqrtss(as_u32(v32)));
        v34 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
        if (as_f32((uint32_t)v34) > 0.0f) {
            v35 = atan2f(0.75f - as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) + as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2)), v34);
            if (as_f32((uint32_t)(insert128(v35, as_u32(as_f32((uint32_t)v35) * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > self->f0x4c_f32) {
                return 0;
            }
        }
    }
    v36 = self->f0x3c_f32;
    if (v36 > 0.0f) {
        v37 = local_a8;
        if (self->f0x5b_8 == 1) {
            v38 = v_fsub32x4(v37, *(uint128_u *)(((char *)((void *)v27)) + 0x2a020));
            v39 = v_fmul32x4(v38, v38);
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            v41 = as_f32(rsqrtss(as_u32(v40)));
            v36 = f32_min_x86(v36, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40)) + 15.0f);
        }
        v42 = v_fsub32x4(v37, *(uint128_u *)local_c8);
        v43 = (uint128_t)as_u32(v36 * v36);
        v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v46) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v47 = self->f0x38_f32, v48 = (uint128_t)as_u32(v47 * v47), (v_fcmp_uge32x4(v46, v_shuffle32x4(v48, v48, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
            return 0;
        }
    }
    v49 = self->f0x40_f32;
    if (v49 > 0.0f) {
        v50 = *(uint128_t *)local_c8;
        v51 = (uint128_t)as_u32(v49 * v49);
        v52 = v_fsub32x4(v50, v50);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v55 = self->f0x44_f32;
    if (v55 > 0.0f) {
        v56 = *(uint128_t *)local_c8;
        v57 = v_fsub32x4(v56, v56);
        if (as_f32((uint32_t)(v_shuffle64x2(v57, v57, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v55) {
            return 0;
        }
    }
    v58 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    if (self->f0x56_8 != 1) {
        return v58;
    }
    if ((int32_t)sub_14072fa90(((void *)(v27->f0x2a070_64))) < 1) {
        return v58;
    }
    v59 = ((struct s_140067d10_34 *)(*(ptr_u *)v26));
    local_98 = *(uint128_t *)local_c8;
    v60 = (struct s_144ef3e20_0 *)sub_1452115d0(v59->f0x2a070_64, &local_98);
    if (v60 == NULL) {
        return v58;
    }
    v61 = (struct s_140067d10_35 *)sub_144ef3e20(v60);
    if (v61 == NULL) {
        return v58;
    }
    if ((uint8_t)sub_141fd5cd0(((struct s_140001440_32 *)(v61)), a4) == 0) {
        return 0;
    }
    if ((~v61->f0xa4_32 & 0x7ffe) != 0) {
        v62 = v61->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v62, v62 >> 16) != 0) {
            v63 = VCALL(a4, 8)(a4);
            if ((uint8_t)v63 == 0) {
                return v58;
            }
            return 0;
        }
    }
    v63 = VCALL(a4, 7)(a4);
    if ((uint8_t)v63 == 0) {
        return v58;
    }
    return 0;
}

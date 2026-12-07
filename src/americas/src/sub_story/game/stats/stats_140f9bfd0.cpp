#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f9bfd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

float class_14641ca30::vf2(struct s_140f9bfd0_1 *a2, struct s_140f9bfd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v49, v51;
    struct s_140f9bfd0_32 *v2;
    struct s_140f9bfd0_33 *v3;
    float v4, v54, v57, v59, v60, v61, v63, v66, v68, v70, v75, v76, v77;
    uint32_t v5, v10, v11, v15, v16, v20, v21, v25, v50, v69, v71;
    struct s_140f9bfd0_35 *v6, *v24;
    uint64_t v7, v8, v12, v13, v17, v18, v22, v23, v34;
    struct s_140f9bfd0_36 *v9;
    struct s_140f9bfd0_37 *v14;
    struct s_140f9bfd0_38 *v19;
    void *v26, *v27;
    uint128_t v28, v29, v30, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v52, v53, v55, v56, v58, v62, v64, v65, v67, v72, v73, v74;
    bool v31, v35;
    v256_t v78;
    uint32_t local_e0;

    v1 = a7;
    v2 = (struct s_140f9bfd0_32 *)a2->f0x10_64;
    v3 = (struct s_140f9bfd0_33 *)a3->f0x10_64;
    v4 = as_f32((uint32_t)sub_140f9b060(((struct s_140f9a8d0_35 *)(this->f0x8_64)), v2, v3, 1));
    if (v4 >= 3.4028235e38f) {
        return 3.4028235e38f;
    }
    v5 = v2->f0x0_32;
    v6 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14ab7f678));
    v7 = (uint64_t)v5 & 0xffff;
    if (v7 == 0xffff) {
        v8 = 0;
    } else if ((uint32_t)v7 > 4799) {
        v8 = 0;
    } else {
        v9 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)v6)) + (v7 << 3) + 32)));
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = v5 >> 16;
            if (v10 >= v9->f0x8_16) {
                v8 = 0;
            } else {
                v8 = (v10 << 6) + v9->f0x0_64;
            }
        }
    }
    v11 = v2->f0x4_32;
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff) {
        v13 = 0;
    } else if ((uint32_t)v12 > 4799) {
        v13 = 0;
    } else {
        v14 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)v6)) + (v12 << 3) + 32)));
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = v11 >> 16;
            if (v15 >= v14->f0x8_16) {
                v13 = 0;
            } else {
                v13 = (v15 << 6) + v14->f0x0_64;
            }
        }
    }
    v16 = v3->f0x0_32;
    v17 = (uint64_t)v16 & 0xffff;
    if (v17 == 0xffff) {
        v18 = 0;
    } else if ((uint32_t)v17 > 4799) {
        v18 = 0;
    } else {
        v19 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)v6)) + (v17 << 3) + 32)));
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v20 = v16 >> 16;
            if (v20 >= v19->f0x8_16) {
                v18 = 0;
            } else {
                v18 = (v20 << 6) + v19->f0x0_64;
            }
        }
    }
    v21 = v3->f0x4_32;
    v22 = (uint64_t)v21 & 0xffff;
    if (v22 == 0xffff) {
        v23 = 0;
    } else if ((uint32_t)v22 > 4799) {
        v23 = 0;
    } else {
        v24 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)v6)) + (v22 << 3) + 32)));
        if (v24 == NULL) {
            v23 = 0;
        } else {
            v25 = v21 >> 16;
            if (v25 >= v24->f0x8_16) {
                v23 = 0;
            } else {
                v23 = (v25 << 6) + v24->f0x0_64;
            }
        }
    }
    v26 = (void *)(v8 + 32);
    v27 = (void *)(v13 + 32);
    v28 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v26, *(uint128_u *)v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a2 = v28;
    v29 = *(uint128_t *)v26;
    v30 = *(uint128_t *)v27;
    v31 = ((v8 == v23) | (v8 == v18)) != 0;
    if (v31) {
        v32 = v30;
        v30 = v29;
        v29 = v32;
    }
    v33 = v_fsub32x4(v29, v30);
    v34 = v31 ? v8 : v13;
    a2->f0x18_32 = (uint32_t)sub_144f7b090(v33, v_shuffle32x4(v33, v33, 1, 1, 3, 3));
    v35 = v18 == v34;
    v36 = v_fsub32x4(*(uint128_t *)((v35 ? v18 : v23) + 32), *(uint128_u *)((v35 ? v23 : v18) + 32));
    v37 = sub_144f7b090(v36, v_shuffle32x4(v36, v36, 1, 1, 3, 3));
    v38 = *(uint128_u *)&a2->f0x18_32;
    v39 = a3->f0x18_32;
    v40 = *(uint128_u *)&a3->f0x18_32;
    v41 = v_fsub32x4(v_shuffle32x4(v38, v37, 0, 4, 2, 3), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
    v42 = v_select32x4(v_fcmp_ole32x4(0, v41), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v43 = v_fadd32x4(v42, v41);
    v44 = fmodf(v43, 6.2831855f);
    v45 = v_fsub32x4(v_shuffle32x4(v44, as_u128(fmodf(v_shuffle32x4(v43, v43, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v42);
    v46 = v_select32x4(v_fcmp_ole32x4(v45, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v45);
    v47 = v_fcmp_olt32x4(v46, 0);
    v48 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
    v49 = movemask64x2(v_shuffle32x4(v47, v47, 0, 0, 5, 5));
    if ((v49 & 2) != 0) {
        v48 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if ((v49 & 1) != 0) {
        v46 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v50 = a2->f0x1c_32;
    v51 = this->f0xa4_8;
    local_e0 = v50;
    if (v51 == 1) {
        if (v1 == 0) {
            v52 = 0;
        } else {
            v53 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
            v54 = f32_max_x86(as_f32((uint32_t)v53), as_f32((uint32_t)v46));
            v55 = insert128(v53, as_u32(v54), 0, 32);
            if (!(v54 > 0.0f)) {
                v52 = 0;
            } else {
                v52 = sub_14541e760(v55, 0.0f, 3.1415927f, 0.0f, this->f0x94_32, 0);
            }
        }
        v56 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
        v57 = f32_max_x86(as_f32((uint32_t)v56), as_f32((uint32_t)v48));
        v58 = insert128(v56, as_u32(v57), 0, 32);
        if (v57 > 0.0f) {
            v52 = insert128(v52, as_u32(as_f32((uint32_t)v52) + as_f32((uint32_t)sub_14541e760(v58, 0.0f, 3.1415927f, 0.0f, this->f0x94_32, 0))), 0, 32);
        }
        v59 = this->f0xa0_f32;
        if (as_f32((uint32_t)v46) >= v59) {
            v52 = insert128(v52, as_u32(as_f32((uint32_t)v52) + as_f32((uint32_t)sub_14541e760(v46, v59, 3.1415927f, this->f0x98_32, this->f0x9c_32, 0))), 0, 32);
        }
    } else {
        v52 = 0;
    }
    v60 = as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)(((char *)((void *)this)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000), this->f0x34_32))) - as_f32((uint32_t)v38);
    v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v62 = fmodf(v61 + v60, 6.2831855f);
    v63 = as_f32((uint32_t)v62) - v61;
    v64 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v62, as_u32(v63), 0, 32));
    v65 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
    v66 = f32_max_x86(as_f32((uint32_t)v65), as_f32((uint32_t)v64));
    v67 = insert128(v65, as_u32(v66), 0, 32);
    if (!(v66 > 0.0f)) {
        v68 = 0.0f;
    } else {
        v68 = as_f32((uint32_t)sub_14541e760(v67, 0.0f, 1.5707964f, 0.0f, 0x43480000, 0));
    }
    v69 = v2->f0xc_32;
    if (((uint8_t)v69 & 0x28) != 0) {
        if ((v69 & 4) == 0) {
            v70 = 0.0f;
            goto L_b33;
        }
    }
    if ((*(uint8_t *)(this->f0x8_64 + 82) & 1) == 0) {
        v70 = 0.0f;
    } else {
        v70 = as_f32((uint32_t)sub_14541e760(v50, 60.0f, 120.0f, 0.0f, 0x437a0000, 1));
    }
L_b33:
    v71 = as_u32(as_f32((uint32_t)v52) + v4 + (v68 + v70));
    v72 = v_fsub32x4(v28, *(uint128_u *)a3);
    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
    v76 = as_f32(rsqrtss(as_u32(v75)));
    v77 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(v76 * v76 * v75, -0.5f, 0.5f), v76, v76) * v75)) + as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
    a2->f0x1c_f32 = v77;
    if (v77 > this->f0x90_f32) {
        this->f0x90_f32 = v77;
        v78 = *(v256_u *)&a2->f0x10_64;
        *(v256_u *)(((char *)((void *)this)) + 96) = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)this)) + 112) = v78;
    }
    return as_f32(v71);
}

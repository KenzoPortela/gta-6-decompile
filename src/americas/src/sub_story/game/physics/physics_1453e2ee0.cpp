#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e2ee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8d0.h"
#include "americas/src/sub_story/game/peds/peds_140432eb0.h"

uint128_t class_14667c550::vf13(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct class_14667c550 *self = this;
    uint64_t v1, v2, v3, v8, v10;
    void *v4, *v7;
    struct s_1453e2ee0_32 *v5;
    bool v6;
    int64_t v9;

    v1 = a5;
    v2 = self->f0x38_64;
    v3 = self->f0x28_64;
    v4 = *(ptr_u *)self->f0x40_64;
    v5 = (struct s_1453e2ee0_32 *)self->f0x8_64;
    v6 = v5 == NULL;
    if (__builtin_expect(!!(v6 || self->f0x18_16 != 0), 0)) {
        v7 = (void *)self->f0x10_64;
        v8 = (uint64_t)self->vt->vf4;
        if (__builtin_expect(!!(v8 != (uint64_t)sub_140432eb0), 0)) {
            v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v8))(self);
        } else {
            v9 = *(uint16_u *)(v6 ? (uint64_t)&self->f0x18_16 : (uint64_t)&v5->f0x8_16);
        }
    } else {
        v7 = (void *)v5->f0x0_64;
        v10 = (uint64_t)self->vt->vf4;
        if (__builtin_expect(!!(v10 != (uint64_t)sub_140432eb0), 0)) {
            v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v10))(self);
        } else {
            v9 = v5->f0x8_16;
        }
    }
    sub_1453e2fc0(v9, v7, v4, a2, a4, v1, v3, v2);
    return 0;
}

void sub_1453e2fc0(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v5, *v6, *v13, *v14, *v20, *v23, *v26, *v28, *v46, *v51, *v54;
    struct s_1453e2fc0_32 *v4;
    uint64_t v7, v15;
    uint128_t v8, v9, v21, v22, v24, v25, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v52, v53, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103;
    float v10;
    int32_t v11, v104;
    uint32_t v12;
    uint16_t v16, v17, v18, v19;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (struct s_1453e2fc0_32 *)a5;
    if (a1 < 1) {
        return;
    }
    v5 = ((char *)(a3)) + 48;
    v6 = ((char *)(a2)) + 6;
    v7 = (uint64_t)(uint32_t)a1 << 5;
    v8 = v4->f0x18_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v4->f0xc_f32;
    v11 = v4->f0x0_32;
    v12 = 0;
    do {
        v13 = v6;
        v14 = v5;
        v15 = 0;
        do {
            v16 = *(uint16_u *)(((char *)(v13)) - 6);
            v17 = *(uint16_u *)(((char *)(v13)) - 4);
            v18 = *(uint16_u *)(((char *)(v13)) - 2);
            v19 = *(uint16_u *)v13;
            v20 = ((char *)(v1)) + ((uint32_t)v16 << 4);
            v21 = *(uint128_t *)v20;
            v22 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v16 << 2)), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v17 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v18 << 2)), 0, 1, 4, 3);
            v23 = ((char *)(v1)) + ((uint32_t)v17 << 4);
            v24 = *(uint128_t *)v23;
            v25 = v_shuffle32x4(v22, (uint128_t)*(uint32_u *)(((char *)(a4)) + ((uint64_t)v19 << 2)), 0, 1, 2, 4);
            v26 = ((char *)(v1)) + ((uint32_t)v18 << 4);
            v27 = *(uint128_t *)v26;
            v28 = ((char *)(v1)) + ((uint32_t)v19 << 4);
            v29 = *(uint128_t *)v28;
            v30 = v_shuffle32x4(v21, v27, 0, 4, 1, 5);
            v31 = v_shuffle32x4(v24, v29, 0, 4, 1, 5);
            v32 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
            v33 = v_shuffle32x4(v30, v31, 2, 6, 3, 7);
            v34 = v_shuffle32x4(v_shuffle32x4(v21, v27, 2, 6, 3, 7), v_shuffle32x4(v24, v29, 2, 6, 3, 7), 0, 4, 1, 5);
            v35 = *(uint128_t *)(((char *)(v14)) - 48);
            v36 = v_fsub32x4(v_shuffle32x4(v33, v33, 0, 3, 6, 5), v_shuffle32x4(v33, v33, 2, 1, 7, 4));
            v37 = v_fsub32x4(v_shuffle32x4(v34, v34, 0, 3, 6, 5), v_shuffle32x4(v34, v34, 2, 1, 7, 4));
            v38 = v_shuffle32x4(v25, v25, 0, 3, 6, 5);
            v39 = v_fsub32x4(v_shuffle32x4(v32, v32, 0, 3, 6, 5), v_shuffle32x4(v32, v32, 2, 1, 7, 4));
            v40 = v_fmuladd32x4(v37, v37, v_fmuladd32x4(v36, v36, v_fmul32x4(v39, v39)));
            v41 = rsqrtps(v40);
            v42 = v_shuffle32x4(v25, v25, 2, 1, 7, 4);
            v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v40, v_fmul32x4(v41, v41)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41));
            v44 = v_fmax_x86_32x4(v43, u128(0x358637bd358637bd, 0x358637bd358637bd));
            v45 = rcpps(v44);
            v46 = ((char *)(v2)) + v15;
            v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v35);
            v48 = v_fmul32x4(v37, v47);
            v49 = v_fmul32x4(v47, v36);
            v50 = v_fmul32x4(v47, v39);
            v51 = ((char *)(v3)) + v15;
            v52 = *(uint128_t *)v51;
            v53 = v_fmax_x86_32x4(v_fmul32x4(v9, *(uint128_u *)(((char *)(v14)) - 32)), u128(0x219392f7219392f7, 0x219392f7219392f7));
            v54 = ((char *)(v51)) + 16;
            v55 = *(uint128_t *)v54;
            v56 = v_fmuladd32x4(v_fadd32x4(v42, v38), v_fmul32x4(v35, v35), v53);
            v57 = rcpps(v56);
            v58 = v_fmul32x4(v_fmuladd32x4(v35, v43, v_fmuladd32x4(v52, v53, v_fneg32x4(v_fsub32x4(*(uint128_t *)v46, u128(0xbf800000bf800000, 0xbf800000bf800000))))), v_fmuladd32x4(v_fmuladd32x4(v57, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57)));
            v59 = v_fmul32x4(v58, v38);
            v60 = v_fmul32x4(v58, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
            v61 = v_fmul32x4(v59, v50);
            v62 = v_fmul32x4(v48, v59);
            v63 = v_fmul32x4(v59, v49);
            v64 = v_fmul32x4(v48, v60);
            v65 = v_fmul32x4(v60, v49);
            v66 = v_fmul32x4(v60, v50);
            *(uint128_t *)v51 = v_fadd32x4(v58, v52);
            v67 = v_shuffle32x4(v25, v25, 3, 1, 4, 4);
            v68 = v_fadd32x4(v_fadd32x4(v32, v_shuffle32x4(v61, v61, 0, 3, 6, 5)), v_shuffle32x4(v66, v66, 3, 1, 4, 6));
            v69 = v_fadd32x4(v_fadd32x4(v33, v_shuffle32x4(v63, v63, 0, 3, 6, 5)), v_shuffle32x4(v65, v65, 3, 1, 4, 6));
            v70 = v_shuffle32x4(v22, v22, 0, 2, 0, 0);
            v71 = v_fadd32x4(v_fadd32x4(v34, v_shuffle32x4(v62, v62, 0, 3, 6, 5)), v_shuffle32x4(v64, v64, 3, 1, 4, 6));
            v72 = v_fsub32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 4), v_shuffle32x4(v71, v71, 3, 1, 4, 4));
            v73 = v_fsub32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 4), v_shuffle32x4(v69, v69, 3, 1, 4, 4));
            v74 = v_fsub32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 4), v_shuffle32x4(v68, v68, 3, 1, 4, 4));
            v75 = *(uint128_t *)(((char *)(v14)) - 16);
            v76 = v_fmax_x86_32x4(v_fmul32x4(v9, *(uint128_u *)v14), u128(0x219392f7219392f7, 0x219392f7219392f7));
            v77 = v_fmuladd32x4(v72, v72, v_fmuladd32x4(v73, v73, v_fmul32x4(v74, v74)));
            v78 = rsqrtps(v77);
            v79 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77);
            v80 = v_fmuladd32x4(v_fadd32x4(v67, v70), v_fmul32x4(v75, v75), v76);
            v81 = v_fmax_x86_32x4(v79, u128(0x358637bd358637bd, 0x358637bd358637bd));
            v82 = rcpps(v81);
            v83 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82), v75);
            v84 = rcpps(v80);
            v85 = v_fmul32x4(v83, v73);
            v86 = v_fmul32x4(v72, v83);
            v87 = v_fmul32x4(v83, v74);
            v88 = v_fmul32x4(v_fmuladd32x4(v75, v79, v_fmuladd32x4(v55, v76, v_fneg32x4(v_fsub32x4(*(uint128_t *)(((char *)(v46)) + 16), u128(0xbf800000bf800000, 0xbf800000bf800000))))), v_fmuladd32x4(v_fmuladd32x4(v84, v80, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)));
            v89 = v_fmul32x4(v88, v70);
            v90 = v_fmul32x4(v89, v85);
            v91 = v_fmul32x4(v89, v86);
            v92 = v_fmul32x4(v89, v87);
            v93 = v_fmul32x4(v88, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
            v94 = v_fmul32x4(v93, v87);
            v95 = v_fmul32x4(v93, v86);
            v96 = v_fmul32x4(v93, v85);
            *(uint128_t *)v54 = v_fadd32x4(v55, v88);
            v15 = v15 + 32;
            v97 = v_fadd32x4(v_fadd32x4(v68, v_shuffle32x4(v92, v92, 0, 2, 5, 7)), v_shuffle32x4(v94, v94, 3, 1, 6, 4));
            v98 = v_fadd32x4(v_fadd32x4(v69, v_shuffle32x4(v90, v90, 0, 2, 5, 7)), v_shuffle32x4(v96, v96, 3, 1, 6, 4));
            v99 = v_shuffle32x4(v98, 0, 2, 6, 3, 7);
            v100 = v_fadd32x4(v_fadd32x4(v71, v_shuffle32x4(v91, v91, 0, 2, 5, 7)), v_shuffle32x4(v95, v95, 3, 1, 6, 4));
            v101 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
            v102 = v_shuffle32x4(v97, v100, 0, 4, 1, 5);
            v103 = v_shuffle32x4(v97, v100, 2, 6, 3, 7);
            *(uint128_t *)v20 = v_shuffle32x4(v102, v101, 0, 4, 1, 5);
            *(uint128_t *)v23 = v_shuffle32x4(v102, v101, 2, 6, 3, 7);
            *(uint128_t *)v26 = v_shuffle32x4(v103, v99, 0, 4, 1, 5);
            *(uint128_t *)v28 = v_shuffle32x4(v103, v99, 2, 6, 3, 7);
            v13 = ((char *)(v13)) + 36;
            v14 = ((char *)(v14)) + 80;
        } while (v7 != v15);
        v104 = v12 + 1;
        if (v104 >= v11) break;
        v12 = v104;
    } while (0.0f > v10);
    return;
}

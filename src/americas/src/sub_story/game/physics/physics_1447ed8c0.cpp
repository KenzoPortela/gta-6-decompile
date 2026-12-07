#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447ed8c0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/control/control_14160bca0.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"
#include "americas/src/sub_story/game/physics/physics_1447e94e0.h"
#include "americas/src/sub_story/game/physics/physics_1447ed7a0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_145f29e10.h"

int8_t class_14667d390::vf6(uint128_t a2, struct s_1406b03a0_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = this->f0x60_64;
    v2 = this->f0x40_64;
    v3 = this->vt->vf17(this);
    v4 = (void *)this->f0x20_64;
    v5 = this->vt->vf2(this);
    return sub_1447ee650(a2, a3, (uint32_t)v5, v4, v3, v2, v1);
}

uint64_t class_14667d390::vf7(void *a2)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6;

    v1 = this->vt->vf2(this);
    if ((int32_t)v1 >= 1) {
        v1 = (uint64_t)(uint32_t)v1 << 4;
        v2 = 0;
        do {
            v3 = this->f0x30_64 + v2;
            v4 = *(uint32_u *)v3;
            v5 = *(uint32_u *)(v3 + 4);
            v6 = *(uint32_u *)(v3 + 8);
            *(uint128_t *)v3 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48)))), *(uint128_u *)v3, 0, 1, 2, 7);
            v2 = v2 + 16;
        } while (v1 != v2);
    }
    return v1;
}

void class_14667d420::vf9(void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint128_t local_38;

    v1 = this->f0x40_64;
    v2 = (void *)this->f0x50_64;
    v3 = (void *)this->f0x30_64;
    v4 = this->vt->vf2(this);
    local_38 = *(uint128_t *)a2;
    sub_144f705e0(&local_38, (uint32_t)v4, v3, v2, v1);
    return;
}

uint64_t class_14667d420::vf10()
{
    uint32_t v1, v2, v3, v4, v7, v9;
    uint64_t v5, v6, v11, v12, v13, v14, v16, v17;
    struct s_1447eda00_32 *v8, *v10;
    uint128_t v15;

    v1 = this->f0x2c_32;
    v2 = this->f0x28_32;
    v3 = this->f0x3c_32;
    if (((v1 != 0) & (v2 == 0)) == 0) {
        v4 = this->f0x38_32;
        if (((v3 != 0) & (v4 == 0)) == 0) {
            this->f0x28_32 = v4;
            this->f0x38_32 = v2;
            this->f0x2c_32 = v3;
            v5 = this->f0x30_64;
            this->f0x3c_32 = v1;
            this->f0x30_64 = this->f0x40_64;
            this->f0x40_64 = v5;
            return v5;
        }
    }
    if (__builtin_expect(!!(v1 <= v3), 0)) {
        if (v1 >= v3) {
            v6 = v1;
            goto L_b13;
        }
        if (v2 >= v3) {
            v7 = v3;
        } else {
            sub_145f29e10(((struct s_140058f30_0 *)(((char *)((void *)this)) + 40)), v3);
            v7 = this->f0x3c_32;
        }
        v8 = ((struct s_140058f30_0 *)(((char *)((void *)this)) + 40));
        v9 = v1;
        v10 = ((struct s_140058f30_0 *)(((char *)((void *)this)) + 56));
    } else if (this->f0x38_32 >= v1) {
        v8 = ((struct s_140058f30_0 *)(((char *)((void *)this)) + 56));
        v9 = v3;
        v7 = v1;
        v10 = ((struct s_140058f30_0 *)(((char *)((void *)this)) + 40));
    } else {
        sub_145f29e10(((struct s_140058f30_0 *)(((char *)((void *)this)) + 56)), v1);
        v8 = ((struct s_140058f30_0 *)(((char *)((void *)this)) + 56));
        v9 = v3;
        v7 = this->f0x2c_32;
        v10 = ((struct s_140058f30_0 *)(((char *)((void *)this)) + 40));
    }
    v6 = v9;
    v11 = v6 << 4;
    memcpy(((void *)(v8->f0x8_64 + v11)), ((void *)(v11 + v10->f0x8_64)), (v7 - v6) << 4);
L_b13:
    if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
        v12 = (uint64_t)(uint32_t)v6 << 4;
        v13 = 0;
        do {
            v14 = this->f0x30_64 + v13;
            v15 = *(uint128_t *)v14;
            v16 = this->f0x40_64 + v13;
            *(uint128_t *)v16 = v15;
            *(uint128_t *)v14 = *(uint128_t *)v16;
            v13 = v13 + 16;
        } while (v12 != v13);
    }
    v5 = this->f0x38_64;
    this->f0x28_64 = v5;
    v17 = this->f0x28_64;
    this->f0x38_64 = v17;
    return v5;
}

int32_t class_14667d420::vf12(int32_t a2)
{
    int16_t v1;
    uint64_t v2, v4, v12, v14;
    void *v3, *v5, *v7, *v8, *v10, *v13, *v15, *v16, *v17, *v18, *v20, *v21, *v22, *v24, *v25, *v26, *v28,
        *v29, *v30, *v31;
    v256_t v6, v9, v11;
    uint128_t v19, v23, v27;
    uint8_t local_48[48];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)a2;
        v5 = ((char *)(v3)) + v4 * 48;
        v6 = *(v256_u *)v5;
        v7 = ((char *)(v5)) + 16;
        *(v256_u *)local_48 = v6;
        *(v256_u *)&local_48[16] = *(v256_u *)v7;
        v8 = ((char *)(v3)) + ((uint32_t)((uint64_t)v1 * 3) << 4);
        v9 = *(v256_u *)v8;
        v10 = ((char *)(v8)) + 16;
        *(v256_u *)v7 = *(v256_u *)v10;
        *(v256_u *)v5 = v9;
        v11 = *(v256_u *)local_48;
        v12 = v4 << 4;
        *(v256_u *)v10 = *(v256_u *)&local_48[16];
        *(v256_u *)v8 = v11;
        v2 = (uint32_t)v1 << 5;
        v13 = (void *)this->f0x20_64;
        v14 = (uint32_t)v1 << 4;
        v15 = ((char *)(v13)) + v12;
        *(uint128_t *)local_48 = *(uint128_u *)v15;
        v16 = ((char *)(v13)) + v14;
        *(uint128_u *)v15 = *(uint128_u *)v16;
        *(uint128_u *)v16 = *(uint128_t *)local_48;
        v17 = (void *)this->f0x30_64;
        v18 = ((char *)(v17)) + v12;
        v19 = *(uint128_t *)v18;
        v20 = ((char *)(v17)) + v14;
        *(uint128_t *)v20 = v19;
        *(uint128_t *)v18 = *(uint128_t *)v20;
        v21 = (void *)this->f0x40_64;
        v22 = ((char *)(v21)) + v12;
        v23 = *(uint128_t *)v22;
        v24 = ((char *)(v21)) + v14;
        *(uint128_t *)v24 = v23;
        *(uint128_t *)v22 = *(uint128_t *)v24;
        v25 = (void *)this->f0x50_64;
        v26 = ((char *)(v25)) + v12;
        v27 = *(uint128_t *)v26;
        v28 = ((char *)(v25)) + v14;
        *(uint128_t *)v26 = *(uint128_t *)v28;
        *(uint128_t *)v28 = v27;
        v29 = (void *)this->f0x60_64;
        v30 = ((char *)(v29)) + (v4 << 5);
        *(v256_u *)local_48 = *(v256_u *)v30;
        v31 = ((char *)(v29)) + v2;
        *(v256_u *)v31 = *(v256_u *)local_48;
        *(v256_u *)v30 = *(v256_u *)v31;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return v2;
}

int8_t class_14667d390::vf13(uint64_t a2, void *a3, struct s_1447dbe40_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5;

    v1 = a5;
    v2 = this->f0x60_64;
    v3 = this->f0x40_64;
    v4 = this->f0x30_64;
    v5 = (void *)this->vt->vf17(this);
    v6 = this->vt->vf2(this);
    return sub_1447edd30((uint32_t)v6, v5, a4, a3, v1, a2, v4, v3, v2);
}

void class_14667d390::vf15(uint64_t a2, void *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        do {
            v5 = (uint64_t)v2 + v4 + 12;
            *(uint32_u *)v5 = *(uint32_u *)(((char *)(a3)) + ((int64_t)*(int32_u *)v5 << 2));
            v4 = v4 + 48;
        } while (v3 != v4);
    }
    return;
}

int8_t sub_1447edd30(int32_t a1, void *a2, struct s_1447edd30_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5, *v16, *v17, *v20, *v22, *v24, *v28, *v32, *v33, *v48, *v113, *v173,
        *v178;
    uint32_t v6, v13;
    uint8_t v7;
    float v8, v9, v10, v15, v18, v19, v21, v31, v163, v180, v181;
    int32_t v11, v191;
    uint64_t v12, v14, v27;
    uint128_t v23, v25, v26, v29, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v174, v175, v176, v177, v179, v182, v183, v184, v185, v186, v187, v188, v189,
        v190;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = a3->f0x20_32;
    if (v6 == -1) {
        v7 = 1;
    } else {
        v7 = (v6 == 0) & a3->f0x24_8;
    }
    if (a1 >= 1) {
        v8 = a3->f0x14_f32;
        v9 = a3->f0x18_f32;
        v10 = a3->f0xc_f32;
        v11 = a3->f0x0_32;
        v12 = (uint64_t)(uint32_t)a1 << 4;
        v13 = 0;
        do {
            v14 = 0;
            v15 = 0.0f;
            v16 = a2;
            do {
                v17 = ((char *)(v4)) + v14;
                v18 = *(float_u *)(((char *)(v17)) + 12);
                if (0.0f >= v18) goto continue_b15;
                v19 = *(float_u *)(((char *)(v16)) + 32);
                v20 = ((char *)(v16)) + 12;
                v21 = *(float_u *)(((char *)(v16)) + 36);
                v22 = ((char *)(v16)) + 4;
                v23 = *(uint32_u *)v22;
                v24 = ((char *)(v16)) + 8;
                v25 = *(uint32_u *)v24;
                v26 = *(uint128_t *)v17;
                v27 = (int64_t)*(int32_u *)v20 << 5;
                v28 = ((char *)(v1)) + v27;
                v29 = *(uint32_u *)(((char *)(v28)) + 28);
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = v9 * v19;
                v32 = ((char *)(v5)) + (v14 << 1);
                v33 = ((char *)(v32)) + 16;
                v34 = *(uint128_t *)v33;
                v35 = *(uint128_t *)(((char *)(v28)) + 16);
                v36 = v_fadd32x4(v35, v35);
                v37 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                v38 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                v39 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                v40 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
                v41 = v_fmuladd32x4(v_fneg32x4(v30), v40, v_fmul32x4(v37, v36));
                v42 = v_fmuladd32x4(v38, v36, v_fmul32x4(v39, v30));
                v43 = v_fmuladd32x4(v_fneg32x4(v40), v38, v_fneg32x4(v_fmuladd32x4(v37, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v44 = v_shuffle32x4(v43, v_shuffle32x4(v42, v41, 0, 5, 2, 3), 4, 5, 2, 3);
                v45 = v_shuffle32x4(v42, v_shuffle32x4(v41, v43, 0, 5, 2, 3), 4, 5, 2, 3);
                v46 = *(uint32_u *)v16;
                v47 = v_shuffle32x4(v41, v_shuffle32x4(v43, v42, 0, 5, 2, 3), 4, 5, 2, 3);
                v48 = ((char *)(v2)) + v27;
                v49 = *(uint32_u *)v48;
                v50 = *(uint32_u *)(((char *)(v48)) + 4);
                v51 = v_fmul32x4(v47, 0);
                v52 = v_fmuladd32x4(v44, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v47, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                v53 = *(uint32_u *)(((char *)(v48)) + 8);
                v54 = (uint32_t)v43;
                v55 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v45, 0, v_fmul32x4(v47, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
                v56 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v51));
                v57 = v_fmuladd32x4(v44, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(0, v45, v51));
                v58 = (uint32_t)v41;
                v59 = (uint32_t)v42;
                v60 = v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v55, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
                v61 = v_fmuladd32x4(v57, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v56, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v55)));
                v62 = v_fmuladd32x4(v57, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmul32x4(v55, v_shuffle32x4(v41, v41, 2, 2, 6, 6))));
                v63 = v_shuffle64x2(v52, v52, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000);
                v64 = v_shuffle32x4(v52, v52, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v65 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                v66 = v_shuffle32x4(v_shuffle32x4(v65, v52, -1, 6, -1, -1), v64, 0, 1, 4, 3);
                v67 = (uint32_t)v64;
                v68 = v_shuffle32x4(insert128(v_shuffle32x4(0, v63, 4, 1, 2, 3), (uint64_t)v52, 64, 64), v63, 0, 1, 2, 4);
                v69 = v_fmuladd32x4(v62, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmul32x4(v60, 0)));
                v70 = (uint32_t)v63;
                v71 = (uint32_t)v52;
                v72 = (uint32_t)v65;
                v73 = (uint32_t)v69;
                v74 = v_fmuladd32x4(v62, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v61, 0, v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v60)));
                v75 = v_fmuladd32x4(0, v62, v_fmuladd32x4(v61, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v60, v_shuffle32x4(v52, v52, 1, 1, 5, 5))));
                v76 = (uint32_t)v74;
                v77 = (uint32_t)v75;
                v78 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v65, v52, 5, -1, -1, -1), v65, 0, 4, 2, 3), v52, 0, 1, 2, 5));
                v79 = *(uint32_u *)(((char *)(v48)) + 12);
                v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                v81 = v_fmul32x4(v80, 0x3f800000);
                v82 = v_fadd32x4(v52, v_fsub32x4(*(uint128_t *)v28, v26));
                v83 = v_fmul32x4(v80, 0x3f80000000000000);
                v84 = v_fadd32x4(v83, v_fmuladd32x4(v78, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v68, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v66)))));
                v85 = v_fmul32x4(v80, u128(0x3f800000, 0x0));
                v86 = v_fadd32x4(v81, v_fmuladd32x4(v78, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v66)))));
                v87 = v_fadd32x4(v85, v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v68, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v66)))));
                if (!(v21 > 0.0f)) {
                    v88 = (uint128_t)as_u32(f32_max_x86(v31, 1.0000009e-18f));
                    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                    v90 = v_fmuladd32x4(v89, 0x3f80000000000000, v84);
                    v91 = v_fmuladd32x4(0x3f800000, v89, v86);
                    v92 = v_fmuladd32x4(v89, u128(0x3f800000, 0x0), v87);
                    v93 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
                    v94 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                    v95 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                    v96 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
                    v97 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
                    v98 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
                    v99 = v_fmuladd32x4(v_fneg32x4(v95), v96, v_fmul32x4(v93, v94));
                    v100 = v_fmuladd32x4(v_fneg32x4(v93), v97, v_fmul32x4(v98, v96));
                    v101 = v_fmuladd32x4(v_fneg32x4(v98), v94, v_fmul32x4(v95, v97));
                    v102 = v_shuffle32x4(v_fmul32x4(v99, v92), 0, 0, 1, 2, 7);
                    v103 = v_shuffle32x4(v100, 0, 0, 4, 1, 5);
                    v104 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = rcpps(v105);
                    v107 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v106, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))), v106, v106);
                    v108 = v_shuffle32x4(v101, v99, 0, 4, 1, 5);
                    v109 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0)), v34, v_fneg32x4(v82));
                    v110 = v_shuffle32x4(v108, v103, 0, 4, 1, 5);
                    v111 = v_fmul32x4(v107, v_shuffle32x4(v108, v103, 2, 6, 3, 7));
                    v112 = v_fmul32x4(v107, v_shuffle32x4(v_shuffle32x4(v101, v99, 2, 6, 3, 7), v_shuffle32x4(v100, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                } else {
                    if (__builtin_expect(!!(v7 != 0), 0)) {
                        v113 = ((char *)(a4)) + ((int64_t)*(int32_u *)v20 << 5);
                        v114 = *(uint128_t *)(((char *)(v113)) + 16);
                        v115 = *(uint32_u *)(((char *)(v113)) + 28);
                        v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                        v117 = v_fadd32x4(v114, v114);
                        v118 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
                        v119 = v_shuffle32x4(v114, v114, 2, 0, 5, 7);
                        v120 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
                        v121 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
                        v122 = v_fmuladd32x4(v119, v117, v_fmul32x4(v116, v120));
                        v123 = v_fmuladd32x4(v_fneg32x4(v116), v121, v_fmul32x4(v118, v117));
                        v124 = v_fmuladd32x4(v_fneg32x4(v121), v119, v_fneg32x4(v_fmuladd32x4(v118, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v125 = *(uint32_u *)v24;
                        v126 = *(uint32_u *)v16;
                        v127 = *(uint32_u *)v22;
                        *(uint128_t *)v32 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v124, v_shuffle32x4(v122, v123, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v122, v_shuffle32x4(v123, v124, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v123, v_shuffle32x4(v124, v122, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v113, *(uint128_u *)(((char *)(v3)) + v14))))), *(uint128_u *)v32, 0, 1, 2, 7);
                        *(float_u *)(((char *)(v32)) + 12) = v19 * v8 * v21;
                    }
                    v128 = *(uint32_u *)(((char *)(v32)) + 12);
                    v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                    v130 = (uint128_t)as_u32(as_f32((uint32_t)v129) + 1.0f);
                    v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
                    v132 = (uint32_t)v86;
                    v133 = v_fmul32x4(0x3f800000, v131);
                    v134 = v_fmul32x4(0x3f80000000000000, v131);
                    v135 = (uint32_t)v84;
                    v136 = (uint32_t)v87;
                    v137 = v_fmul32x4(v131, u128(0x3f800000, 0x0));
                    v138 = (uint128_t)as_u32(f32_max_x86(v31, 1.0000009e-18f));
                    v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
                    v140 = v_fmuladd32x4(v139, u128(0x3f800000, 0x0), v_fmuladd32x4(v137, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v134, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v133))));
                    v141 = v_fmuladd32x4(v139, 0x3f80000000000000, v_fmuladd32x4(v137, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v134, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v133, v_shuffle32x4(v135, v135, 0, 0, 0, 0)))));
                    v142 = v_fmuladd32x4(0x3f800000, v139, v_fmuladd32x4(v137, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v134, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v133, v_shuffle32x4(v132, v132, 0, 0, 0, 0)))));
                    v143 = v_shuffle32x4(v142, v142, 2, 0, 5, 7);
                    v144 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
                    v145 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
                    v146 = v_shuffle32x4(v141, v141, 2, 0, 5, 7);
                    v147 = v_shuffle32x4(v141, v141, 1, 2, 4, 7);
                    v148 = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
                    v149 = v_fmuladd32x4(v_fneg32x4(v147), v143, v_fmul32x4(v144, v146));
                    v150 = v_fmuladd32x4(v_fneg32x4(v145), v146, v_fmul32x4(v147, v148));
                    v151 = v_fmuladd32x4(v_fneg32x4(v144), v148, v_fmul32x4(v145, v143));
                    v152 = v_shuffle32x4(v_fmul32x4(v140, v149), 0, 0, 1, 2, 7);
                    v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                    v155 = rcpps(v154);
                    v110 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v155, v154, u128(0xbf800000bf800000, 0xbf800000bf800000))), v155, v155);
                    v156 = v_shuffle32x4(v150, v149, 0, 4, 1, 5);
                    v157 = v_shuffle32x4(v151, 0, 0, 4, 1, 5);
                    v109 = v_fmuladd32x4(v129, v_fsub32x4(*(uint128_t *)v32, v82), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v34, v82)));
                    v107 = v_shuffle32x4(v156, v157, 0, 4, 1, 5);
                    v111 = v_fmul32x4(v_shuffle32x4(v156, v157, 2, 6, 3, 7), v110);
                    v112 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v150, v149, 2, 6, 3, 7), v_shuffle32x4(v151, 0, 2, 6, 3, 7), 0, 4, 1, 5), v110);
                }
                v158 = (uint32_t)v109;
                v159 = v_fmuladd32x4(v112, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v111, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v110, v_shuffle32x4(v158, v158, 0, 0, 0, 0)), v107)));
                v160 = v_fadd32x4(v159, v34);
                v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                v163 = v9 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v163 > v18 * v18), 0)) {
                    v164 = (uint128_t)as_u32(f32_sqrt(v163));
                    v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
                    v166 = rcpps(v165);
                    v160 = v_fmul32x4(v_fmul32x4(v160, v_shuffle32x4(v26, v26, 3, 3, 3, 3)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v166, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v166, v166));
                    v159 = v_fsub32x4(v160, v34);
                }
                v167 = (uint32_t)v159;
                v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
                v169 = v_shuffle32x4(v159, v159, 1, 1, 5, 5);
                v170 = v_shuffle32x4(v159, v159, 2, 2, 6, 6);
                v171 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                v173 = ((char *)(v1)) + ((int64_t)*(int32_u *)v20 << 5);
                v174 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                v175 = v_fmuladd32x4(v170, v75, v_fmuladd32x4(v169, v74, v_fmul32x4(v69, v168)));
                v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                *(uint128_t *)v173 = v_fmuladd32x4(v170, v85, v_fmuladd32x4(v169, v83, v_fmuladd32x4(v168, v81, *(uint128_u *)v173)));
                v178 = ((char *)(v173)) + 16;
                v179 = *(uint128_t *)v178;
                v180 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7))) * 0.0625f;
                v181 = v180 + 1.0f;
                v182 = (uint128_t)as_u32(v181 + v181);
                v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
                v184 = rcpps(v183);
                v185 = (uint128_t)as_u32((1.0f - v180) / v181);
                v186 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v184, v183, u128(0xbf800000bf800000, 0xbf800000bf800000))), v184, v184), v175);
                v187 = (uint32_t)v186;
                v188 = v179 ^ u128(0x8000000080000000, 0x8000000080000000);
                v189 = v_shuffle32x4(v188, v179, 0, 5, 2, 7);
                v190 = v_shuffle32x4(v188, v179, 4, 1, 2, 7);
                *(uint128_t *)v178 = v_fmuladd32x4(v_shuffle32x4(v186, v186, 2, 2, 6, 6), v_shuffle32x4(v190, v190, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v186, v186, 1, 1, 5, 5), v_shuffle64x2(v179, v188, 1, 2), v_fmuladd32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_shuffle32x4(v189, v189, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v179))));
                *(uint128_t *)v33 = v160;
                v15 = as_f32((uint32_t)v174) + v15;
            continue_b15:
                v14 = v14 + 16;
                v16 = ((char *)(v16)) + 48;
            } while (v12 != v14);
            v191 = v13 + 1;
            if (v191 >= v11) {
                return v7;
            }
            v13 = v191;
        } while (v15 > v10);
    }
    return v7;
}

int8_t sub_1447ee650(float a1, struct s_1447ee650_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v12, *v22;
    uint32_t v4, v28;
    uint64_t v5, v8, v10, v18, v20, v29;
    float v7, v9, v11, v14, v16, v17, v19, v21, v24, v26, v27;
    uint128_t v13, v15, v23, v25;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint64_t)(uint32_t)a3 << 4;
        v6 = ((char *)(v3)) + 44;
        v7 = 1.0f / (a1 * a1);
        if (a2 == NULL) {
            v8 = 0;
            v4 = 0;
            for (;;) {
                v9 = *(float_u *)(((char *)(v6)) - 4);
                if (!(*(float_u *)v6 >= v9)) goto continue_b22;
                v10 = (uint64_t)v1 + v8 + 12;
                v11 = *(float_u *)v10;
                if (!(v11 > 0.0f)) goto continue_b22;
                v12 = ((char *)(v2)) + (v8 << 1);
                v13 = *(uint64_u *)(((char *)(v12)) + 20);
                v14 = *(float_u *)(((char *)(v12)) + 16);
                v15 = v_fmul32x4(v13, v13);
                v16 = (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) + f32_fma(v14, v14, as_f32((uint32_t)v15))) * v7;
                if (v16 >= v9 || 0.0001f > as_f32(as_u32(f32_fma(-v11, v11, v16)) & 0x7fffffff)) {
                    v17 = v11 - f32_sqrt(v16);
                    *(float_u *)v10 = f32_max_x86(0.0f, v17);
                    v4 = v4 + 1 - !(0.0f >= v17);
                }
            continue_b22:
                v8 = v8 + 16;
                if (v5 == v8) {
                    return v4 != 0;
                }
                v6 = ((char *)(v6)) + 48;
            }
        }
        v18 = 0;
        v4 = 0;
        do {
            v19 = *(float_u *)(((char *)(v6)) - 4);
            if (!(*(float_u *)v6 >= v19)) goto continue_b13;
            v20 = (uint64_t)v1 + v18 + 12;
            v21 = *(float_u *)v20;
            if (!(v21 > 0.0f)) goto continue_b13;
            v22 = ((char *)(v2)) + (v18 << 1);
            v23 = *(uint64_u *)(((char *)(v22)) + 20);
            v24 = *(float_u *)(((char *)(v22)) + 16);
            v25 = v_fmul32x4(v23, v23);
            v26 = (as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)) + f32_fma(v24, v24, as_f32((uint32_t)v25))) * v7;
            if (!(v26 >= v19) && !(0.0001f > as_f32(as_u32(f32_fma(-v21, v21, v26)) & 0x7fffffff))) goto continue_b13;
            v27 = v21 - f32_sqrt(v26);
            if (0.0f >= v27) {
                v28 = a2->f0x4_32;
                v4 = v4 + 1;
                if (v28 >= a2->f0x0_32) {
                    a2->f0x8_32 = a2->f0x8_32 + 1;
                } else {
                    v29 = a2->f0x10_64 + ((uint64_t)v28 << 3);
                    *(uint32_u *)v29 = 1;
                    *(uint32_u *)(v29 + 4) = *(uint32_u *)(((char *)(a4)) + v18);
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                }
                v27 = 0.0f;
            }
            *(float_u *)v20 = v27;
        continue_b13:
            v18 = v18 + 16;
            v6 = ((char *)(v6)) + 48;
        } while (v5 != v18);
    }
    return v4 != 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145034f70.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"

int8_t class_14667b360::vf16(struct s_1447b82a0_36 *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84;
    void *v2, *v42, *v73;
    uint64_t v6, v7, v8, v10, v43, v44, v85;
    struct s_144ee4640_1 *v9;
    struct class_14667b090 *v76;
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = *(uint128_t *)a3;
    this->f0x9c_8 = this->f0x9c_8 | 4;
    if (this->f0x9a_16 != 0) {
        v2 = (void *)this->f0x78_64;
        v3 = v_shuffle32x4(0, v1, 4, 1, 2, 3);
        v4 = v_shuffle32x4(v1, 0, 4, 1, 6, 7);
        v5 = v_shuffle32x4(v1, 0, 4, 5, 2, 7);
        *(uint128_t *)&local_118[16] = v3;
        v6 = 0;
        v7 = 48;
        do {
            v8 = v6 << 3;
            v9 = ((struct s_144ee4640_1 *)(*(ptr_u *)(a2->f0x70_64 + v8)));
            if (v9 == NULL) goto continue_b7;
            v10 = a2->f0x78_64 + v7;
            v11 = *(uint32_u *)(v10 - 48);
            v12 = *(uint32_u *)(v10 - 44);
            v13 = *(uint32_u *)(v10 - 40);
            v14 = *(uint32_u *)(v10 - 24);
            v15 = *(uint32_u *)(v10 - 32);
            v16 = v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v3)));
            v17 = *(uint32_u *)(v10 - 28);
            v18 = *(uint32_u *)v10;
            v19 = *(uint32_u *)(v10 + 4);
            v20 = v_fmuladd32x4(v5, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v3)));
            v21 = *(uint32_u *)(v10 + 8);
            v22 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
            v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v24 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v22));
            v25 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v23));
            v26 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29);
            v31 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = *(uint32_u *)(v10 - 16);
            v40 = *(uint32_u *)(v10 - 12);
            v41 = *(uint32_u *)(v10 - 8);
            v42 = ((char *)(v2)) + v7;
            *(uint128_t *)(((char *)(v42)) - 48) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v25);
            *(uint128_t *)(((char *)(v42)) - 32) = v_fmul32x4(v20, v30);
            *(uint128_t *)(((char *)(v42)) - 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v24);
            *(uint128_t *)v42 = v_fmuladd32x4(v5, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v3)));
            v43 = this->f0x80_64;
            if (this->f0x78_64 != v43) {
                v44 = a2->f0x80_64 + v7;
                v45 = *(uint32_u *)(v44 - 48);
                v46 = *(uint32_u *)(v44 - 44);
                v47 = *(uint32_u *)(v44 - 40);
                v48 = *(uint32_u *)(v44 - 24);
                v49 = *(uint32_u *)(v44 - 32);
                v50 = *(uint32_u *)(v44 - 28);
                v51 = v_fmuladd32x4(v5, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v3)));
                v52 = *(uint32_u *)(v44 + 8);
                v53 = *(uint32_u *)(v44 + 4);
                v54 = v_fmuladd32x4(v5, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v3)));
                v55 = *(uint32_u *)v44;
                v56 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                v57 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                v58 = v_fmuladd32x4(v5, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_118[16])));
                v59 = v_fmuladd32x4(v_fneg32x4(v57), v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmul32x4(v56, v_shuffle32x4(v51, v51, 1, 2, 4, 7)));
                v60 = v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v57, v_shuffle32x4(v59, v59, 2, 0, 5, 7)));
                v61 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = rsqrtps(v63);
                v65 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = rsqrtps(v67);
                v69 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = rsqrtps(v71);
                v73 = (void *)(v43 + v7);
                *(uint128_t *)(((char *)(v73)) - 48) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v60);
                *(uint128_t *)(((char *)(v73)) - 32) = v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64));
                v3 = *(uint128_t *)&local_118[16];
                *(uint128_t *)(((char *)(v73)) - 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v59);
                *(uint128_t *)v73 = v58;
            }
            v74 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = ((struct class_14667b090 *)(*(ptr_u *)(this->f0x70_64 + v8)));
            v77 = v_fmuladd32x4(v5, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v3)));
            v78 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v79 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v78);
            v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v83 = rsqrtps(v82);
            v84 = *(uint128_t *)a4;
            local_f8 = v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v78), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v82), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v30, v28), 0, 4, 1, 5);
            *(uint128_t *)local_118 = v84;
            v85 = (uint64_t)v76->vt->vf16;
            if (v85 != (uint64_t)class_14667b290__vf16) {
                if (v85 == (uint64_t)class_14667b090__vf16) {
                    class_14667b090__vf16(v76, ((struct class_14667b360 *)(v9)), ((struct s_140005a50_0 *)(&local_f8)));
                } else if (v85 != (uint64_t)class_14667bba0__vf16) {
                    ((fn_t)v85)(v76, v9, &local_f8);
                } else {
                    class_14667bba0__vf16((struct class_14667bba0 *)v76, v9, ((struct s_140005a50_0 *)(&local_f8)), local_118);
                }
            } else {
                class_14667b290__vf16((struct class_14667b290 *)v76, ((struct class_14667b360 *)(v9)), ((struct s_140005a50_0 *)(&local_f8)), local_118);
            }
        continue_b7:
            v6 = v6 + 1;
            v7 = v7 + 64;
        } while (v6 < this->f0x9a_16);
    }
    this->vt->vf24(this);
    sub_145035af0(((struct s_14002eb40_35 *)(this)), 0);
    return 1;
}

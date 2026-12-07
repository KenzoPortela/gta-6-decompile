#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140334af0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"

void *class_14667cfd0::vf1(void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v8, *v20, *v36;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51;

    v1 = (void *)a5;
    v2 = this->f0x300_32;
    v3 = this->f0x304_32;
    v4 = this->f0x308_32;
    v5 = this->f0x318_32;
    v6 = this->f0x338_32;
    v7 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)this->f0x38c_8 << 3) + 16);
    v8 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)this->f0x38d_8 << 3) + 16);
    v9 = *(uint128_t *)v7;
    v10 = *(uint128_t *)(((char *)(v7)) + 16);
    v11 = *(uint128_t *)(((char *)(v7)) + 32);
    v12 = this->f0x310_32;
    v13 = v_fmuladd32x4(v11, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    v14 = this->f0x314_32;
    v15 = this->f0x320_32;
    v16 = this->f0x324_32;
    v17 = v_fmuladd32x4(v11, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    v18 = this->f0x328_32;
    v19 = this->f0x330_32;
    v20 = ((char *)(v7)) + 48;
    v21 = this->f0x350_32;
    v22 = v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v23 = this->f0x334_32;
    v24 = this->f0x360_32;
    v25 = this->f0x364_32;
    v26 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v20))));
    v27 = this->f0x340_32;
    v28 = this->f0x368_32;
    v29 = this->f0x344_32;
    v30 = v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v31 = this->f0x354_32;
    v32 = this->f0x348_32;
    v33 = v_fmuladd32x4(v22, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v34 = this->f0x358_32;
    v35 = this->f0x370_32;
    v36 = ((char *)(v8)) + 48;
    v37 = *(uint128_t *)v36;
    v38 = this->f0x374_32;
    v39 = v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    v40 = this->f0x378_32;
    *(uint128_t *)a3 = v30;
    *(uint128_t *)(((char *)(a3)) + 16) = v33;
    *(uint128_t *)(((char *)(a3)) + 32) = v39;
    v41 = v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fadd32x4(v37, v26))));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v22), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    *(uint128_t *)(((char *)(a3)) + 48) = v_fadd32x4(v37, v_fmuladd32x4(v22, v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_fneg32x4(v41)));
    v44 = *(uint128_t *)v20;
    v45 = *(uint128_t *)(((char *)(v7)) + 224);
    v46 = *(uint128_t *)v36;
    v47 = *(uint128_t *)(((char *)(v8)) + 224);
    v48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7)), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_shuffle32x4(v46, v46, 2, 0, 5, 7), *(uint128_u *)(((char *)(v8)) + 208)));
    v49 = v_fadd32x4(v48, v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_shuffle32x4(v44, v44, 2, 0, 5, 7), *(uint128_u *)(((char *)(v7)) + 208)))));
    v50 = v_shuffle32x4(v_fmul32x4(v49, v22), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_fadd32x4(v48, v_fmuladd32x4(v22, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v_fneg32x4(v49)));
    *(uint128_t *)v1 = v45;
    return v1;
}

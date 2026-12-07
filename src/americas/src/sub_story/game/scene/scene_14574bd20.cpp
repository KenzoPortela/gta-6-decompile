#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14574bd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void class_1465b7af0::sub_14574bd20(struct s_1400016d0_33 *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1, v3, v9, v17, v19, v20, v29, v39;
    struct s_14574bd20_32 *v2, *v5, *v37;
    uint64_t v4, v8, v12, v15, v16, v18, v22, v25, v26, v27, v28, v31, v36;
    uint32_t v6, v7, v10, v14, v24, v33, v34, v35;
    struct s_14574bd20_33 *v11, *v13, *v49;
    struct s_14574bd20_34 *v21, *v23, *v59;
    struct s_14574bd20_35 *v30, *v32, *v69;
    void *v38;
    uint128_t v40, v41, v42, v43, v44, v45, v46, v47, v50, v51, v52, v53, v54, v55, v56, v57, v60, v61,
        v62, v63, v64, v65, v66, v67, v70, v71, v72, v73, v74, v75, v76, v77;
    float v48, v58, v68, v78;
    uint32_t local_bc;
    uint8_t local_b5;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    local_a8 = (uint64_t)a4;
    v2 = (struct s_14574bd20_32 *)this->f0x1e8_64;
    v3 = v1;
    if (v2 != NULL) {
        v4 = this->sub_14129f540(a2, v2, 0, 0);
        v5 = (struct s_14574bd20_32 *)this->f0x1e8_64;
        v6 = v5->f0x9c_32;
        if ((uint8_t)sub_144db7b20(v6) != 0) {
            v7 = 1;
        } else {
            v7 = (uint32_t)sub_144eb1320(v6);
        }
        v8 = sub_14129f920(a2, v5);
        v9 = (uint8_t)v8 | this->f0x208_8;
        v10 = v4;
    } else {
        v9 = 0;
        v10 = 0;
        v7 = 0;
    }
    this->f0x208_8 = v9;
    local_bc = v10;
    v11 = (struct s_14574bd20_33 *)this->f0x1f0_64;
    if (v11 != NULL) {
        v12 = this->sub_14129f540(a2, v11, 0, 0);
        v13 = (struct s_14574bd20_33 *)this->f0x1f0_64;
        v14 = v13->f0x9c_32;
        v15 = sub_144db7b20(v14);
        if ((uint8_t)v15 != 0) {
            v16 = (v15 & 0xffffffffffffff00) | 1;
        } else {
            v16 = sub_144eb1320(v14);
        }
        local_b4 = v16;
        local_ac = v12;
        v17 = (uint8_t)v12 | (uint8_t)v10;
        v18 = sub_14129f920(a2, v13);
        this->f0x209_8 = this->f0x209_8 | (uint8_t)v18;
        v19 = v16;
        v20 = v12;
    } else {
        local_ac = 0;
        this->f0x209_8 = 0;
        local_b4 = 0;
        v17 = v10;
        v19 = 0;
        v20 = 0;
    }
    v21 = (struct s_14574bd20_34 *)this->f0x1f8_64;
    local_a0 = v7;
    if (v21 != NULL) {
        v22 = this->sub_14129f540(a2, v21, 0, 0);
        v23 = (struct s_14574bd20_34 *)this->f0x1f8_64;
        v24 = v23->f0x9c_32;
        v25 = sub_144db7b20(v24);
        if ((uint8_t)v25 != 0) {
            v26 = (v25 & 0xffffffffffffff00) | 1;
        } else {
            v26 = sub_144eb1320(v24);
        }
        local_b0 = v26;
        v17 = v17 | (uint8_t)v22;
        v27 = sub_14129f920(a2, v23);
        this->f0x20a_8 = this->f0x20a_8 | (uint8_t)v27;
        v28 = (uint32_t)v22;
        v29 = v26;
    } else {
        this->f0x20a_8 = 0;
        local_b0 = 0;
        v28 = 0;
        v29 = 0;
    }
    v30 = (struct s_14574bd20_35 *)this->f0x200_64;
    local_9c = v28;
    if (v30 != NULL) {
        local_b5 = v1;
        v31 = this->sub_14129f540(a2, v30, 0, 0);
        v32 = (struct s_14574bd20_35 *)this->f0x200_64;
        v33 = v31;
        v34 = v32->f0x9c_32;
        if ((uint8_t)sub_144db7b20(v34) != 0) {
            v35 = (v28 & 0xffffffffffffff00) | 1;
        } else {
            v35 = (uint32_t)sub_144eb1320(v34);
        }
        v17 = v17 | (uint8_t)v31;
        v36 = sub_14129f920(a2, v32);
        this->f0x20b_8 = this->f0x20b_8 | (uint8_t)v36;
        v3 = v1;
    } else {
        this->f0x20b_8 = 0;
        v33 = 0;
        v35 = 0;
    }
    v37 = (struct s_14574bd20_32 *)this->f0x1e8_64;
    v38 = ((char *)((void *)this)) + 448;
    v39 = v3 & (v17 == 0);
    if (((v37 == a3) | (v37 == NULL)) == 0) {
        v40 = *(uint128_t *)(((char *)((void *)v37)) + 112);
        v41 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v42 = v_sub16x8(v40, v41);
        local_68 = v42;
        v43 = v_shuffle32x4(v_fsub32x4(v40, v41), v42, 0, 1, 2, 7);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
        if (v48 > 64.0f) {
            sub_14546b690(((char *)((void *)this)) + 488, 0);
            this->f0x208_8 = 0;
            v33 = v33;
            v48 = 0.0f;
        } else if (v39 != 0 || (uint8_t)v10 != 0) {
            if (!(v48 > 0.0f)) {
                v48 = 0.0f;
            } else {
                *(uint32_u *)a4 = 0;
            }
            this->f0x338_8 = this->f0x338_8 | 1;
            if (((this->f0x1c8_64 != 0) | (uint8_t)v7) != 0) {
                v33 = v33;
            } else {
                sub_1450bc1b0(((struct s_140030be0_0 *)(v38)), ((struct s_1400016d0_33 *)(v37)));
                v33 = v33;
            }
        } else {
            sub_14546b690(((char *)((void *)this)) + 488, 0);
            this->f0x208_8 = 0;
            v48 = 0.0f;
            v33 = v33;
        }
    } else {
        v48 = 0.0f;
    }
    v49 = (struct s_14574bd20_33 *)this->f0x1f0_64;
    if (((v49 == a3) | (v49 == NULL)) == 0) {
        v50 = *(uint128_t *)(((char *)((void *)v49)) + 112);
        v51 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v52 = v_sub16x8(v50, v51);
        local_78 = v52;
        v53 = v_shuffle32x4(v_fsub32x4(v50, v51), v52, 0, 1, 2, 7);
        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v55 = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v53);
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
        if (v58 > 64.0f) {
            sub_14546b690(((char *)((void *)this)) + 496, 0);
            this->f0x209_8 = 0;
            v33 = v33;
        } else {
            local_bc = v35;
            if ((v20 | v39) != 0) {
                if (v58 > v48) {
                    *(uint32_u *)a4 = 1;
                    v48 = v58;
                }
                this->f0x338_8 = this->f0x338_8 | 1;
                if (((this->f0x1c8_64 != 0) | v19) == 0) {
                    sub_1450bc1b0(((struct s_140030be0_0 *)(v38)), ((struct s_1400016d0_33 *)(v49)));
                }
            } else {
                sub_14546b690(((char *)((void *)this)) + 496, 0);
                this->f0x209_8 = 0;
            }
            v35 = v35;
            v33 = v33;
        }
    }
    v59 = (struct s_14574bd20_34 *)this->f0x1f8_64;
    if (((v59 == a3) | (v59 == NULL)) == 0) {
        v60 = *(uint128_t *)(((char *)((void *)v59)) + 112);
        v61 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v62 = v_sub16x8(v60, v61);
        local_88 = v62;
        v63 = v_shuffle32x4(v_fsub32x4(v60, v61), v62, 0, 1, 2, 7);
        v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v65 = v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v63);
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
        if (v68 > 64.0f) {
            sub_14546b690(((char *)((void *)this)) + 504, 0);
            this->f0x20a_8 = 0;
            v33 = v33;
        } else {
            local_bc = v35;
            if (((uint8_t)v28 | v39) != 0) {
                if (v68 > v48) {
                    *(uint32_u *)a4 = 2;
                    v48 = v68;
                }
                this->f0x338_8 = this->f0x338_8 | 1;
                if (((this->f0x1c8_64 != 0) | v29) == 0) {
                    sub_1450bc1b0(((struct s_140030be0_0 *)(v38)), ((struct s_1400016d0_33 *)(v59)));
                }
            } else {
                sub_14546b690(((char *)((void *)this)) + 504, 0);
                this->f0x20a_8 = 0;
            }
            v33 = v33;
            v35 = v35;
        }
    }
    v69 = (struct s_14574bd20_35 *)this->f0x200_64;
    if (((v69 == a3) | (v69 == NULL)) != 0) {
        return;
    }
    v70 = *(uint128_t *)(((char *)((void *)v69)) + 112);
    v71 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v72 = v_sub16x8(v70, v71);
    local_98 = v72;
    v73 = v_shuffle32x4(v_fsub32x4(v70, v71), v72, 0, 1, 2, 7);
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v75 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73);
    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
    if (v78 > 64.0f || (v39 | (uint8_t)v33) == 0) {
        sub_14546b690(((char *)((void *)this)) + 512, 0);
        this->f0x20b_8 = 0;
    } else {
        if (v78 > v48) {
            *(uint32_u *)a4 = 3;
        }
        this->f0x338_8 = this->f0x338_8 | 1;
        if (((this->f0x1c8_64 != 0) | (uint8_t)v35) == 0) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(v38)), ((struct s_1400016d0_33 *)(v69))); return;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141473ca0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/physics_14551a5f0.h"
#include "americas/src/sub_story/game/physics/physics_14551ab80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14667b850::vf28(struct s_140004550_0 *a2, float a3)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v19, *v37, *v42, *v49, *v51, *v53, *v54, *v56, *v57, *v64, *v71, *v74;
    int32_t v3, v8, v55;
    uint64_t v4, v5, v6, v7, v15, v17, v34, v35, v36, v58, v59, v60, v68, v72, v73, v76;
    bool v9;
    float v10, v11, v18, v25, v26, v47;
    uint128_t v12, v13, v14, v16, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v38, v39, v40, v41,
        v43, v44, v45, v46, v48, v50, v52, v61, v62, v63, v65, v66, v67, v69, v70, v75, v77, v78;
    v256_t v32, v33;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm11;
    local_48 = xmm10;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = (void *)this->f0x78_64;
    if (v1 != NULL) {
        v2 = v1;
    } else {
        v2 = (void *)this->f0xb0_64;
    }
    v3 = this->f0xd0_32;
    if (v3 == 0) {
        return;
    }
    v4 = (int64_t)v3 << 4;
    __chkstk();
    v5 = (uint64_t)&local_88 - v4;
    if (v1 == NULL) {
        v6 = 0;
    } else {
        v7 = (v4 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v6 = v5 - v7;
    }
    v8 = __clobbered_r10;
    v9 = v8 < 1;
    if (v9) {
        v10 = 3.4028235e38f;
        v11 = a2->f0xc_f32;
        v12 = 0;
    } else {
        v13 = *(uint128_u *)(((char *)((void *)this)) + 144);
        v14 = *(uint128_t *)a2;
        v15 = (__clobbered_r10 << 1) + (__clobbered_r10 << 2);
        v16 = *(uint128_u *)(((char *)((void *)this)) + 160);
        v17 = 0;
        v12 = 0;
        v18 = 3.4028235e38f;
        do {
            v19 = ((char *)(v2)) + v17;
            v20 = insert128((uint128_t)*(uint32_u *)v19, *(uint16_u *)(((char *)(v19)) + 4), 32, 16);
            v17 = v17 + 6;
            v21 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v20, v20, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v16, v16, 0, 1, 2, 0))));
            v12 = v_fadd32x4(v12, v21);
            v22 = v_shuffle32x4(v_fmul32x4(v14, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v10 = f32_min_x86(v18, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
            v18 = v10;
        } while (v15 != v17);
        v11 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 3, 3, 7, 7));
    }
    if (!v9) {
        v24 = *(uint128_t *)a2;
        v25 = this->f0x2c_f32;
        v26 = f32_max_x86(v11, v10 + a3);
        v27 = (uint128_t)as_u32((float)v8);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = rcpps(v28);
        v30 = *(uint128_u *)(((char *)((void *)this)) + 160);
        v31 = *(uint128_u *)(((char *)((void *)this)) + 144);
        v32 = v_fconvert32to64x4(v_shuffle32x4(v30, v30, 0, 1, 2, 0));
        v33 = v_fconvert32to64x4(v_shuffle32x4(v31, v31, 0, 1, 2, 0));
        v34 = 4;
        v35 = 0;
        v36 = __clobbered_r10;
        do {
            v37 = ((char *)(v2)) + v34;
            v38 = insert128((uint128_t)*(uint32_u *)(((char *)(v37)) - 4), *(uint16_u *)v37, 32, 16);
            v39 = v_fconvert64to32x4(v_fmuladd64x4(v33, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v38, v38, 0, 1, 2, 0, 4, 5, 6, 7))), v32));
            v40 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v39, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v12)), v24), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > 0.0f)) {
                *(uint128_t *)(v5 + v35) = v39;
                v42 = ((char *)(v1)) + v34;
                v43 = insert128((uint128_t)*(uint32_u *)(((char *)(v42)) - 4), *(uint16_u *)v42, 32, 16);
                v44 = v_fconvert64to32x4(v_fmuladd64x4(v33, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v43, v43, 0, 1, 2, 0, 4, 5, 6, 7))), v32));
            } else {
                v45 = v_shuffle32x4(v_fmul32x4(v39, v24), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v26 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                v48 = (uint128_t)as_u32(v47 - v25);
                *(uint128_t *)(v5 + v35) = v_fmuladd32x4(v24, v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0), v39);
                v44 = v_fmuladd32x4(v24, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v39);
            }
            *(uint128_t *)(v6 + v35) = v44;
            v34 = v34 + 6;
            v35 = v35 + 16;
            v36 = v36 - 1;
        } while (v36 != 0);
    }
    sub_14551a5f0(((struct class_14667b160 *)(this)), ((void *)(v5)), ((void *)(v6)));
    v49 = ((char *)((void *)this)) + 32;
    v50 = *(uint128_t *)v49;
    v51 = ((char *)((void *)this)) + 48;
    v52 = v_fmul32x4(v_fadd32x4(v50, *(uint128_u *)v51), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v53 = ((char *)((void *)this)) + 160;
    *(uint128_t *)v53 = v52;
    v54 = ((char *)((void *)this)) + 144;
    *(uint128_t *)v54 = v_fmul32x4(v_fsub32x4(v50, v52), u128(0x3800010038000100, 0x3800010038000100));
    v55 = this->f0xd0_32;
    if (v55 < 1) {
        sub_14551ab80(this);
        return;
    }
    v56 = (void *)this->f0xb0_64;
    if (v6 != 0) {
        v57 = (void *)this->f0x78_64;
        v58 = (int64_t)v55 << 4;
        v59 = 0;
        v60 = 4;
        for (;;) {
            v61 = *(uint128_t *)v54;
            v62 = rcpps(v61);
            v63 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v62, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), v62, v_fneg32x4(v62)), v_fsub32x4(*(uint128_t *)v53, *(uint128_u *)(v5 + v59)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v64 = ((char *)(v56)) + v60;
            *(uint32_u *)(((char *)(v64)) - 4) = v_shuffle16x8(v63, v63, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)v64 = (uint16_t)(v63 >> 64);
            v65 = this->f0x2c_32;
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = *(uint128_t *)v54;
            v68 = v59 + 16;
            v69 = rcpps(v67);
            v70 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v53, v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(v6 + v59), v_fadd32x4(v66, *(uint128_u *)v51)), v_fsub32x4(*(uint128_t *)v49, v66))), v_fmuladd32x4(v_fmuladd32x4(v69, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v69, v_fneg32x4(v69)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v71 = ((char *)(v57)) + v60;
            *(uint32_u *)(((char *)(v71)) - 4) = v_shuffle16x8(v70, v70, 0, 2, 2, 3, 4, 5, 6, 7);
            *(uint16_u *)v71 = (uint16_t)(v70 >> 64);
            if (v58 == v68) {
                sub_14551ab80(this);
                return;
            }
            v59 = v68;
            v60 = v60 + 6;
        }
    }
    v72 = (int64_t)v55 << 4;
    v73 = 0;
    v74 = ((char *)(v56)) + 4;
    do {
        v75 = *(uint128_t *)v54;
        v76 = v73 + 16;
        v77 = rcpps(v75);
        v78 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v77, v75, u128(0xbf800000bf800000, 0xbf800000bf800000)), v77, v_fneg32x4(v77)), v_fsub32x4(*(uint128_t *)v53, *(uint128_u *)(v5 + v73)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        *(uint32_u *)(((char *)(v74)) - 4) = v_shuffle16x8(v78, v78, 0, 2, 2, 3, 4, 5, 6, 7);
        *(uint16_u *)v74 = (uint16_t)(v78 >> 64);
        v73 = v76;
        v74 = ((char *)(v74)) + 6;
    } while (v72 != v73);
    sub_14551ab80(this);
    return;
}

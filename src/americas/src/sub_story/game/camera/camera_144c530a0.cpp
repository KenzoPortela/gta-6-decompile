#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c530a0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_141532f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420016b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c49e00.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void class_146714000::sub_144c530a0(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144c530a0_32 *v1;
    struct s_144c530a0_33 *v2;
    struct s_144c530a0_34 *v3;
    struct s_144c530a0_35 *v4;
    struct s_144c530a0_36 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v66,
        v67, v68, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v90, v91, v92, v94,
        v97, v98, v103;
    uint64_t v35, v87, v88, v95, v102, v106, v110, v115, v118, v122;
    float v63, v64, v65, v105;
    struct s_144c530a0_39 *v69;
    int32_t v70, v71, v85, v86, v123, v124;
    void *v89, *v99, *v107, *v119;
    uint8_t v93;
    uint32_t v96, v100, v101, v104, v108, v109, v116, v117, v120, v121;
    struct s_144c530a0_40 *v111;
    int64_t v112, v113, v114;
    uint8_t local_188[48];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[80];
    uint8_t local_f8[64];

    v1 = (struct s_144c530a0_32 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    v2 = (struct s_144c530a0_33 *)sub_144c4c080(this);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    this->f0x22c_32 = 0;
    this->f0x23c_32 = 0;
    this->f0x24c_32 = 0;
    sub_140381eb0(((struct class_146705a30 *)(this)), local_188);
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_f8);
    v3 = ((struct s_144c530a0_34 *)(*(ptr_u *)local_f8));
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 17))(v3)   != 0) {
            v4 = (struct s_144c530a0_35 *)v3->f0x180_64;
            if (v4 != NULL) {
                v5 = (struct s_144c530a0_36 *)v4->f0x8_64;
                v6 = *(uint128_t *)&v5->f0x10_32;
                v7 = *(uint128_t *)(((char *)((void *)v5)) + 32);
                v8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                v9 = *(uint128_t *)(((char *)((void *)v5)) + 64);
                v10 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
                v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
                v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v14 = rsqrtps(v13);
                v15 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
                v16 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
                v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
                v18 = v_fadd32x4(v15, v17);
                v19 = v_fsub32x4(v15, v17);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v21 = v5->f0x38_32;
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
                v24 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
                v25 = (uint32_t)v20;
                v26 = v5->f0x10_32;
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = v5->f0x24_32;
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
                v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v22) & v_fcmp_olt32x4(v29, v22), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v13, 0, 5, 2, 3), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
                v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v33 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32);
                v34 = v_fround_rtz32x4(v_fmul32x4(v33, v9));
                v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
                v36 = *(uint128_t *)&local_188[16];
                v37 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
                v38 = *(uint128_t *)local_188;
                v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v40 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v37), *(uint128_u *)&local_188[32]);
                v41 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                v42 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
                v43 = v_fmuladd32x4(v42, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v41));
                v44 = v_fadd32x4(v43, v43);
                v45 = *(uint32_u *)&local_188[12];
                v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                *(uint128_t *)&local_148[64] = v36;
                v47 = *(uint32_u *)local_188;
                v48 = *(uint32_u *)&local_188[4];
                v49 = *(uint32_u *)&local_188[8];
                v50 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v46, v44, v_fadd32x4(v40, v36)), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41))), *(uint128_u *)&local_148[64], 0, 1, 2, 7);
                v51 = v_fround_rtz32x4(v_fmul32x4(v50, v33));
                v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
                *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50), 0, 1, 2, 7);
                v53 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                v54 = v_shuffle32x4(v53, v31, 0, 5, 2, 7);
                v55 = v_shuffle32x4(v53, v31, 4, 1, 2, 7);
                *(uint128_t *)local_188 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle64x2(v31, v53, 1, 2), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_fmul32x4(v46, v31))));
            }
        }
    }
    local_14c = 0;
    local_150 = 0;
    sub_1404532b0(*(uint32_u *)(v2->f0x20_64 + 92), &local_14c, &local_150);
    v56 = *(uint128_t *)&local_188[16];
    v57 = (uint128_t)as_u32(f32_fma(as_f32(local_150) + as_f32(local_14c), -0.5f, *(float_u *)&local_188[24]));
    *(uint128_t *)&local_148[48] = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v58 = v_shuffle32x4(v56, *(uint128_u *)&local_148[48], 0, 1, 6, 3);
    ((void (*)(FD_ANYARGS))sub_1403850c0)(this,   &v59);
    v60 = VCALL(v1, 4)(v1);
    sub_145100b40(((struct class_146707380 *)(this)));
    sub_145100b00(((struct class_146707380 *)(this)));
    this->vt->vf53(this);
    v61 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v62);
    v63 = as_f32((uint32_t)v61) - as_f32((uint32_t)v62);
    v64 = v63 + as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf53)(this));
    v65 = *(float_u *)(this->f0x8_64 + 92);
    ((void (*)(FD_ANYARGS))sub_1403850c0)(this,   &v66);
    v67 = insert128(v66, as_u32(f32_fma(v64, v65, as_f32((uint32_t)v66))), 0, 32);
    v68 = v_shuffle32x4(v60, VCALL(v1, 4)(v1), 0, 4, 2, 3);
    *(uint64_u *)local_148 = v1->f0x40_64;
    *(uint64_u *)&local_148[8] = 0xffffffff;
    *(uint64_u *)&local_148[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = (uint64_t)v_fcmp_olt32x4(0, v68) & (uint64_t)v_fdiv32x4(v_shuffle32x4(v59, v67, 0, 4, 2, 3), v68);
    *(uint32_u *)&local_148[40] = 0x1f30dca7;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_148)));
    v69 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
    v70 = *(uint32_u *)&local_148[8];
    v71 = v69->f0x1c_32 & 0x7fffffff;
    if (((v70 >= v71) | (v70 < *(int32_u *)&local_148[16])) != 0) {
        return;
    }
    v72 = *(uint128_t *)local_188;
    v73 = *(uint32_u *)&local_188[12];
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = *(uint128_t *)&local_188[32];
    v76 = v_fadd32x4(v72, v72);
    v77 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
    v78 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
    v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
    v80 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
    v81 = v_fmuladd32x4(v78, v76, v_fmul32x4(v79, v74));
    v82 = v_fmuladd32x4(v_fneg32x4(v74), v80, v_fmul32x4(v77, v76));
    v83 = v_fmuladd32x4(v_fneg32x4(v80), v78, v_fneg32x4(v_fmuladd32x4(v77, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v85 = v70;
    v86 = v71;
    do {
        v87 = v69->f0x20_64;
        if (v87 == 1 || v87 == 0xffffffffffffffe0 - (uint64_t)v69) break;
        v88 = (uint32_t)((int32_t)(v85 + *(uint32_u *)&local_148[12]) % v86);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        v89 = ((char *)((void *)v69)) + 32 + v87 + v88 * 80;
        sub_141532f10(((struct s_1400525e0_35 *)(v89)), local_f8);
        v90 = *(uint32_u *)&local_f8[48];
        v91 = *(uint32_u *)&local_f8[52];
        v92 = *(uint32_u *)&local_f8[56];
        v93 = v2->f0xfa_8;
        v94 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v83, v_shuffle32x4(v81, v82, 0, 5, 2, 3), 4, 5, 2, 3), v75), v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v81, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3), v75), v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v82, v_shuffle32x4(v83, v81, 0, 5, 2, 3), 4, 5, 2, 3), v75), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v58))));
        if (v93 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v93 & 0x1f)) & 1)) {
            v95 = this->f0x22c_32;
        } else {
            v96 = this->f0x22c_32;
            if (((v96 == 0) | ((uint8_t)(v93 - 12) < 3)) != 0) {
                v95 = v96;
            } else {
                v97 = v_fsub32x4((uint128_t)*(uint64_u *)(this->f0x230_64 + ((uint64_t)(v96 - 1) << 4)), v94);
                v98 = v_fmul32x4(v97, v97);
                if (0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)))) goto L_b37;
                v95 = v96;
            }
        }
        if ((uint32_t)v95 != this->f0x228_32) {
            v99 = (void *)this->f0x230_64;
        } else {
            v100 = ((uint32_t)v95 < 2 ? 1 : (uint32_t)v95 >> 1) + (uint32_t)v95;
            v99 = (void *)sub_144d9c140(16, (uint64_t)v100 << 4);
            v101 = this->f0x22c_32;
            if (v101 != 0) {
                memcpy(v99, ((void *)(this->f0x230_64)), (uint64_t)v101 << 4);
            }
            v102 = this->f0x230_64;
            if (v102 != 0) {
                sub_144d9c130(v102);
            }
            this->f0x230_64 = (uint64_t)v99;
            this->f0x228_32 = v100;
            v95 = this->f0x22c_32;
        }
        this->f0x22c_32 = v95 + 1;
        *(uint128_t *)(((char *)(v99)) + ((uint64_t)(uint32_t)v95 << 4)) = v_shuffle64x2(v94, v_shuffle64x2(v94, v94, 1, 2), 0, 2);
        v103 = sub_1420016b0(((struct s_1400525e0_35 *)(v89)));
        v104 = this->f0x23c_32;
        v105 = f32_max_x86(as_f32((uint32_t)v103), 1.0f);
        if (v104 != this->f0x238_32) {
            v106 = v104;
            v107 = (void *)this->f0x240_64;
        } else {
            v108 = (v104 < 2 ? 1 : v104 >> 1) + v104;
            v107 = (void *)sub_144d9c140(4, (uint64_t)v108 << 2);
            v109 = this->f0x23c_32;
            if (v109 != 0) {
                memcpy(v107, ((void *)(this->f0x240_64)), (uint64_t)v109 << 2);
            }
            v110 = this->f0x240_64;
            if (v110 != 0) {
                sub_144d9c130(v110);
            }
            this->f0x240_64 = (uint64_t)v107;
            this->f0x238_32 = v108;
            v106 = this->f0x23c_32;
        }
        this->f0x23c_32 = v106 + 1;
        *(float_u *)(((char *)(v107)) + ((uint64_t)(uint32_t)v106 << 2)) = v105;
        v111 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
        v112 = v111->f0x1c_32 & 0x7fffffff;
        v113 = (int32_t)(*(uint32_u *)&local_148[12] + *(uint32_u *)&local_148[8]);
        v114 = v113 / v112;
        if ((int32_t)v114 != v114) __trap("de");
        v115 = v111->f0x20_64;
        v116 = *(uint32_u *)((v115 == 1 ? 0 : v115 + (uint64_t)v111 + 32) + (uint64_t)(uint32_t)(v113 % v112) * 80 + 72);
        v117 = this->f0x24c_32;
        if (v117 != this->f0x248_32) {
            v118 = v117;
            v119 = (void *)this->f0x250_64;
        } else {
            v120 = (v117 < 2 ? 1 : v117 >> 1) + v117;
            v119 = (void *)sub_144d9c140(4, (uint64_t)v120 << 2);
            v121 = this->f0x24c_32;
            if (v121 != 0) {
                memcpy(v119, ((void *)(this->f0x250_64)), (uint64_t)v121 << 2);
            }
            v122 = this->f0x250_64;
            if (v122 != 0) {
                sub_144d9c130(v122);
            }
            this->f0x250_64 = (uint64_t)v119;
            this->f0x248_32 = v120;
            v118 = this->f0x24c_32;
        }
        this->f0x24c_32 = v118 + 1;
        *(uint32_u *)(((char *)(v119)) + ((uint64_t)(uint32_t)v118 << 2)) = v116;
    L_b37:
        sub_14549f490(((struct s_14549f490_0 *)(local_148)));
        v123 = *(uint32_u *)&local_148[8];
        if (v123 < *(int32_u *)&local_148[16]) break;
        v69 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
        v124 = v69->f0x1c_32 & 0x7fffffff;
        v85 = v123;
        v86 = v124;
    } while (v85 < v86);
    return;
}

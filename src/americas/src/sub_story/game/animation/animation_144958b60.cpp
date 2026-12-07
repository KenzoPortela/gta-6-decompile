#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144958b60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_1407ffb40.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1466984a0::vf9(struct s_144958b60_1 *a2)
{
    uint64_t v1, v5, v10, v20, v71, v74, v77, v80;
    uint128_t v2, v18, v19, v21, v22, v23, v24, v26, v27, v28, v30, v31, v32, v33, v34, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64;
    uint32_t v3, v6, v17;
    struct s_144958b60_32 *v4, *v65;
    struct s_144958b60_38 *v7, *v9;
    v256_t v8, v13, v66, v67;
    void *v11, *v12, *v15, *v25, *v29, *v35, *v70, *v72, *v73, *v76, *v78, *v79;
    struct s_144958b60_33 *v14, *v68;
    struct s_144958b60_36 *v16;
    struct s_144958b60_40 *v69;
    uint8_t v75, v81;
    uint8_t local_3c48[12];
    uint128_t local_3c38;
    uint8_t local_3c28[64];
    uint64_t local_3be8;
    uint8_t local_3bd8[15152];

    __chkstk();
    v1 = VCALL(a2, 1)(a2,   &v2);
    v3 = (uint32_t)v1 - 4;
    if (v3 > 11) {
        return this->vt->vf20(this, a2);
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = (struct s_144958b60_32 *)a2->f0x8_64;
        if (v4->f0x0_32 == 0) {
            this->f0x1a4_32 = 0xff7fffff;
            v5 = 0xffffffff00000000;
        } else {
            this->f0x1a4_32 = v4->f0x18_32;
            v5 = v4->f0x30_64;
        }
        this->f0x1a8_64 = v5;
        break;
    case 1: case 4: case 5: case 6: case 7: case 8: case 9:
        break;
    case 2:
        if (a2->f0x10_64 != (uint64_t)this) {
            return this->vt->vf20(this, a2);
        }
        v6 = a2->f0x8_32;
        if (v6 > 1) {
            if (v6 == 2) {
                v7 = (struct s_144958b60_38 *)a2->f0x18_64;
                *(uint128_t *)(((char *)((void *)v7)) + 96) = 0;
                v7->f0x70_64 = 0x40000000;
                v7->f0x78_8 = 1;
                v7->f0x50_8 = 1;
                v8 = *(v256_u *)(((char *)((void *)this)) + 240);
                *(v256_u *)(((char *)((void *)v7)) + 16) = *(v256_u *)(((char *)((void *)this)) + 208);
                *(v256_u *)(((char *)((void *)v7)) + 48) = v8;
                v7->f0x51_8 = 0;
            }
        } else {
            v9 = (struct s_144958b60_38 *)a2->f0x18_64;
            if (*(uint8_t *)(this->f0x20_64 + 113) != 1) {
                v10 = 0;
            } else {
                v11 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
                v12 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
                v10 = VCALL(v12, 29)(v12);
            }
            v9->f0x50_8 = 1;
            v13 = *(v256_u *)(((char *)((void *)this)) + 240);
            *(v256_u *)(((char *)((void *)v9)) + 16) = *(v256_u *)(((char *)((void *)this)) + 208);
            *(v256_u *)(((char *)((void *)v9)) + 48) = v13;
            v9->f0x51_8 = v10;
        }
        break;
    case 3:
        v14 = (struct s_144958b60_33 *)this->f0x128_64;
        if (v14 == NULL) {
            return this->vt->vf20(this, a2);
        }
        v15 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146696f80 *)((struct class_146696f80 *)&local_3be8))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint8_t *)(((char *)(v15)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v14);
        VCALL(&local_3be8, 3)(&local_3be8, local_3c48, 0);
        v16 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c48));
        v17 = *(uint32_u *)&local_3c48[8];
        if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
            v18 = u128(0x3f80000000000000, 0x0);
            v19 = 0;
        } else {
            v20 = VCALL(v16, 30)(v16, v17);
            VCALL(v16, 34)(v16, (uint32_t)v20, local_3c28);
            v18 = *(uint128_t *)local_3c28;
            v19 = *(uint128_t *)&local_3c28[16];
        }
        v21 = v_fadd32x4(v18, v18);
        v22 = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
        v23 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v25 = (void *)local_3be8;
        v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v28 = v_fmuladd32x4(v24, v21, v_fmul32x4(v26, v22));
        v29 = ((char *)((void *)a2)) + 48;
        v30 = *(uint128_t *)v29;
        v31 = v_fmuladd32x4(v_fneg32x4(v22), v27, v_fmul32x4(v23, v21));
        v32 = *(uint128_t *)&a2->f0x10_32;
        v33 = (uint32_t)v28;
        v34 = v_fmuladd32x4(v_fneg32x4(v27), v24, v_fneg32x4(v_fmuladd32x4(v23, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v35 = ((char *)((void *)a2)) + 32;
        v36 = *(uint128_t *)v35;
        v37 = (uint32_t)v34;
        v38 = (uint32_t)v31;
        v39 = (uint32_t)v19;
        v40 = v_fmuladd32x4(v32, v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64));
        *(uint128_t *)local_3c28 = v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v32)));
        *(uint128_t *)&local_3c28[16] = v_fmuladd32x4(v30, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v32)));
        *(uint128_t *)&local_3c28[32] = v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32)));
        *(uint128_t *)&local_3c28[48] = v_fmuladd32x4(v30, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v40));
        VTCALL(v25, 3)(&local_3be8, local_3c48, 0, v32);
        sub_1408caa70(((struct class_146696f80 *)(*(uint64_u *)local_3c48)), *(uint32_u *)&local_3c48[8], ((struct s_140118050_0 *)(local_3c28)));
        v41 = *(uint128_t *)&a2->f0x10_32;
        v42 = *(uint128_t *)v35;
        v43 = *(uint128_t *)v29;
        v44 = v_shuffle32x4(v43, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 6), v_shuffle32x4(v44, v44, 1, 2, 4, 5));
        v46 = v_fadd32x4(v45, v_shuffle32x4(v44, v44, 0, 1, 6, 4));
        v47 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v44, v45), v46, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v48 = (uint32_t)v_fcmp_olt32x4(0, v46);
        v49 = rsqrtps(v47);
        v50 = v_shuffle32x4(v_shuffle32x4(v42, v43, 4, 5, 2, 3), v41, 2, 0, 5, 4);
        v51 = v_shuffle32x4(v_shuffle32x4(v41, v42, 4, 5, 2, 3), v43, 0, 5, 2, 3);
        v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 4);
        v53 = v_fadd32x4(v50, v52);
        v54 = v_fsub32x4(v50, v52);
        v55 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
        v56 = a2->f0x38_32;
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = v_shuffle32x4(v53, v54, 4, 1, 2, 3);
        v59 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
        v60 = (uint32_t)v55;
        v61 = a2->f0x10_32;
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = a2->f0x24_32;
        v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
        local_3c38 = v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v_shuffle32x4(v54, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v62, v57) & v_fcmp_olt32x4(v64, v57), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v53, v54, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v62, v64), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v59, v59, 1, 2), v47, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v58, v58, 0, 2, 5, 4), v47, 4, 1, 2, 3)))));
        sub_1408c9240(((struct class_146696f80 *)(&local_3be8)), ((struct s_14007c4d0_32 *)(&local_3c38)));
        local_3be8 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3bd8);
        break;
    case 10:
        if (a2->f0x18_8 != 1) {
            this->f0x170_64 = a2->f0x10_64;
            this->f0x1c4_32 = (this->f0x1c4_32 & 0xffbfbfff) | 0x4000;
        } else {
            this->f0x170_64 = 0xffffffff00000000;
            v65 = (struct s_144958b60_32 *)a2->f0x8_64;
            v66 = *(v256_u *)v65;
            v67 = *(v256_u *)(((char *)((void *)v65)) + 32);
            *(v256_u *)(((char *)((void *)this)) + 256) = *(v256_u *)(((char *)((void *)v65)) + 64);
            *(v256_u *)(((char *)((void *)this)) + 224) = v67;
            *(v256_u *)(((char *)((void *)this)) + 192) = v66;
            this->f0x1c4_32 = (this->f0x1c4_32 & 0xffbfbfff) | 0x400000;
            sub_141372fb0(((struct s_14036ec40_0 *)(this)), 1, 0);
        }
        break;
    case 11:
        v68 = (struct s_144958b60_33 *)this->f0x128_64;
        if (v68 == NULL) {
            return this->vt->vf20(this, a2);
        }
        v69 = (struct s_144958b60_40 *)v68->f0x8_64;
        if (v69 == NULL) {
            return this->vt->vf20(this, a2);
        }
        v70 = (void *)v69->f0x0_64;
        v71 = ((uint64_t)(sub_1401cfe60(v70, v69->f0x30_32, 0x103ca38a, 0)));
        if (v71 != 0) {
            v72 = (void *)v68->f0x0_64;
            v73 = ((char *)(v70)) + (uint64_t)((uint32_t)((v71 - (uint64_t)v70) >> 2) * 0xaaaaaaab) * 12;
            v74 = *(uint16_u *)(((char *)(v73)) + 10);
            v75 = *(uint8_t *)(((char *)(v73)) + 8);
            if (v75 == 3) {
                *(uint64_u *)(((char *)(v72)) + (v74 << 2)) = 0xffffffffffffffff;
            } else if (v75 != 4) {
                v2 = v_eq32x4(v2, v2);
                *(uint128_t *)(((char *)(v72)) + (v74 << 2)) = v2;
                v68 = (struct s_144958b60_33 *)this->f0x128_64;
                v69 = (struct s_144958b60_40 *)v68->f0x8_64;
                if (v69 == NULL) break;
            } else {
                *(uint32_u *)(((char *)(v72)) + (v74 << 2)) = 0xffffffff;
            }
        }
        v76 = (void *)v69->f0x0_64;
        v77 = ((uint64_t)(sub_1401cfe60(v76, v69->f0x30_32, 0x7e58c0a0, 0)));
        if (v77 == 0) {
            return this->vt->vf20(this, a2);
        }
        v78 = (void *)v68->f0x0_64;
        v79 = ((char *)(v76)) + (uint64_t)((uint32_t)((v77 - (uint64_t)v76) >> 2) * 0xaaaaaaab) * 12;
        v80 = *(uint16_u *)(((char *)(v79)) + 10);
        v81 = *(uint8_t *)(((char *)(v79)) + 8);
        if (v81 == 3) {
            *(uint64_u *)(((char *)(v78)) + (v80 << 2)) = 0xffffffffffffffff;
        } else if (v81 != 4) {
            *(uint128_t *)(((char *)(v78)) + (v80 << 2)) = v_eq32x4(v2, v2);
        } else {
            *(uint32_u *)(((char *)(v78)) + (v80 << 2)) = 0xffffffff;
        }
        break;
    default:
        __unreachable();
    }
    return this->vt->vf20(this, a2);
}

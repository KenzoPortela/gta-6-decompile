#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/physics/physics_1415a5c10.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"

void class_146702620::vf41(struct s_14023f840_40 *a2, uint32_t a3)
{
    void *v1, *v2;
    struct s_1415a52d0_32 *v3;
    struct s_1415a53e0_0 *v4;
    uint128_t v5;
    v256_t v6;
    uint8_t local_78[79];

    if (a3 != 0) {
        return;
    }
    this->sub_1415a54b0();
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_78);
    v2 = *(ptr_u *)local_78;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   == 0) {
        sub_1415a5c10(this); return;
    }
    if (sub_145228e00(((struct s_1403805c0_0 *)(v1))) != 0 && (a2->f0x497_8 & 0x40) == 0) {
        v3 = (struct s_1415a52d0_32 *)this->f0x98_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1415a53e0_0 *)v3->f0x1a0_64;
        this->vt->vf25(this,   &v5);
        sub_1415a53e0(v4, v5);
        v6 = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)local_78 = v6;
        *(uint128_t *)&local_78[48] = 0;
        *(uint32_u *)&local_78[64] = 0x1ffff;
        *(uint64_u *)&local_78[68] = 0;
        *(uint16_u *)&local_78[76] = 255;
        *(uint8_t *)&local_78[78] = 0;
        sub_1453b2ce0(local_78);
        sub_1415a53f0(((struct s_1415a52d0_32 *)(this->f0x98_64)), ((struct s_1402da0c0_46 *)(local_78)));
        return;
    }
    sub_1415a5c10(this); return;
}

void sub_1415a53e0(struct s_1415a53e0_0 *a1, float a2)
{
    a1->f0x70_32 = as_u32(a2);
    return;
}

void sub_1415a53f0(struct s_1415a53f0_0 *a1, struct s_1415a53f0_1 *a2)
{
    v256_t v1;
    uint32_t v2;
    void *v3;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 352) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 336) = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 384)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)));
    v2 = a2->f0x4b_32;
    a1->f0x198_32 = a2->f0x48_32;
    a1->f0x19b_32 = v2;
    v3 = (void *)a1->f0x1a0_64;
    VCALL(v3, 10)(v3, a2); return;
}

int32_t class_1463cc4c0::vf10(struct s_1402da0c0_46 *a2)
{
    v256_t v1;
    uint32_t v2, v3;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)this)) + 32) = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 80)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)));
    v2 = a2->f0x48_32;
    v3 = a2->f0x4b_32;
    this->f0x68_32 = v2;
    this->f0x6b_32 = v3;
    return v2;
}

void class_146702620::sub_1415a54b0()
{
    void *v1;
    struct s_1415a54b0_32 *v2;
    struct s_1415a54b0_33 *v3;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    struct s_1415a54b0_35 *v8;
    struct s_1415a54b0_36 *v9;
    uint64_t v38;
    v256_t v61;
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_e8);
    v2 = ((struct s_1415a54b0_32 *)(*(ptr_u *)local_e8));
    v3 = (struct s_1415a54b0_33 *)this->f0xd0_64;
    if (v3 != NULL) {
        if (*(uint8_t *)(v3->f0x8_64 + 8) == 1) {
            *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
            *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f80000000000000;
            *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
            v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            *(uint128_t *)(((char *)((void *)this)) + 192) = v4;
            return;
        }
    }
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
            if (sub_140381890(((struct s_1403805c0_0 *)(v1))) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   == 0) {
                    v5 = 0;
                    v6 = u128(0x3f80000000000000, 0x0);
                    v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    v8 = (struct s_1415a54b0_35 *)v2->f0x180_64;
                    if (v8 == NULL) {
                        v5 = 0;
                        v6 = u128(0x3f80000000000000, 0x0);
                        v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    } else {
                        v9 = (struct s_1415a54b0_36 *)v8->f0x8_64;
                        v10 = *(uint128_t *)&v9->f0x10_32;
                        v11 = *(uint128_t *)(((char *)((void *)v9)) + 32);
                        v12 = *(uint128_t *)(((char *)((void *)v9)) + 48);
                        v13 = v9->f0x38_32;
                        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                        v15 = *(uint128_t *)(((char *)((void *)v9)) + 64);
                        v16 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
                        v17 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
                        v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
                        v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
                        v20 = v_fadd32x4(v19, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
                        v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v19), v20, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v22 = rsqrtps(v21);
                        v23 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
                        v24 = v_fadd32x4(v23, v18);
                        v25 = v_fsub32x4(v23, v18);
                        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v22, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v27 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
                        v28 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
                        v29 = (uint32_t)v26;
                        v30 = v_fmuladd32x4(v12, v12, v_fmuladd32x4(v11, v11, v_fmul32x4(v10, v10)));
                        v31 = v9->f0x10_32;
                        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                        v33 = v9->f0x24_32;
                        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                        v35 = (uint32_t)v_fcmp_olt32x4(0, v20);
                        v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v37 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), v15));
                        v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
                        v39 = rsqrtps(v30);
                        v5 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v38 << 64) | v38, 0, 1, 2, 4);
                        v6 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_shuffle32x4(v25, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v14) & v_fcmp_olt32x4(v34, v14), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v24, v25, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v34), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v21, 4, 1, 2, 3)))));
                        v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v30);
                    }
                }
                sub_1415a5980(((struct class_1463cda20 *)(this->f0x48_64)), local_e8);
                v40 = *(uint128_t *)&local_e8[32];
                v41 = *(uint128_t *)local_e8;
                v42 = *(uint128_t *)&local_e8[16];
                v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v45 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v5), v40);
                v46 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
                v47 = v_fmuladd32x4(v46, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v43));
                v48 = v_fadd32x4(v47, v47);
                v49 = *(uint32_u *)&local_e8[12];
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                local_f8 = v42;
                v51 = *(uint32_u *)local_e8;
                v52 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v53 = *(uint32_u *)&local_e8[8];
                v54 = *(uint32_u *)&local_e8[4];
                v55 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v50, v48, v_fadd32x4(v45, v42)), v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v43))), local_f8, 0, 1, 2, 7);
                v56 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52, v52), v55));
                v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
                v58 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                v59 = v_shuffle32x4(v58, v6, 0, 5, 2, 7);
                v60 = v_shuffle32x4(v58, v6, 4, 1, 2, 7);
                *(uint128_t *)(((char *)((void *)this)) + 160) = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle64x2(v6, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fmul32x4(v50, v6))));
                *(uint128_t *)(((char *)((void *)this)) + 176) = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v55), 0, 1, 2, 7);
                v4 = v_fmul32x4(v7, v40);
                *(uint128_t *)(((char *)((void *)this)) + 192) = v4;
                return;
            }
        }
    }
    sub_1415a5980(((struct class_1463cda20 *)(this->f0x48_64)), local_e8);
    v61 = *(v256_u *)local_e8;
    *(v256_u *)(((char *)((void *)this)) + 176) = *(v256_u *)&local_e8[16];
    *(v256_u *)(((char *)((void *)this)) + 160) = v61;
    return;
}

void sub_1415a5980(struct s_1453588a0_0 *a1, void *a2)
{
    struct s_1415a5980_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v31;
    uint64_t v30;
    uint64_t local_b8;
    uint64_t local_b0;

    sub_1453588a0(a1, &local_b8);
    sub_1450fcdd0(((struct s_14023cbc0_0 *)(local_b8)), &local_b0);
    v1 = ((struct s_14023f840_38 *)(*(ptr_u *)(local_b0 + 8)));
    v2 = *(uint128_t *)&v1->f0x10_32;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v5 = v1->f0x38_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 4);
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v16 = v_fadd32x4(v15, v10);
    v17 = v_fsub32x4(v15, v10);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v21 = (uint32_t)v18;
    v22 = v_fmuladd32x4(v4, v4, v_fmuladd32x4(v3, v3, v_fmul32x4(v2, v2)));
    v23 = v1->f0x10_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v1->f0x24_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint32_t)v_fcmp_olt32x4(0, v12);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v6) & v_fcmp_olt32x4(v26, v6), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v7));
    v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
    v31 = rsqrtps(v22);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a2)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v22);
    return;
}

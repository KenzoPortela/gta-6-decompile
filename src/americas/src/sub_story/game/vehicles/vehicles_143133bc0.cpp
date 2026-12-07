#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143133bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9b70.h"
#include "americas/src/sub_story/game/scene/scene_1405e9c90.h"
#include "americas/src/sub_story/game/scene/scene_1405e9cc0.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/peds/peds_140dc4160.h"
#include "americas/src/sub_story/game/renderer/renderer_141321450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143132e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143132fe0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/physics/physics_145380b90.h"

void class_1463cdcb0::vf11()
{
    struct s_143133bc0_32 *v1;
    v256_t v2;
    uint64_t local_70;
    uint8_t local_68[64];

    v1 = (struct s_143133bc0_32 *)this->f0x8_64;
    if (v1->f0x50_32 != 0) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_68 = 0x3f800000;
        *(uint32_u *)&local_68[20] = 0x3f800000;
        *(uint32_u *)&local_68[40] = 0x3f800000;
        sub_1450fe130(((struct class_1463cdad0 *)(this->f0x18_64)), &local_70);
        sub_143133e10(v1, ((struct s_143133e10_1 *)(local_70)), ((struct s_14029a420_1 *)(local_68)));
        v2 = *(v256_u *)local_68;
        *(v256_u *)(((char *)((void *)this)) + 544) = *(v256_u *)&local_68[32];
        *(v256_u *)(((char *)((void *)this)) + 512) = v2;
    }
    return;
}

void *class_1463cdcb0::sub_143133c50(void *a2)
{
    void *v1;

    if (*(uint32_u *)(this->f0x8_64 + 80) != 0) {
        v1 = ((char *)((void *)this)) + 464;
    } else {
        v1 = (void *)this->f0x40_64;
    }
    *(ptr_u *)a2 = v1;
    return a2;
}

uint64_t sub_143133c70(struct s_143133c70_0 *a1, struct class_1463cdb30 *a2)
{
    struct s_143133c70_32 *v1, *v2;

    v1 = (struct s_143133c70_32 *)a1->f0xb68_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((void *)v1 == a2) {
        v2 = (struct s_143133c70_32 *)a1->f0xb68_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        a1->f0xb68_64 = v2->f0x1b8_64;
    } else {
        for (;;) {
            v2 = (struct s_143133c70_32 *)v1->f0x1b8_64;
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            if ((void *)v2 != a2) {
                v1 = v2;
            } else {
                break;
            }
        }
        v1->f0x1b8_64 = v2->f0x1b8_64;
        v1->f0x1b8_64 = 0;
    }
    v2->f0x1b8_64 = 0;
    v2->f0x1c0_8 = 0;
    return (uint64_t)v2;
}

uint64_t sub_143133ce0(struct s_143133ce0_0 *a1, struct s_143133ce0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v9, *v11, *v16, *v18;
    uint64_t v4, v5, v6, v12, v13, v14, v15, v17;
    bool v7;
    uint8_t v8;
    uint32_t v10;
    uint64_t local_28;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return (uint32_t)v1;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v2;
    v4 = (uint64_t)(uint32_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        if (v4 == 8) {
            return (uint32_t)v1;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    v6 = v5 >> 3;
    v7 = (uint32_t)(v5 >> 3) == -1;
    v8 = (v1 <= (int32_t)(uint32_t)(v5 >> 3)) | v7;
    if (v8 != 0) {
        return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v8;
    }
    sub_1453588a0(((struct class_1463cda20 *)(a2->f0x48_64)), &local_28);
    VCALL(a2, 48)(a2, local_28, v6, v7);
    v9 = (void *)a1->f0x20_64;
    v10 = a1->f0x1c_32;
    if (v10 == 0) {
        v11 = v9;
    } else {
        v12 = (uint64_t)v10 << 3;
        v13 = v12 - 8;
        v14 = 0;
        for (;;) {
            v11 = ((char *)(v9)) + v14;
            if (*(uint64_u *)v11 == (uint64_t)a2) break;
            v14 = v14 + 8;
            if (v12 == v14) {
                return VCALL(a2, 0)(a2, 1);
            }
        }
        if (v13 != v14) {
            v15 = v14 + 8;
            do {
                v16 = *(ptr_u *)(((char *)(v9)) + v15);
                if (v16 != a2) {
                    *(ptr_u *)v11 = v16;
                    v11 = ((char *)(v11)) + 8;
                }
                v15 = v15 + 8;
            } while (v12 != v15);
        }
    }
    v17 = (uint64_t)v10 << 3;
    v18 = ((char *)(v9)) + v17;
    if (v11 == v18) {
        return VCALL(a2, 0)(a2, 1);
    }
    memmove(v11, v18, v17 + a1->f0x20_64 - (uint64_t)v18);
    a1->f0x1c_32 = a1->f0x1c_32 - (uint32_t)(((uint64_t)v18 - (uint64_t)v11) >> 3);
    return VCALL(a2, 0)(a2, 1);
}

void sub_143133e10(struct s_143133e10_0 *a1, struct s_143133e10_1 *a2, struct s_143133fe0_2 *a3)
{
    uint16_t v1;
    void *v2, *v7, *v12;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_143133e10_0 *v6;
    uint128_t v8, v9, v10, v11;
    v256_t v13;

    for (;;) {
        v1 = a1->f0x48_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x40_64;
            v3 = a1->f0x50_32;
            v4 = (uint32_t)v1 << 2;
            v5 = 0;
            while (*(uint32_u *)(((char *)(v2)) + v5) != v3) {
                v5 = v5 + 4;
                if (v4 == v5) goto L_b11;
            }
            v6 = (struct s_143133e10_0 *)sub_143133f20(((struct s_140245e50_0 *)(a2->f0x8_64)), v3);
            if (v6 != NULL) {
                if ((uint8_t)sub_1405e9c90(v6) != 0) {
                    sub_143133fe0(((struct s_141321450_32 *)(v6)), ((struct s_1403831d0_37 *)(a2)), a3); return;
                }
                if ((uint8_t)sub_1405e9b70(v6) == 0) goto continue_143133e75;
                v7 = (void *)v6->f0x10_64;
                if (v7 == NULL) {
                    v8 = 0x3f800000;
                    v9 = 0x3f80000000000000;
                    v10 = u128(0x3f800000, 0x0);
                    v11 = 0;
                } else {
                    v8 = *(uint128_t *)(((char *)(v7)) + 16);
                    v9 = *(uint128_t *)(((char *)(v7)) + 32);
                    v10 = *(uint128_t *)(((char *)(v7)) + 48);
                    v11 = *(uint128_t *)(((char *)(v7)) + 64);
                }
                *(uint128_t *)a3 = v8;
                *(uint128_t *)(((char *)((void *)a3)) + 16) = v9;
                *(uint128_t *)(((char *)((void *)a3)) + 32) = v10;
                *(uint128_t *)(((char *)((void *)a3)) + 48) = v11;
                break;
            }
        }
    L_b11:
        v12 = (void *)a1->f0x10_64;
        if (v12 == NULL) break;
        v13 = *(v256_u *)(((char *)(v12)) + 16);
        *(v256_u *)(((char *)((void *)a3)) + 32) = *(v256_u *)(((char *)(v12)) + 48);
        *(v256_u *)a3 = v13;
        break;
    continue_143133e75:
        if ((uint8_t)sub_143134320(v6) == 0) break;
        a1 = v6;
    }
    return;
}

void *sub_143133f20(struct s_143133f20_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a2) goto continue_143133f94;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
            continue_143133f94:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void sub_143133fe0(struct s_143133fe0_0 *a1, struct s_143133fe0_1 *a2, struct s_143133fe0_2 *a3)
{
    v256_t v1, v73;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    struct s_143133fe0_32 *v59, *v72;
    uint8_t local_a8[64];

    if ((a1->f0x48_8 & 1) != 0) {
        sub_143134340(local_a8, ((struct s_140244c40_0 *)(a2)), a1->f0x40_32, a1->f0x44_32);
        v1 = *(v256_u *)local_a8;
        *(v256_u *)&a3->f0x20_32 = *(v256_u *)&local_a8[32];
        *(v256_u *)a3 = v1;
        sub_145380b90(((struct s_140dc4160_33 *)(a2->f0x9c8_64)), local_a8);
        v2 = *(uint128_t *)local_a8;
        v3 = *(uint32_u *)&local_a8[12];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint128_t *)&local_a8[16];
        v6 = *(uint128_t *)&local_a8[32];
        v7 = v_fadd32x4(v2, v2);
        v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
        v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v15 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v16 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v17 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v6);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v20 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v23 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v5);
        v24 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v26 = v_fmuladd32x4(v_fneg32x4(v20), v25, v_fmul32x4(v24, v19));
        v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fmul32x4(v21, v25));
        v28 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fmul32x4(v22, v20));
        v29 = a3->f0x28_32;
        v30 = a3->f0x38_32;
        v31 = v_shuffle32x4(v_fmul32x4(v26, v15), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rcpps(v33);
        v35 = v_shuffle32x4(v28, v26, 0, 4, 1, 5);
        v36 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34);
        v37 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
        v38 = (uint32_t)v23;
        v39 = v_shuffle32x4(v_shuffle32x4(v28, v26, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v40 = v_shuffle32x4(v35, v37, 0, 4, 1, 5);
        v41 = v_shuffle32x4(v35, v37, 2, 6, 3, 7);
        v42 = v_fmul32x4(v41, v36);
        v43 = a3->f0x0_32;
        v44 = v_fmul32x4(v40, v36);
        v45 = v_fmul32x4(v39, v36);
        v46 = a3->f0x4_32;
        v47 = a3->f0x18_32;
        v48 = a3->f0x8_32;
        v49 = a3->f0x10_32;
        v50 = v_fmuladd32x4(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        v51 = a3->f0x14_32;
        v52 = a3->f0x20_32;
        v53 = v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
        v54 = a3->f0x24_32;
        v55 = a3->f0x30_32;
        v56 = v_fmuladd32x4(v45, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
        *(uint128_t *)a3 = v50;
        v57 = a3->f0x34_32;
        *(uint128_t *)&a3->f0x10_32 = v53;
        *(uint128_t *)&a3->f0x20_32 = v56;
        v58 = v_fmuladd32x4(v45, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v39, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v38, v38, 0, 0, 0, 0)))), v36)))));
        *(uint128_t *)&a3->f0x30_32 = v58;
        v59 = (struct s_143133fe0_32 *)a1->f0x10_64;
        if (v59 != NULL) {
            v60 = v59->f0x10_32;
            v61 = v59->f0x14_32;
            v62 = v59->f0x18_32;
            v63 = v59->f0x28_32;
            v64 = v59->f0x38_32;
            v65 = v59->f0x48_32;
            v66 = v59->f0x20_32;
            v67 = v59->f0x24_32;
            v68 = v59->f0x30_32;
            v69 = v59->f0x34_32;
            v70 = v59->f0x40_32;
            v71 = v59->f0x44_32;
            *(uint128_t *)a3 = v_fmuladd32x4(v56, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v50)));
            *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v56, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v50)));
            *(uint128_t *)&a3->f0x20_32 = v_fmuladd32x4(v56, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v50)));
            *(uint128_t *)&a3->f0x30_32 = v_fmuladd32x4(v56, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v58)));
        }
    } else {
        v72 = (struct s_143133fe0_32 *)a1->f0x10_64;
        if (v72 != NULL) {
            v73 = *(v256_u *)&v72->f0x10_32;
            *(v256_u *)&a3->f0x20_32 = *(v256_u *)&v72->f0x30_32;
            *(v256_u *)a3 = v73;
        }
    }
    return;
}

int8_t sub_143134320(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dec648;
}

void sub_143134340(void *a1, struct s_143134340_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_143133f20_0 *v1;
    struct s_143134340_32 *v2;
    v256_t v3, v4;
    void *v5, *v9, *v22;
    struct s_143134340_33 *v6;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24;

    for (;;) {
        v1 = (struct s_143133f20_0 *)sub_1405e9cc0(((void *)(a2->f0xb00_64)), a2->f0xb08_32, a3);
        if (v1 == NULL) {
            *(uint64_u *)a1 = 0x3f800000;
            *(uint64_u *)(((char *)(a1)) + 8) = 0;
            *(uint64_u *)(((char *)(a1)) + 16) = 0x3f80000000000000;
            *(uint64_u *)(((char *)(a1)) + 24) = 0;
            *(uint64_u *)(((char *)(a1)) + 32) = 0;
            *(uint64_u *)(((char *)(a1)) + 40) = 0x3f800000;
            *(uint128_t *)(((char *)(a1)) + 48) = 0;
            break;
        }
        v2 = (struct s_143134340_32 *)sub_143133f20(v1, a4);
        if (v2 == NULL) {
            v3 = *(v256_u *)(((char *)((void *)v1)) + 32);
            *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(((char *)((void *)v1)) + 64);
            *(v256_u *)a1 = v3;
            break;
        }
        if ((uint8_t)sub_1405e9c90(v2) == 0) {
            v4 = *(v256_u *)(((char *)((void *)v1)) + 32);
            v5 = ((char *)(a1)) + 32;
            *(v256_u *)v5 = *(v256_u *)(((char *)((void *)v1)) + 64);
            *(v256_u *)a1 = v4;
            v6 = (struct s_143134340_33 *)v2->f0x10_64;
            if (v6 == NULL) break;
            v7 = *(uint128_t *)a1;
            v8 = v6->f0x10_32;
            v9 = ((char *)(a1)) + 16;
            v10 = *(uint128_t *)v9;
            v11 = v6->f0x14_32;
            v12 = *(uint128_t *)v5;
            v13 = v6->f0x18_32;
            v14 = v6->f0x28_32;
            v15 = v6->f0x38_32;
            v16 = v6->f0x48_32;
            v17 = v6->f0x20_32;
            v18 = v6->f0x24_32;
            v19 = v6->f0x30_32;
            v20 = v6->f0x34_32;
            v21 = v6->f0x40_32;
            v22 = ((char *)(a1)) + 48;
            v23 = v_fmuladd32x4(v7, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)v22);
            v24 = v6->f0x44_32;
            *(uint128_t *)a1 = v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
            *(uint128_t *)v9 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
            *(uint128_t *)v5 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
            *(uint128_t *)v22 = v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23));
            break;
        }
    }
    return;
}

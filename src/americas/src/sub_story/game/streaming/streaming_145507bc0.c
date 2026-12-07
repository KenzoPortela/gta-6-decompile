#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145507bc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_141287640.h"
#include "americas/src/sub_story/game/text/text_1418a39a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145290560.h"
#include "americas/src/sub_story/game/audio/audio_145290570.h"
#include "americas/src/sub_story/game/task/ai_14556dc90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145ed7b10.h"

void sub_145507bc0(struct s_145507bc0_0 *a1, struct s_145507bc0_1 *a2)
{
    uint8_t v1, v64;
    uint32_t v2, v5, v6, v7, v11, v13, v18, v19, v20, v43, v48, v52, v54, v55, v58, v86;
    void *v3, *v15, *v16, *v25, *v27, *v45, *v46, *v51, *v57, *v65, *v70, *v72, *v88, *v89;
    uint64_t v4, v8, v9, v10, v14, v17, v23, v24, v29, v33, v37, v41, v44, v47, v49, v50, v53, v59, v60,
        v63, v66, v67, v68, v76, v80, v84, v87;
    uint16_t v12, v30, v31, v32, v69, v74, v75;
    int32_t v21, v56;
    int64_t v22, v61;
    uint128_t v26, v28, v34, v35, v36, v38, v39, v40, v42, v71, v73, v77, v78, v79, v81, v82, v83, v85;
    struct s_145ed7b10_0 *v62;
    uint8_t local_fa88[48000];
    uint8_t local_3f08[16000];
    uint8_t local_88[16];
    uint8_t local_78[32];

    v1 = a2->f0x10_8;
    if (v1 != 5) {
        if (v1 >= 15) {
            return;
        }
        if (((uint32_t)0x778f >> ((uint32_t)v1 & 0x1f)) & 1) {
            ((void (*)(FD_ANYARGS))__chkstk)(143);
            *(ptr_u *)&local_88[8] = local_3f08;
            *(uint64_u *)local_88 = 1000;
            ((void (*)(FD_ANYARGS))__chkstk)(143);
            *(ptr_u *)&local_78[8] = local_fa88;
            *(uint64_u *)local_78 = 3000;
            VCALL(a2, 19)(a2, local_88, local_78, 8);
            a1->f0x4_32 = 0;
            v2 = *(uint32_u *)&local_88[4];
            if (v2 != 0) {
                v3 = *(ptr_u *)&local_88[8];
                v4 = (uint64_t)v2 << 4;
                sub_14556dc90(a1, v2);
                memcpy(a1->f0x8_64, v3, v4);
                a1->f0x4_32 = v2;
            }
            v5 = *(uint32_u *)&local_78[4];
            v6 = a1->f0x14_32 + v5;
            if (a1->f0x10_32 >= v6) {
                v7 = v5;
            } else {
                sub_145ed7b10((void *)a1 + 16, v6);
                v7 = *(uint32_u *)&local_78[4];
            }
            if (v7 == 0) {
                return;
            }
            v8 = 3;
            v9 = 0;
            do {
                v10 = *(uint64_u *)&local_78[8] + v8;
                if ((*(uint8_t *)v10 & 7) != 0) goto continue_b42;
                v11 = *(uint32_u *)(v10 + 1);
                v12 = *(uint16_u *)(v10 + 5);
                v13 = a1->f0x14_32;
                if (v13 != a1->f0x10_32) {
                    v14 = v13;
                } else {
                    sub_145ed7b10((void *)a1 + 16, (v13 < 2 ? 1 : v13 >> 1) + v13);
                    v14 = a1->f0x14_32;
                }
                v15 = (void *)a1->f0x18_64;
                a1->f0x14_32 = v14 + 1;
                v16 = v15 + (uint64_t)(uint32_t)v14 * 6;
                *(uint32_u *)v16 = v11;
                *(uint16_u *)(v16 + 4) = v12;
                v7 = *(uint32_u *)&local_78[4];
            continue_b42:
                v9 = v9 + 1;
                v8 = v8 + 16;
            } while (v9 < v7);
        } else {
            if (v1 != 4) {
                return;
            }
            v17 = sub_141287640(a2);
            v18 = a2->f0xd0_32;
            *(uint8_t *)&local_78[31] = v17;
            if (a1->f0x4_32 < v18 && a1->f0x0_32 < v18) {
                sub_1418a39a0(a1, v18);
            }
            a1->f0x4_32 = v18;
            *(ptr_u *)&local_78[16] = (void *)a1 + 16;
            v19 = a2->f0xd4_32;
            v20 = a1->f0x14_32 + v19;
            if (a1->f0x10_32 >= v20) {
                v21 = v19;
            } else {
                sub_145ed7b10(*(uint64_u *)&local_78[16], v20);
                v21 = a2->f0xd4_32;
            }
            if (v21 < 1) {
                return;
            }
            v22 = 0;
            v23 = 8;
            do {
                if (*(uint8_t *)&local_78[31] != 0) {
                    v24 = VCALL(a2, 29)(a2, (uint32_t)v22);
                    if ((VCALL(a2, 10)(a2, (uint32_t)v24)   >> 26) & 1) goto continue_b60;
                }
                v25 = (void *)a2 + 144;
                v26 = *(uint128_u *)v25;
                v27 = (void *)a2 + 160;
                v28 = *(uint128_u *)v27;
                v29 = a2->f0x88_64 + v23;
                v30 = *(uint16_u *)(v29 - 4);
                v31 = *(uint16_u *)(v29 - 2);
                v32 = *(uint16_u *)v29;
                v33 = a2->f0xb0_64 + (uint64_t)v30 * 6;
                v34 = insert128((uint128_t)*(uint32_u *)v33, *(uint16_u *)(v33 + 4), 32, 16);
                *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v30 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v34, v34, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v26, v26, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v28, v28, 0, 1, 2, 0))));
                v35 = *(uint128_u *)v25;
                v36 = *(uint128_u *)v27;
                v37 = a2->f0xb0_64 + (uint64_t)v31 * 6;
                v38 = insert128((uint128_t)*(uint32_u *)v37, *(uint16_u *)(v37 + 4), 32, 16);
                *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v31 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v38, v38, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v35, v35, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v36, v36, 0, 1, 2, 0))));
                v39 = *(uint128_u *)v25;
                v40 = *(uint128_u *)v27;
                v41 = a2->f0xb0_64 + (uint64_t)v32 * 6;
                v42 = insert128((uint128_t)*(uint32_u *)v41, *(uint16_u *)(v41 + 4), 32, 16);
                *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v32 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v42, v42, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v39, v39, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v40, v40, 0, 1, 2, 0))));
                v43 = a1->f0x14_32;
                if (v43 != a1->f0x10_32) {
                    v44 = v43;
                } else {
                    sub_145ed7b10(*(uint64_u *)&local_78[16], (v43 < 2 ? 1 : v43 >> 1) + v43);
                    v44 = a1->f0x14_32;
                }
                v45 = (void *)a1->f0x18_64;
                a1->f0x14_32 = v44 + 1;
                v46 = v45 + (uint64_t)(uint32_t)v44 * 6;
                *(uint16_u *)v46 = v30;
                *(uint16_u *)(v46 + 2) = v31;
                *(uint16_u *)(v46 + 4) = v32;
            continue_b60:
                v22 = v22 + 1;
                v23 = v23 + 16;
            } while (v22 < (int32_t)a2->f0xd4_32);
        }
    } else {
        v47 = sub_141287640(a2);
        v48 = a2->f0xd0_32;
        v49 = (uint32_t)v47;
        *(uint8_t *)&local_78[31] = v47;
        if (a1->f0x4_32 >= v48 || a1->f0x0_32 >= v48) {
            v50 = __clobbered_r8;
        } else {
            v51 = (void *)sub_144d9c140(16, (uint64_t)v48 << 4);
            v52 = a1->f0x4_32;
            if (v52 == 0) {
                v50 = v52;
            } else {
                memcpy(v51, a1->f0x8_64, (uint64_t)v52 << 4);
                v50 = __clobbered_r8;
            }
            v53 = a1->f0x8_64;
            if (v53 == 0) {
                v49 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
            } else {
                sub_144d9c130(v53);
                v50 = __clobbered_r8;
                v49 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
            }
            a1->f0x8_64 = (uint64_t)v51;
            a1->f0x0_32 = v48;
        }
        a1->f0x4_32 = v48;
        v54 = a2->f0xd4_32;
        v55 = a1->f0x14_32 + v54;
        if (a1->f0x10_32 >= v55) {
            v56 = v54;
        } else {
            v57 = (void *)sub_144d9c140(2, ((uint64_t)v55 << 1) + ((uint64_t)v55 << 2));
            v58 = a1->f0x14_32;
            if (v58 != 0) {
                memcpy(v57, a1->f0x18_64, ((uint64_t)v58 << 1) + ((uint64_t)v58 << 2));
            }
            v59 = a1->f0x18_64;
            if (v59 != 0) {
                sub_144d9c130(v59);
                v49 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
            } else {
                v49 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
            }
            a1->f0x18_64 = (uint64_t)v57;
            a1->f0x10_32 = v55;
            v56 = a2->f0xd4_32;
            v50 = __clobbered_r8;
        }
        if (v56 < 1) {
            return;
        }
        v60 = 8;
        v61 = 0;
        v62 = (void *)a1 + 16;
        do {
            v63 = a2->f0x88_64 + v60;
            v64 = *(uint8_t *)(v63 - 5);
            if ((uint8_t)v49 == 0) {
                if ((v64 & 7) != 0) goto continue_b23;
            } else {
                v65 = (void *)a2->f0x0_64;
                v66 = *(uint64_u *)(v65 + 232);
                if (v66 != (uint64_t)class_14667b510__vf29) {
                    v67 = ((fn_t)v66)(a2, (uint32_t)v61, v50, v49);
                    v65 = (void *)a2->f0x0_64;
                    v49 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
                } else {
                    v67 = *(uint8_t *)(a2->f0x118_64 + v61);
                }
                v50 = *(uint64_u *)(v65 + 80);
                if (v50 != (uint64_t)class_14667b510__vf10) {
                    v68 = ((fn_t)v50)(a2, (uint32_t)v67, v50, v49);
                    v50 = __clobbered_r8;
                    v49 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
                } else {
                    v68 = *(uint64_u *)(a2->f0xf0_64 + ((int64_t)(int32_t)v67 << 3));
                }
                if ((v64 & 7) != 0 || ((uint32_t)v68 & 0x4000000) != 0) goto continue_b23;
            }
            v69 = *(uint16_u *)(v63 - 4);
            v70 = (void *)a2 + 144;
            v71 = *(uint128_u *)v70;
            v72 = (void *)a2 + 160;
            v73 = *(uint128_u *)v72;
            v74 = *(uint16_u *)(v63 - 2);
            v75 = *(uint16_u *)v63;
            v76 = a2->f0xb0_64 + (uint64_t)v69 * 6;
            v77 = insert128((uint128_t)*(uint32_u *)v76, *(uint16_u *)(v76 + 4), 32, 16);
            *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v69 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v77, v77, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v71, v71, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v73, v73, 0, 1, 2, 0))));
            v78 = *(uint128_u *)v70;
            v79 = *(uint128_u *)v72;
            v80 = a2->f0xb0_64 + (uint64_t)v74 * 6;
            v81 = insert128((uint128_t)*(uint32_u *)v80, *(uint16_u *)(v80 + 4), 32, 16);
            *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v74 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v81, v81, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v78, v78, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v79, v79, 0, 1, 2, 0))));
            v82 = *(uint128_u *)v70;
            v83 = *(uint128_u *)v72;
            v84 = a2->f0xb0_64 + (uint64_t)v75 * 6;
            v85 = insert128((uint128_t)*(uint32_u *)v84, *(uint16_u *)(v84 + 4), 32, 16);
            *(uint128_t *)(a1->f0x8_64 + ((uint32_t)v75 << 4)) = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v85, v85, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v82, v82, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v83, v83, 0, 1, 2, 0))));
            v86 = a1->f0x14_32;
            if (v86 == a1->f0x10_32) {
                *(ptr_u *)&local_78[16] = v62;
                sub_145ed7b10(v62, (v86 > 1 ? v86 >> 1 : 1) + v86);
                v87 = a1->f0x14_32;
                v49 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[31];
                v62 = *(ptr_u *)&local_78[16];
                v50 = __clobbered_r8;
            } else {
                v87 = v86;
            }
            v88 = (void *)a1->f0x18_64;
            a1->f0x14_32 = v87 + 1;
            v89 = v88 + (uint64_t)(uint32_t)v87 * 6;
            *(uint16_u *)v89 = v69;
            *(uint16_u *)(v89 + 2) = v74;
            *(uint16_u *)(v89 + 4) = v75;
        continue_b23:
            v61 = v61 + 1;
            v60 = v60 + 16;
        } while (v61 < (int32_t)a2->f0xd4_32);
    }
    return;
}

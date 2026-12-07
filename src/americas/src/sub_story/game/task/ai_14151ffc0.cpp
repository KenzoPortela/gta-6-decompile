#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14151ffc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_1407f26e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/streaming/streaming_1415205f0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_14535ce60.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/task/ai_145a67e10.h"

void sub_14151ffc0(struct class_14653e240 *a1, struct s_14151ffc0_1 *a2)
{
    uint64_t r15;
    uint8_t v1, v3;
    void *v2, *v10, *v19, *v29, *v35, *v59;
    struct s_14151ffc0_1 *v4;
    uint32_t v5, v9, v11, v12, v13, v14, v15, v17, v18, v21, v22, v23, v24, v27, v30, v39, v61, v67;
    struct s_14151ffc0_32 *v6, *v8;
    bool v7, v32, v40;
    uint128_t v16, v20, v34, v37, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v60;
    struct s_14151ffc0_38 *v25;
    float v26, v33, v36, v42, v55, v57;
    struct s_14151ffc0_33 *v28;
    struct s_14151ffc0_34 *v31;
    uint64_t v38, v41, v58, v65;
    struct s_14151ffc0_36 *v62;
    struct class_14665a270 *v63;
    struct class_146714550 *v64;
    struct s_14151ffc0_37 *v66;
    uint128_t local_148;
    uint32_t local_11c;
    uint8_t local_118[60];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a2->f0xfa_8;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(((r15 & 0xffffffffffffff00) | v1) - 5) < 2) {
        v3 = (uint8_t)sub_1415205f0(((struct s_1400016d0_33 *)(v2)));
        v4 = (struct s_14151ffc0_1 *)__clobbered_rdx;
    } else {
        v4 = a2;
        v3 = 0;
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_14151ffc0_32 *)sub_144fe37f0(v5);
    v7 = v6 == NULL;
    v8 = (struct s_14151ffc0_32 *)(v7 ? (uint64_t)v6 : (uint64_t)v6 + 16);
    if (!v7) {
        v9 = v6->f0x30_32;
        if (v9 == 0) {
            v4 = (struct s_14151ffc0_1 *)(uint64_t)v9;
        } else {
            v10 = (void *)v6->f0x38_64;
            v11 = v9 - 1;
            v12 = *(uint32_u *)(*(uint64_u *)&g_146c50e50 + 104);
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (uint8_t)v15 & 0x7f;
            v17 = v15 >> 7;
            for (;;) {
                v18 = v17 & v11;
                v19 = ((char *)(v10)) + (uint64_t)v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 3) + 16) != v12) goto continue_1415200e2;
                        v24 = (v18 << 4) | v23;
                        if (v24 == -1) {
                            v4 = (struct s_14151ffc0_1 *)(uint64_t)v11;
                            goto break_b12;
                        }
                        v25 = ((struct s_14151ffc0_38 *)(*(ptr_u *)(v8->f0x18_64 + ((uint64_t)*(uint32_u *)((uint64_t)(v24 >> 4) * 144 + v8->f0x28_64 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3))));
                        if (v25 == NULL) {
                            v4 = (struct s_14151ffc0_1 *)(uint64_t)v11;
                            goto break_b12;
                        }
                        if ((a1->f0x234_8 & 0x40) != 0 || v25->f0x8_8 != 1) {
                            return;
                        }
                        v4 = (struct s_14151ffc0_1 *)(uint64_t)v11;
                        v26 = as_f32(v25->f0xc_32);
                        goto L_b17;
                    continue_1415200e2:
                        v27 = (v22 - 1) & v22;
                        v22 = v27;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                    v4 = (struct s_14151ffc0_1 *)(uint64_t)v11;
                    break;
                }
                v17 = v18 + 1;
            }
        }
    }
break_b12:
    if ((v1 & 0xfc) != 8) {
        if ((~v3 & ((uint8_t)(v1 - 7) > 1)) != 0) {
            return;
        }
    }
    if ((a1->f0x234_8 & 0x40) != 0) {
        return;
    }
    v26 = 0.0f;
L_b17:
    v28 = (struct s_14151ffc0_33 *)sub_144f80af0(v5);
    if (v28 != NULL && (v28->f0x669_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_1405607d0(((struct s_1400016d0_33 *)(v2)), ((uint64_t)v4 & 0xffffffffffffff00) | 1) != 0) {
        return;
    }
    if ((uint8_t)sub_1401a2a90(((char *)(sub_144db6340(a2->f0x9c_32))) + 1664, 0x85db0731) != 0) {
        return;
    }
    v29 = ((char *)(v2)) + 156;
    v30 = *(uint32_u *)v29;
    v31 = (struct s_14151ffc0_34 *)sub_144dd7540(v30);
    v32 = v31 == NULL;
    if (!v32 && (v31->f0x12_8 & 0x10) != 0) {
        if ((uint8_t)sub_144f1bda0(a2->f0x68_32) == 0) {
            return;
        }
    }
    local_c8 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_c8, &local_d8);
    if ((uint8_t)sub_144f1bda0(a2->f0x68_32) != 0 || (uint8_t)(a2->f0xfa_8 - 9) >= 3) {
        v33 = 0.0f;
    } else {
        v33 = 0.25f;
    }
    v34 = *(uint128_t *)(((char *)(v2)) + 96);
    v35 = *(ptr_u *)(sub_144e63d10(v30) + 2344);
    v36 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v35, 5))(v35, &local_d8)) + v33;
    local_11c = 0;
    v37 = v_fmuladd32x4(v34, v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), local_d8);
    local_d8 = v37;
    sub_145362750(local_118);
    local_148 = 0;
    v38 = sub_144f413e0(&local_d8, &local_11c, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_118)), 0);
    v39 = a2->f0x9c_32;
    v40 = (uint32_t)v38 == 0;
    v41 = sub_14535ce60(v39);
    v42 = as_f32(local_11c);
    if (((v41 == 0) | v40) == 0) {
        v43 = *(uint128_t *)(v41 + 944);
        v44 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v45 = *(uint128_t *)(v41 + 960);
        v46 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v47 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v48 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v45, v43));
        v51 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v45, v43));
        v52 = (uint32_t)v50;
        v53 = (uint32_t)v51;
        v54 = v_fadd32x4(v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v46, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v44)))), v_fmuladd32x4(v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))));
        if (!(as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2)) > v42)) {
            v55 = v42;
        } else {
            ((void (*)(FD_ANYARGS))sub_145a67e10)(v39,   &v56);
            v57 = f32_min_x86(as_f32((uint32_t)v56), v42);
            local_11c = as_u32(v57);
            v55 = v57;
        }
    } else {
        v55 = v42;
    }
    if (v40) {
        return;
    }
    if (!(v55 + v26 > as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)))) {
        return;
    }
    v58 = sub_144efd450(*(uint32_u *)v29);
    if (v58 != 0 && *(uint8_t *)(v58 + 332) != 0) {
        v59 = (void *)(v58 + 336);
        *(uint8_t *)v59 = *(uint8_t *)v59 | 0x40;
    }
    sub_145541130();
    v60 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_118[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_118[32] = v60;
    *(ptr_u *)local_118 = local_118;
    *(uint32_u *)&local_118[8] = 23;
    *(uint32_u *)&local_118[24] = 0;
    *(uint8_t *)&local_118[28] = 0;
    *(uint64_u *)&local_118[16] = 0xffffffff00000000;
    *(uint32_u *)&local_118[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_118)));
    v61 = *(uint32_u *)v29;
    if ((uint8_t)sub_14506d5a0(v61) == 0) {
        return;
    }
    v62 = (struct s_14151ffc0_36 *)sub_1450f21c0(v61);
    if ((uint8_t)sub_144ead4e0(v62->f0x8_64, ((void *)(v62->f0x28_64))) != 0) {
        return;
    }
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(local_118))) == 0) {
        return;
    }
    v63 = (struct class_14665a270 *)sub_144631920(0xffffffff);
    v63->f0x20_8 = v63->f0x20_8 | 2;
    v64 = (struct class_146714550 *)sub_140871a00();
    if (v64 == NULL) {
        v65 = *(uint32_u *)v29;
        v64 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v64))->ctor();
        v64->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v64->f0x10_32 = 344;
        v64->f0xa0_16 = 0;
        v64->f0xa8_64 = (uint64_t)v63;
        v65 = *(uint32_u *)v29;
    }
    sub_140871790(v65, v64);
    v66 = (struct s_14151ffc0_37 *)a2->f0x20_64;
    if (v66 != NULL && (int8_t)v66->f0x41c_8 <= -1) {
        sub_1413b7360(a1, a2, 1, 0);
    }
    if (v32) {
        return;
    }
    v67 = v31->f0x10_32;
    if (!((v67 >> 9) & 1)) {
        return;
    }
    v31->f0x10_32 = v67 & 0xfffffdff;
    if ((v31->f0x28_64 | v31->f0x18_64) == 0) {
        return;
    }
    ((fn_t)v31->f0x30_64)(((char *)((void *)v31)) + 24, 9);
    return;
}

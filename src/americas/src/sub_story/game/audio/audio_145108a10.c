#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145108a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_144ad8d90.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_1450711d0.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/audio/audio_145108e10.h"
#include "americas/src/sub_story/game/system/system_1451fbe40.h"

void sub_145108a10(struct s_145108a10_0 *a1, struct s_145108a10_1 *a2, struct class_14655f280 *a3, uint32_t a4)
{
    struct s_145108a10_32 *v1, *v11;
    uint64_t v2, v7, v9, v13, v15, v38, v40;
    struct s_145108a10_33 *v3;
    uint32_t v4, v12, v14, v17, v31, v32;
    void *v5, *v8, *v10;
    uint128_t v6, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v39;
    float v16, v19, v20, v30, v37, v41, v42;
    struct s_145108a10_34 *v33;
    struct s_145108a10_35 *v34;
    struct s_145108a10_36 *v35;
    struct s_145108a10_37 *v36;

    a2->f0xc_32 = 0x3f800000;
    v1 = (struct s_145108a10_32 *)a3->f0x48_64;
    v2 = v1->f0x20_64;
    v3 = (struct s_145108a10_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v4 = v1->f0x1c_32 & 0x7fffffff;
    if (v4 == 0) {
        a2->f0x10_32 = 0;
        v5 = (void *)a2 + 16;
        v6 = 0;
    } else {
        v7 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6);
        v8 = (void *)v3 + (uint64_t)v4 * 72;
        v9 = 0;
        for (;;) {
            v10 = (void *)v3 + v9;
            if (*(uint32_u *)(v10 + 64) != 0xf9a6a06c) goto continue_145108a91;
            a2->f0xc_32 = (uint32_t)sub_1402540f0(v10, a4);
            v11 = (struct s_145108a10_32 *)a3->f0x48_64;
            v12 = v11->f0x1c_32;
            v13 = v11->f0x20_64;
            a2->f0x10_32 = 0;
            v14 = v12 & 0x7fffffff;
            v3 = (struct s_145108a10_33 *)(v13 != 1 ? v13 + (uint64_t)v11 + 32 : 0);
            if (v14 == 0) {
                v5 = (void *)a2 + 16;
                v6 = 0;
                goto L_b8;
            }
            v8 = (void *)v3 + (uint64_t)v14 * 72;
            v5 = (void *)a2 + 16;
            break;
        continue_145108a91:
            v9 = v9 + 72;
            if (v7 == v9) {
                a2->f0x10_32 = 0;
                v5 = (void *)a2 + 16;
                break;
            }
        }
        for (;;) {
            if (v3->f0x40_32 == 0xecfe7fc4) {
                v6 = sub_140254000(v3, a4);
                *(uint32_u *)v5 = v6;
                break;
            }
            v3 = (void *)v3 + 72;
            if (v3 == v8) {
                v6 = 0;
                break;
            }
        }
    }
L_b8:
    v15 = (uint64_t)a3->vt->vf4__purecall;
    if (v15 != (uint64_t)class_14655f280__vf4) {
        if (v15 != (uint64_t)class_14655f2f0__vf4) {
            v16 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v15))(a3));
        } else {
            v16 = as_f32((uint32_t)class_14655f2f0__vf4((struct class_14655f2f0 *)a3));
        }
    } else {
        v16 = as_f32((uint32_t)class_14655f280__vf4(a3));
    }
    v17 = *(uint32_u *)&g_14abbef40;
    v18 = sub_14004bd60(a1->f0xbc_32);
    v19 = a2->f0x0_f32;
    if (0.0f > v19) {
        v20 = as_f32((uint32_t)v18);
    } else {
        v21 = (uint32_t)v18;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = (uint128_t)as_u32(as_f32((uint32_t)v18) - v19);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_fcmp_une32x4(0, v24) & ((v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 0.5f);
        v27 = v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0));
        v28 = v_fsub32x4(v22, v27);
        v29 = v_fcmp_une32x4(0, v28) & ((v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v29) & v_fcmp_ole32x4(v29, v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25))) & 1) != 0) {
            v22 = v27;
        }
        v20 = as_f32((uint32_t)v22);
    }
    a2->f0x0_f32 = v20;
    v30 = f32_max_x86(0.0f, v20) * a2->f0xc_f32;
    a2->f0xc_f32 = v30;
    v31 = a2->f0x8_32;
    if (v31 == 0) {
        if (a1->f0xc0_16 != 15) {
            v32 = v17;
        } else {
            v33 = (struct s_145108a10_34 *)sub_1451fc050(a1->f0xd0_32);
            if (v33 == NULL) {
                v32 = v17;
            } else {
                v34 = (struct s_145108a10_35 *)v33->f0x100_64;
                if (v34 == NULL) {
                    v32 = v17;
                } else {
                    v35 = (struct s_145108a10_36 *)sub_14509f480(v34->f0x9c_32);
                    if (v35 == NULL) {
                        v32 = v17;
                    } else {
                        v36 = (struct s_145108a10_37 *)sub_144fdebb0(v33->f0xe4_32, v33->f0xe8_64, a1->f0xd4_32);
                        if (v36 == NULL) {
                            v32 = v17;
                        } else {
                            v32 = sub_144e9db80(v35->f0x14_32, v35->f0x18_64, v36->f0xa0_32) == 0 ? v17 : 0;
                        }
                    }
                }
            }
        }
    } else {
        v32 = v31;
    }
    a2->f0x8_32 = v17;
    v37 = f32_fma((float)(int64_t)(uint64_t)(v17 - v32), v30 * 0.001f, a2->f0x4_f32);
    a2->f0x4_f32 = v37;
    v38 = (uint64_t)a3->vt->vf4__purecall;
    if (v38 != (uint64_t)class_14655f280__vf4) {
        if (v38 != (uint64_t)class_14655f2f0__vf4) {
            v39 = ((fn_t)v38)(a3);
            v37 = a2->f0x4_f32;
        } else {
            v39 = class_14655f2f0__vf4((struct class_14655f2f0 *)a3);
        }
    } else {
        v39 = class_14655f280__vf4(a3);
    }
    if (v37 > as_f32((uint32_t)v39)) {
        v37 = v37 - as_f32((uint32_t)v39);
        a2->f0x4_f32 = v37;
    }
    v40 = (uint64_t)a3->vt->vf4__purecall;
    if (v40 != (uint64_t)class_14655f280__vf4) {
        if (v40 != (uint64_t)class_14655f2f0__vf4) {
            v41 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v40))(a3));
        } else {
            v41 = as_f32((uint32_t)class_14655f2f0__vf4((struct class_14655f2f0 *)a3));
        }
    } else {
        v41 = as_f32((uint32_t)class_14655f280__vf4(a3));
    }
    v42 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v41) & insert128(v6, as_u32(f32_fma(v16, as_f32((uint32_t)v6), v37) / v41), 0, 32)));
    *(float_u *)v5 = v42 - f32_round_floor(v42);
    return;
}

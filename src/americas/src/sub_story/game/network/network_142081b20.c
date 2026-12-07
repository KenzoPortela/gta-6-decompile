#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142081b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140ac07d0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_142081b20(struct s_142081b20_0 *a1)
{
    uint32_t v1, v26;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v29, v30, v32, v33;
    uint64_t v3, v23;
    struct s_142081b20_32 *v24;
    struct s_142081b20_33 *v25;
    float v27, v28, v31, v34;
    uint8_t local_c8[32];

    if ((a1->f0x2c1_8 & 0x40) == 0 || (a1->f0x2b8_8 & 2) != 0) {
        sub_14015e240(a1);
        v1 = 0;
    } else {
        v2 = *(uint128_t *)&g_14a4a7680;
        v3 = a1->f0x8_64 & 0xfffffffffffffff0;
        VCALL(v3, 70)(v3, local_c8);
        v4 = *(uint128_t *)(v3 + 112);
        v5 = *(uint128_t *)(v3 + 64);
        v6 = *(uint128_t *)(v3 + 80);
        v7 = *(uint128_t *)(v3 + 96);
        v1 = (v3 & 0xffffffffffffff00) | 1;
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)));
        v10 = v_shuffle32x4(v_fmul32x4(v5, v9), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v6, v9), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v9, v7), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
        v15 = *(uint128_t *)&local_c8[16];
        v16 = *(uint128_t *)local_c8;
        v17 = v_fmul32x4(v_fadd32x4(v15, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = v_fmul32x4(v_fsub32x4(v15, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = a1->f0x144_64;
        v20 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7)), v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v18));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fcmp_ole32x4(0, v19) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_fmul32x4(v19, v19));
        if ((v_sext32to64x2(v23) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            return v1;
        }
        if (((uint8_t)v23 & (uint8_t)(v23 >> 32) & 1) == 0) {
            v24 = *(ptr_u *)&g_14ab56e38;
            if (v24 != NULL) {
                v25 = (struct s_142081b20_33 *)sub_144dd7540(v24->f0x9c_32);
                if (v25 != NULL) {
                    v26 = v25->f0x10_32;
                    if ((v26 & 0x100020) != 0 || ((v26 >> 11) & 1 && v25->f0x8e8_64 != 0)) {
                        if (((uint8_t)(v23 >> 32) & 1) != 0) goto L_142081ceb;
                        return v1;
                    }
                }
            }
            if (((uint8_t)v23 & 1) == 0) {
                return v1;
            }
        }
    L_142081ceb:
        v27 = a1->f0x14c_f32;
        v28 = a1->f0x150_f32;
        if (v27 >= 0.0f || v28 >= 0.0f) {
            v29 = v_fmul32x4(v_shuffle32x4(v7, v_shuffle32x4(v18, v6, 0, 6, -1, -1), 4, 5, 2, 3), v_shuffle32x4(v_shuffle32x4(v5, v18, 2, 0, 5, 4), v18, 0, 2, 6, 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v30) + as_f32((uint32_t)v_shuffle32x4(v29, v29, 2, 3, 4, 5));
            v32 = (uint32_t)v17;
            v33 = v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v4)))));
            v34 = as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2));
            if (!(v34 > 0.0f)) {
                if (v27 >= 0.0f) {
                    if (as_f32((uint32_t)(insert128(v30, as_u32(v31 + v27), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))) > v34) {
                        return v1;
                    }
                }
            } else if (v28 >= 0.0f) {
                if (v34 > v31 + v28) {
                    return v1;
                }
            }
        }
        sub_140ac0b10(a1, 0, 0, 1);
        sub_14015e240(a1);
        v1 = 0;
    }
    return v1;
}

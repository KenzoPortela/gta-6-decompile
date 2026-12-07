#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145221b70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"

void sub_145221b70(struct s_145221b70_0 *a1, uint8_t a2, uint64_t a3)
{
    struct s_140104090_1 *v1;
    uint64_t v2, v29, v36;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v34, v35;
    uint32_t v30, v31, v32, v33;
    uint8_t local_138[64];
    uint8_t local_f8[64];

    v1 = (struct s_140104090_1 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = *(uint128_t *)(v2 + 112);
    v4 = *(uint128_t *)(v2 + 64);
    v5 = *(uint128_t *)(v2 + 80);
    v6 = *(uint128_t *)(v2 + 96);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v3);
    sub_140104090(local_138, v1, (a3 & 0xffffffffffffff00) | 1);
    v9 = *(uint128_t *)((void *)v1 + 80);
    v10 = v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd));
    v11 = v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, v9) & v_fcmp_ole32x4(v9, v11)) & 7) == 0) {
        v12 = *(uint128_t *)((void *)v1 + 96);
        v13 = v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v5);
        v14 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v13, v12) & v_fcmp_ole32x4(v12, v14)) & 7) == 0) {
            v15 = *(uint128_t *)((void *)v1 + 112);
            v16 = v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v6);
            v17 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v16, v15) & v_fcmp_ole32x4(v15, v17)) & 7) == 0) {
                v18 = *(uint128_t *)((void *)v1 + 128);
                v19 = v_fadd32x4(v8, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd));
                v20 = v_fadd32x4(v8, u128(0x358637bd358637bd, 0x358637bd358637bd));
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v18);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v19, v22) & v_fcmp_ole32x4(v22, v20)) & 7) == 0) {
                    v23 = *(uint128_t *)local_138;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, v23) & v_fcmp_ole32x4(v23, v11)) & 7) == 0 && (v24 = *(uint128_t *)&local_138[16], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v13, v24) & v_fcmp_ole32x4(v24, v14)) & 7) == 0) && (v25 = *(uint128_t *)&local_138[32], (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v16, v25) & v_fcmp_ole32x4(v25, v17)) & 7) == 0)) {
                        v26 = *(uint128_t *)&local_138[48];
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v19, v26) & v_fcmp_ole32x4(v26, v20)) & 7) == 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    if (a2 != 0) {
        *(uint128_t *)local_f8 = v4;
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27)));
        v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
        *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v29 << 64) | v29, 0, 1, 2, 4);
        *(uint128_t *)&local_f8[16] = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
        *(uint128_t *)&local_f8[32] = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
        sub_140375780(v1, local_f8);
        a1->f0xa7c_32 = 0;
    } else {
        v30 = *(uint32_u *)&g_14abbef44;
        if (v30 == a1->f0xa7c_32) {
            v31 = 1;
        } else {
            a1->f0xa7c_32 = v30;
            v31 = 2;
        }
        v32 = *(uint32_u *)(*(uint64_u *)(sub_144e63d10(*(uint32_u *)(v2 + 156)) + 2144) + 300);
        v33 = *(uint32_u *)&g_146d82780;
        *(uint128_t *)local_f8 = v4;
        v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v35 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34)));
        v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
        *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
        *(uint128_t *)&local_f8[16] = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
        *(uint128_t *)&local_f8[32] = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
        sub_145221f40(v1, local_f8, v32 != v33 ? v31 : 3, 0.0, 0);
    }
    return;
}

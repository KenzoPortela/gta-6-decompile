#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145344470.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_1400f8850.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610710.h"
#include "americas/src/sub_story/game/control/control_140d204f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b630.h"
#include "americas/src/sub_story/game/script/script_141b857a0.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453446d0.h"

void *sub_145344470(struct s_145344470_0 *a1, void *a2)
{
    uint32_t v1, v21, v25, v26, v28;
    uint128_t v2, v5, v6, v7, v12, v13, v14, v31;
    void *v3, *v9, *v10, *v23, *v27;
    uint64_t v4, v8, v16, v17, v18, v19, v22, v29, v30;
    struct s_1453446d0_1 *v11;
    struct s_145344470_32 *v15;
    bool v20, v24;
    struct s_140610710_0 *v32;
    struct s_145344470_33 *v33;
    uint8_t local_78[32];

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14875e508;
        v3 = (void *)a1->f0x18_64;
        v4 = (uint64_t)v1 << 3;
        v5 = v_shuffle32x4(v2, v2, 0, 0, 5, 4);
        v6 = rcpps(v5);
        v7 = v_fmul32x4(v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), *(uint128_u *)a2)), v5);
        v8 = 0;
        v9 = NULL;
        do {
            v10 = *(ptr_u *)(v3 + v8);
            v11 = *(ptr_u *)v10;
            v12 = *(uint128_t *)v11;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, v12)) & 7) != 0) goto continue_b2;
            v13 = *(uint128_t *)((void *)v11 + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v13, v_fadd32x4(v7, v5))) & 7) == 0) {
                v14 = *(uint128_t *)a2;
                *(uint128_t *)local_78 = v_fmin_x86_32x4(v12, v14);
                *(uint128_t *)&local_78[16] = v_fmax_x86_32x4(v13, v14);
                sub_140610710(a1->f0x38_64, v11, local_78);
                v9 = v10;
            }
        continue_b2:
            v8 = v8 + 8;
        } while (v4 != v8);
        if (v9 != NULL) {
            return v9;
        }
    }
    v15 = *(ptr_u *)&g_14875e4c0;
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0xfffffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0xffffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 == v19) {
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = (void *)v15->f0x0_64;
            v9 = v23 + v15->f0x8_32 * (uint32_t)v16;
            v24 = v23 == NULL;
            if (v24 || v15->f0x18_64 == 0) {
                if (v24) break;
            } else {
                sub_14004c030(v15, v9);
            }
            *(uint64_u *)(v9 + 16) = 0;
            *(uint128_u *)v9 = 0;
            v25 = a1->f0x14_32;
            if (v25 == a1->f0x10_32) {
                v26 = (v25 > 1 ? v25 >> 1 : 1) + v25;
                v27 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
                v28 = a1->f0x14_32;
                if (v28 != 0) {
                    memcpy(v27, a1->f0x18_64, (uint64_t)v28 << 3);
                }
                v29 = a1->f0x18_64;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                a1->f0x18_64 = (uint64_t)v27;
                a1->f0x10_32 = v26;
                v30 = a1->f0x14_32;
            } else {
                v30 = v25;
                v27 = (void *)a1->f0x18_64;
            }
            a1->f0x14_32 = v30 + 1;
            *(ptr_u *)(v27 + ((uint64_t)(uint32_t)v30 << 3)) = v9;
            v31 = *(uint128_t *)a2;
            v32 = (struct s_140610710_0 *)a1->f0x38_64;
            *(uint128_t *)local_78 = v31;
            *(uint128_t *)&local_78[16] = v31;
            v33 = (struct s_145344470_33 *)sub_14111b870(v32, local_78, v9);
            *(ptr_u *)v9 = v33;
            v33->f0x37_8 = v33->f0x37_8 | 0x20;
            return v9;
        }
        v16 = v20 ? v16 : v19;
    }
    return NULL;
}

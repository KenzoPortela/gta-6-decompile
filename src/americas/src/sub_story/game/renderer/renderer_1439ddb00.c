#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ddb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418f76f0.h"

int32_t sub_1439ddb00(struct s_1439ddb00_0 *a1)
{
    uint32_t v1, v2, v9, v11, v14, v15, v19, v24;
    uint128_t v3, v17, v18;
    uint64_t v4, v8, v12;
    struct s_1439ddb00_32 *v5;
    uint8_t v6, v7, v20;
    struct s_1439ddb00_33 *v10;
    struct s_1439ddb00_34 *v13;
    struct s_1439ddb00_35 *v16;
    struct s_140134920_0 *v21;
    struct s_1401348f0_0 *v22;
    struct s_1439ddb00_36 *v23;
    bool v25;

    v1 = *(uint32_u *)&g_14a226be4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)((void *)a1 + 32);
        v4 = (uint64_t)v1 * 656;
        v5 = (struct s_1439ddb00_32 *)a1->f0x0_64;
        v6 = a1->f0x15_8;
        v7 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7;
        v8 = 0;
        v2 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(g_14a226bf0 + v8);
            if (v10 == NULL) goto continue_b3;
            v11 = v10->f0x4_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) goto continue_b3;
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 == NULL) goto continue_b3;
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            if ((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0) {
                v16 = (struct s_1439ddb00_35 *)((uint32_t)v12 * v13->f0x8_32 + v13->f0x0_64);
            } else {
                v16 = NULL;
            }
            if (v16 == NULL || (void *)v16 != v5) goto continue_b3;
            if ((v6 & 1) != 0 && (*(uint8_t *)(g_14a226e4c + v8) & 2) != 0) goto continue_b3;
            if (v7 != 7) {
                v17 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(g_14a226c90 + v8)), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) goto continue_b3;
            }
            if (!(a1->f0x10_f32 > *(float_u *)(g_14a226cd4 + v8))) {
                v19 = a1->f0x8_32;
                if (v19 == 0 || *(uint32_u *)*(uint64_u *)(g_14a226bf8 + v8) == v19) {
                    if (v5->f0x30_8 == 2 && (a1->f0x14_8 & 1) != 0) {
                        v20 = v10->f0x0_8;
                        if (v20 != 6) {
                            if (v20 != 4) {
                                v2 = v2;
                                goto continue_b3;
                            }
                            v21 = (struct s_140134920_0 *)v16->f0x28_64;
                            if (v21 != NULL) {
                                v22 = (struct s_1401348f0_0 *)sub_140134920(v21, v10->f0xa8_32, 0);
                                if (v22 == NULL) {
                                    v2 = v2;
                                    goto continue_b3;
                                }
                                v23 = (struct s_1439ddb00_36 *)sub_1401348f0(v22, v10->f0xac_32);
                                if (v23 == NULL) {
                                    v2 = v2;
                                    goto continue_b3;
                                }
                                if (v23->f0x44_32 != 0xd418625e) {
                                    v2 = v2;
                                    goto continue_b3;
                                }
                            }
                        }
                    }
                    v24 = *(uint32_u *)(g_14a226cbc + v8);
                    if (__builtin_expect(!!(v9 == v24), 0)) {
                        v2 = v2;
                    } else {
                        v25 = (a1->f0xc_32 >> (*(uint32_u *)(g_14a226cec + v8) & 0x1f)) & 1;
                        v9 = v25 ? v24 : v9;
                        v2 = v2 + v25;
                    }
                } else {
                    v2 = v2;
                }
            } else {
                v2 = v2;
            }
        continue_b3:
            v8 = v8 + 656;
        } while (v4 != v8);
    }
    return v2;
}

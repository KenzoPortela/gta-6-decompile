#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402ef830.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"

void sub_1402ef830(struct s_1402ef830_0 *a1)
{
    uint64_t v1, v7, v16, v24;
    uint32_t v2, v4, v6, v15;
    void *v3, *v5;
    struct s_1402ef830_32 *v8;
    bool v9;
    struct s_1402ef830_33 *v10;
    uint128_t v11, v12, v13, v14, v17, v20, v21, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38;
    struct s_1402ef830_36 *v18;
    struct s_1402ef830_38 *v19;
    uint16_t v22, v23;
    uint8_t local_90[6];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x8_64;
    v2 = a1->f0x14_32;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if ((int16_t)v2 < 0) {
        v4 = 1;
    } else {
        v4 = (uint64_t)((uint8_t)sub_144da28f0(*(uint32_u *)(v3 + 156)) ^ 1) * 9 + 1;
    }
    if (*(uint32_u *)&g_14abbef44 % v4 != *(uint16_u *)(v3 + 248) % (uint16_t)v4) {
        return;
    }
    a1->f0x14_32 = v2 & 0xffff7fff;
    v5 = v3 + 156;
    v6 = *(uint32_u *)v5;
    v7 = sub_144e71070(v6);
    v8 = (struct s_1402ef830_32 *)sub_144e63d10(v6);
    v9 = (uint8_t)v7 == 0;
    if (!v9) {
        if (v8 == NULL || (v8->f0x228_8 & 1) == 0) {
            if ((uint8_t)sub_144ead4e0(v1, a1->f0x28_64) == 0) {
                if (sub_1403802d0(v6) == 0) {
                    return;
                }
            }
        }
    }
    v10 = (struct s_1402ef830_33 *)a1->f0x28_64;
    if (v10 == NULL || v10->f0x170_64 == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v5) != 0) {
        if ((uint8_t)sub_14527f5c0(v3, 0, 0, 1) != 0) {
            v11 = u128(0x3f99999a3f800000, 0x3f8000003f99999a);
        } else {
            v11 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v12 = *(uint32_u *)&g_14abbef4c;
        local_58 = v11;
        if ((uint8_t)sub_142d77330(a1, 0x34c53e77, &local_58, v12) == 0) {
            a1->f0x15_8 = a1->f0x15_8 | 0x80;
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v3 + 32) + 612)) == 0) {
        return;
    }
    if ((uint8_t)sub_14535ccd0(a1, 1, 1) == 0) {
        if ((a1->f0x4ac_32 & 0xf) == 3) {
            v13 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v14 = u128(0x3f4ccccd3f19999a, 0x3f4ccccd3f4ccccd);
        } else {
            v13 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
    } else if (v9) {
        v13 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        sub_1451986d0(a1->f0x28_64, local_90);
        v15 = *(uint32_u *)local_90;
        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16)) {
            v17 = u128(0xbf800000, 0x8000000080000000);
        } else {
            v18 = *(ptr_u *)v16;
            if (v18 == NULL) {
                v17 = u128(0xbf800000, 0x8000000080000000);
            } else {
                v19 = *(ptr_u *)(v18->f0x8_64 + 32);
                if (v19 == NULL) {
                    v20 = 0x3f800000;
                    v21 = u128(0x3f800000, 0x0);
                } else if (v19->f0x10_8 != 6) {
                    v20 = 0x3f800000;
                    v21 = u128(0x3f800000, 0x0);
                } else {
                    v22 = *(uint16_u *)&local_90[4];
                    if (v22 == 0xfffe) {
                        v20 = 0x3f800000;
                        v21 = u128(0x3f800000, 0x0);
                    } else {
                        v23 = (uint16_t)sub_1403dc2f0(v18, v22);
                        if (v23 == 0xffff || v23 >= v19->f0x9a_16) {
                            v20 = 0x3f800000;
                            v21 = u128(0x3f800000, 0x0);
                        } else {
                            v24 = v19->f0x78_64 + ((uint32_t)v23 << 6);
                            v20 = *(uint128_t *)v24;
                            v21 = *(uint128_t *)(v24 + 32);
                        }
                    }
                }
                v25 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
                v30 = rcpps(v29);
                v31 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30)), v21);
                v32 = (uint32_t)v31;
                v17 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v18 + 112), 4, 5, 6, 3), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v18 + 96), 4, 5, 6, 3), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)((void *)v18 + 80)))), 0, 0, 1, 2, 7), u128(0xbf800000, 0x8000000080000000));
            }
        }
        v33 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (f32_max_x86(as_f32((uint32_t)(v35 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v35)) > 0.8f) {
            v13 = u128(0x3f8000003f4ccccd, 0x3f8000003f800000);
        } else {
            v13 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v14 = u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd);
    }
    v36 = *(uint32_u *)&g_14abbef4c;
    local_68 = v13;
    if ((uint8_t)sub_142d77330(a1, 0x8133de19, &local_68, v36) == 0) {
        a1->f0x15_8 = a1->f0x15_8 | 0x80;
    }
    v37 = *(uint32_u *)&g_14abbef4c;
    local_78 = v14;
    if ((uint8_t)sub_142d77330(a1, 0x3ec3bb37, &local_78, v37) == 0) {
        a1->f0x15_8 = a1->f0x15_8 | 0x80;
    }
    v38 = *(uint32_u *)&g_14abbef4c;
    local_88 = v14;
    if ((uint8_t)sub_142d77330(a1, 0xafce3373, &local_88, v38) == 0) {
        a1->f0x15_8 = a1->f0x15_8 | 0x80;
    }
    return;
}

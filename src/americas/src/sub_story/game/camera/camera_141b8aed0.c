#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8aed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1418f5950.h"
#include "americas/src/sub_story/game/camera/camera_14383b2d0.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"

int32_t sub_141b8aed0(struct class_146663950 *a1)
{
    uint64_t v1, v3, v9;
    struct s_141b8aed0_32 *v2;
    uint32_t v4, v8, v14, v23, v24;
    struct s_141b8aed0_33 *v5;
    bool v6;
    struct s_141b8aed0_37 *v7;
    uint8_t v10, v13;
    struct s_141b8aed0_34 *v11;
    struct s_141b8aed0_35 *v12;
    float v15;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v26, v27, v28;
    struct s_141b8aed0_36 *v25;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    if (a1->f0x343_8 != 0) {
    L_b7:
        v1 = 0;
    L_b8:
        return v1;
    }
    v2 = (struct s_141b8aed0_32 *)a1->f0x10_64;
    v3 = sub_144da28f0(v2->f0x9c_32);
    if ((uint8_t)sub_144fc0700(v2) != 0) {
        return 0;
    }
    v4 = v2->f0x9c_32;
    if ((uint8_t)sub_140d6c630(v4) == 0) {
        return 0;
    }
    v5 = (struct s_141b8aed0_33 *)sub_1411d14d0(a1->f0x140_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (uint8_t)v3 != 0;
    if (v6) {
        if ((uint8_t)sub_144efb370(v4) != 0) {
            return 0;
        }
        v7 = (struct s_141b8aed0_37 *)sub_144eda820(v4);
        if (v7 != NULL && (v7->f0x368_32 & 0x11002) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1414b7c00(v4, 0x2710) != 0) {
            return 0;
        }
        v8 = v2->f0x9c_32;
    } else {
        v8 = v4;
    }
    v9 = sub_144ef6280(v8);
    if (v9 != 0) {
        v10 = 1;
        if ((*(uint8_t *)(v9 + 82) & 0x40) != 0 || (*(uint8_t *)(v9 + 222) & 0x40) != 0) goto L_b13;
        if ((*(uint8_t *)(v9 + 108) & 0x20) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v9 + 248) & 0x20) != 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_141557480(v2, 0) == 3) {
        return 0;
    }
    if ((uint8_t)sub_140564400() != 0) {
        return 0;
    }
    if ((uint8_t)sub_141b8b2d0(v5) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14506c670(v5->f0x20_64, v5->f0x9c_32) != 0) {
        return 0;
    }
    v10 = 0;
L_b13:
    if ((uint8_t)sub_140c8dcd0(v2, v5, 0x702b9c19) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14073c470(v5->f0x20_64, v5->f0xfa_8) != 0) {
        if ((a1->f0x1c8_8 & 4) != 0) {
            return 0;
        }
    } else {
        v11 = (struct s_141b8aed0_34 *)sub_14096f9f0(v5, a1->f0x310_32);
        if (v11 == NULL) {
            return 0;
        }
        v12 = (struct s_141b8aed0_35 *)v11->f0x8_64;
        v13 = v12->f0x18_8;
        if ((v13 & 1) != 0) {
            return 0;
        }
        v14 = v11->f0x58_32;
        if ((v14 & 0x40000) != 0) {
            return 0;
        }
        if ((v13 & 2) == 0 || (v13 & 4) != 0 || (v14 & 0x400000) != 0) {
            v15 = v12->f0x8_f32;
            if (!(0.0f > v15)) {
                if (!(0.01f > f32_min_x86(1.0f, v15))) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_1418f59d0(a1) == 0) {
        return 0;
    }
    v16 = *(uint128_t *)((void *)v5 + 96);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v16, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (0.96f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
        return 0;
    }
    v23 = v5->f0x9c_32;
    if ((uint8_t)sub_1452efd70(v23) != 0) {
        return 0;
    }
    v24 = a1->f0x1c8_32;
    if ((v24 >> 21) & 1 || ((v24 & 0x41000080) | (a1->f0x1c0_32 & 0x800000)) != 0) {
        return 0;
    }
    if (v10 == 0) {
        if (v6) {
            if ((a1->f0x1be_8 & 0x40) == 0) {
                return 0;
            }
        } else {
            if ((uint8_t)sub_1452e3590(v2, *(uint64_u *)&g_14ab56e38) == 0) {
                return 0;
            }
            v25 = (struct s_141b8aed0_36 *)sub_144eb3780(v23);
            if (v25 == NULL || (v25->f0x15_8 & 1) == 0) {
                return 0;
            }
            if (sub_14506c510((void *)v25 + 64, a1->f0x318_32) != (uint64_t)v2) {
                return 0;
            }
            local_58 = 0;
            sub_14383b2d0(v5, &local_58, local_68, a1->f0x310_32);
            local_88 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_88, &local_78);
            v26 = v_fsub32x4(local_78, local_58);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 9.0f) goto L_b7;
        }
        if ((uint8_t)sub_1446da380(a1) == 0) goto L_b7;
    }
    if (a1->f0x318_32 == a1->f0x314_32) {
        if (sub_1410eaa40(a1, 1) == 0) {
            v1 = sub_1446da470(a1, v5, (uint8_t)v3 ^ 1, v10, 0);
            goto L_b8;
        }
    }
    return 0;
}

int8_t sub_141b8b2d0(void *a1)
{
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[40];

    sub_14038bda0(local_68);
    *(uint32_u *)&local_68[32] = *(uint32_u *)&g_14a15e2c0 & 0xffffffef;
    *(uint32_u *)&local_68[12] = 0x41f00000;
    local_88 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_88, local_78);
    sub_14014ce10(local_68, local_78);
    return 3.0f >= *(float_u *)&local_68[36];
}

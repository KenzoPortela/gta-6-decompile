#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1456cad90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d910.h"
#include "americas/src/sub_story/game/weapons/weapons_143549ea0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df830.h"
#include "americas/src/sub_story/game/stats/stats_145aaa770.h"

int32_t sub_1456cad90(struct s_1456cad90_0 *a1, void *a2)
{
    uint32_t v1, v9, v17, v18, v21;
    struct s_1456cad90_33 *v2;
    struct s_1456cad90_34 *v3;
    struct s_1456cad90_35 *v4;
    struct s_1456cad90_39 *v5;
    struct s_1456cad90_40 *v6;
    uint64_t v7, v28;
    struct s_1456cad90_37 *v8;
    struct s_1456cad90_32 *v10;
    uint128_t v11, v12, v16, v22, v23;
    float v13, v14, v15, v20, v25;
    bool v19;
    uint8_t v24;
    struct s_1456cad90_38 *v26;
    struct s_1456cad90_42 *v27;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1456cad90_33 *)sub_144ef6280(v1);
    if (v2 != NULL) {
        if ((int32_t)v2->f0x34_32 < 0 || (int32_t)v2->f0xc0_32 < 0) {
            return 0;
        }
    }
    v3 = (struct s_1456cad90_34 *)sub_144dd79f0(v1);
    v4 = (struct s_1456cad90_35 *)v3->f0x11e8_64;
    if (v4 == NULL) {
        return 0;
    }
    if (a1->f0xb0_8 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3657) & 1) != 0) {
        v5 = (struct s_1456cad90_39 *)sub_144da10f0(v1);
        if (v5 != NULL) {
            v6 = (struct s_1456cad90_40 *)sub_144f3ea40(v5->f0x650_64, 222);
            if (v6 != NULL) {
                v7 = sub_144f3a220(v6->f0x128_32);
                if (v7 == a1->f0x88_64) {
                    return 0;
                }
            }
        }
    }
    v8 = (struct s_1456cad90_37 *)v3->f0x13b0_64;
    if (v8 == NULL || (v8->f0x2030_8 & 0x12) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450b0320(v4, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1401ef030(*(uint32_u *)(a1->f0x0_64 + 156), 0, 0) != 0) {
        return 0;
    }
    v9 = (uint32_t)sub_144dc06c0(v4->f0x2af4_32);
    if ((int32_t)v9 < 1501) {
        return 0;
    }
    v10 = (struct s_1456cad90_32 *)a1->f0x0_64;
    local_88 = *(uint128_t *)((void *)v10 + 112);
    sub_144dc3790(&local_88, &local_68);
    v11 = v_fsub32x4(local_68, *(uint128_u *)a2);
    v12 = v_fmul32x4(v11, v11);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    if (v13 > 20.25f) {
        return 0;
    }
    if ((v3->f0x10_8 & 2) != 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v10->f0x20_64 + 612)) != 0) {
            v14 = *(float_u *)&g_148767304;
            if (v13 > v14 * v14) {
                return 0;
            }
            v15 = a1->f0x17c_f32;
            if (v15 >= 0.0f) {
                if (v15 >= *(float_u *)&g_1487672f8) {
                    return 0;
                }
            }
        }
    }
    v16 = sub_141d1d910(v10, v3);
    v17 = v4->f0x2790_32;
    if (v9 <= 2000 && as_f32((uint32_t)v16) > 1.0f && v17 != 2) {
        v18 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        if (v13 > 4.0f) {
            return v18;
        }
        if (a1->f0xa7_8 != 0) {
            return v18;
        }
    }
    v19 = v17 == 1;
    if (v19) {
        v20 = 0.35f;
    } else if ((~v10->f0xa4_32 & 0x7ffe) == 0) {
        v20 = 2.5f;
    } else {
        v21 = v10->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v21, v21 >> 16) != 0) {
            v20 = 0.35f;
        } else {
            v20 = 2.5f;
        }
    }
    if (as_f32((uint32_t)v16) > v20) {
        if ((uint8_t)sub_1452df830(v4) == 0) {
            v22 = *(uint128_t *)((void *)v4 + 0x2860);
            v23 = *(uint128_t *)((void *)v4 + 0x2870);
            if (v19) {
                v24 = v_fcmp_olt32x4(v23, v22);
            } else {
                v24 = v_fcmp_olt32x4(v22, v23);
            }
            if ((v24 & 1) == 0) {
                v22 = v23;
            }
            if (a1->f0xa2_8 != 0) {
                v25 = 0.35f;
            } else {
                v25 = 0.25f;
            }
            v26 = (struct s_1456cad90_38 *)sub_1450b03f0(v10->f0x9c_32);
            if (v26 != NULL) {
                v27 = (struct s_1456cad90_42 *)v26->f0x20_64;
                v25 = f32_fma(v27->f0x40_f32 - v27->f0x30_f32, 1.5f, 0.25f);
            }
            if (as_f32((uint32_t)v22) > v25) {
                return 0;
            }
        }
    }
    local_78 = *(uint128_t *)a2;
    v28 = sub_145aaa770(a1, &local_78);
    return ((uint64_t)(uint32_t)v28 & 0xffffffffffffff00) | ((uint8_t)v28 ^ 1);
}

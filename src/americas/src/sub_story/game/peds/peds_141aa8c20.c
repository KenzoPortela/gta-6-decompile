#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141aa8c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/stats/stats_141aa8e70.h"
#include "americas/src/sub_story/game/stats/stats_141aa8ed0.h"
#include "americas/src/sub_story/game/stats/stats_141aa8f30.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/peds/peds_14433de00.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

float sub_141aa8c20(struct s_141aa8c20_0 *a1, struct s_141aa8c20_1 *a2, uint8_t a3)
{
    struct s_141aa8c20_32 *v1;
    float v2, v4;
    uint128_t v3, v19;
    struct s_141aa8c20_33 *v5, *v20;
    uint32_t v6, v12, v15, v16, v21;
    struct s_141aa8c20_34 *v7;
    struct s_141aa8c20_35 *v8;
    struct s_141aa8c20_36 *v9;
    uint64_t v10, v13, v17, v22;
    uint8_t v11;
    struct s_141aa8c20_38 *v14;
    struct s_141aa8c20_37 *v18;

    v1 = (struct s_141aa8c20_32 *)a1->f0x1d30_64;
    v2 = v1->f0x31c_f32;
    if (a2 == NULL) {
        v3 = (uint128_t)as_u32(v2);
    } else {
        v4 = a2->f0x6c_f32;
        if (v4 > 0.0f) {
            v3 = (uint128_t)as_u32(v4);
        } else {
            v3 = (uint128_t)as_u32(v2 + a2->f0x84_f32);
        }
    }
    v5 = (struct s_141aa8c20_33 *)a1->f0x828_64;
    if (v5 == NULL) {
        return as_f32((uint32_t)v3);
    }
    v6 = v5->f0x9c_32;
    v7 = (struct s_141aa8c20_34 *)sub_144fa1860(v6);
    if (v7 == NULL) {
        return as_f32((uint32_t)v3);
    }
    v8 = (struct s_141aa8c20_35 *)sub_144da6540(v6);
    if (v8 != NULL) {
        v9 = (struct s_141aa8c20_36 *)v8->f0x1080_64;
        if (v9 != NULL && ((uint32_t)v9->f0x1c_16 & 0x402) != 0) {
            v3 = (uint128_t)as_u32(f32_min_x86(v1->f0x35c_f32, as_f32((uint32_t)v3)));
            goto L_b7;
        }
    }
    if ((v7->f0xe6c_8 & 1) != 0) {
        v3 = (uint128_t)as_u32(f32_min_x86(v1->f0x35c_f32, as_f32((uint32_t)v3)));
    }
L_b7:
    if ((uint8_t)sub_141aa8e70(v6) == 0) {
        if ((uint8_t)sub_141aa8f30(v6) == 0) {
            v10 = sub_141aa8ed0(v6);
            if (((uint8_t)sub_141c1f660(v6) & (uint8_t)v10) == 1) {
                if ((uint8_t)sub_1450db1b0(v6) != 0) {
                    v3 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_149aa3950, as_f32((uint32_t)v3)));
                }
            }
        }
    }
    if ((uint16_t)((uint32_t)a1->f0x838_16 & 0x402) != 2) {
        return as_f32((uint32_t)v3);
    }
    if (a3 == 0) {
        v11 = 1;
    } else {
        v12 = a1->f0x338_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
            if (v14 == NULL) {
                v11 = 0;
            } else {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                v11 = (v14->f0x0_64 != 0) & ((((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0);
            }
        } else {
            v11 = 0;
        }
    }
    v17 = sub_14527f5c0(v5, 0, 0, 1);
    v18 = (struct s_141aa8c20_37 *)sub_144e63d10(v6);
    if (v18 != NULL && (v18->f0x234_8 & 0x40) != 0) {
        if ((uint8_t)sub_14433de00(v5) != 0) {
            v19 = sub_143a2b850(a1, a3);
            return as_f32((uint32_t)insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v3))), 0, 32));
        }
    }
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_141c22080)(v3, 0, 0)   != 0) {
        v19 = *(uint32_u *)(a1->f0x1d30_64 + 812);
        return as_f32((uint32_t)insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v3))), 0, 32));
    }
    v20 = (struct s_141aa8c20_33 *)a1->f0x828_64;
    if ((~v20->f0xa4_32 & 0x7ffe) != 0) {
        v21 = v20->f0xa0_32;
        v22 = sub_144d9d7a0((uint16_t)v21, v21 >> 16);
    } else {
        v22 = 0;
    }
    if (((uint8_t)v17 | (v11 | (uint8_t)v22)) != 1) {
        v19 = sub_143a2b850(a1, a3);
        return as_f32((uint32_t)insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v3))), 0, 32));
    }
    v19 = *(uint32_u *)(a1->f0x1d30_64 + 812);
    return as_f32((uint32_t)insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v3))), 0, 32));
}

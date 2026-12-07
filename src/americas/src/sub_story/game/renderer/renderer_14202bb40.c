#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202bb40.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

int8_t sub_14202bb40(struct s_14202bb40_0 *a1, struct s_14202bb40_1 *a2, float a3)
{
    uint8_t v1, v2, v4, v18;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v17, v19, v20;
    float v13, v14, v15;
    bool v16;
    uint32_t local_78;
    uint8_t local_70[4];

    if (a2->f0x34_32 == -1) {
        return 0;
    }
    v1 = a1->f0x9c_8;
    v2 = v1 & 0x40;
    if (v2 != 0) {
        v3 = a2->f0x1c_32;
        v4 = (uint32_t)v_fcmp_olt32x4(0x3eb33333, v3) & (uint32_t)v_fcmp_olt32x4(v3, 0x3f266666);
    } else {
        v5 = a2->f0x8_32;
        v6 = a2->f0x1c_32;
        if (*(uint8_t *)&g_146b43660 != 1) {
            v7 = v_fcmp_ole32x4(v6, 0x3f000000);
            v8 = v_fcmp_olt32x4(v5, 0x3f266666);
        } else {
            v7 = v_fcmp_ole32x4(0x3f000000, v6);
            v8 = v_fcmp_olt32x4(0x3eb33333, v5);
        }
        v4 = (uint32_t)(v7 & v8);
        if ((int32_t)a1->f0x100_32 < 2) {
            if (a1->f0x1ad_8 != 1) {
                return 0;
            }
        }
    }
    if (a1->f0x38_64 != 0) {
        v9 = a1->f0x120_32;
        if ((v4 & 1) == 0) {
            *(uint8_t *)local_70 = 0;
            local_78 = 0x40400000;
            v10 = 0x3f800000;
            v11 = 0x40200000;
            goto L_b12;
        }
    } else {
        if ((v1 & 2) == 0) {
            v9 = a1->f0x120_32;
            if ((a1->f0x9d_8 & 2) != 0) {
                *(uint8_t *)local_70 = 0;
                local_78 = 0x3fd9999a;
                v10 = 0x3f800000;
                v11 = 0x3f4ccccd;
                goto L_b12;
            }
            *(uint8_t *)local_70 = 0;
            local_78 = 0x3fe66666;
            v10 = 0x3f800000;
            v11 = 0x3f4ccccd;
            goto L_b12;
        }
        v9 = a1->f0x120_32;
    }
    *(uint8_t *)local_70 = 0;
    local_78 = 0x3f800000;
    v10 = 0x3f800000;
    v11 = 0x3f4ccccd;
L_b12:
    v12 = sub_14541e760(v9, 0.0f, v10, v11, local_78, *(uint32_u *)local_70);
    if ((!(0.5f > as_f32((uint32_t)v9)) | (v2 >> 6)) != 0) {
        v13 = as_f32((uint32_t)v12);
    } else {
        v13 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.8f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v12))), 0, 32)));
    }
    v14 = a2->f0x24_f32 - a2->f0x4_f32;
    v15 = f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14);
    if ((v4 & 1) != 0) {
        if (a1->f0x278_64 == 0 || a1->f0x288_32 == -1) {
            if (a1->f0x298_64 == 0) {
                return 0;
            }
            if (a1->f0x2a8_32 == -1) {
                return 0;
            }
        }
        v16 = (a1->f0x9d_8 & 2) == 0;
        v17 = sub_14541e760(v9, 0.0f, 1.0f, *(uint32_u *)(v16 ? (uint64_t)&g_148767214 : (uint64_t)&g_14876721c), *(uint32_u *)(v16 ? (uint64_t)&g_148767218 : (uint64_t)&g_148767220), 0);
        if (as_f32((uint32_t)v17) > a3 * 0.5f) {
            v18 = 1;
            if ((v1 & 2) == 0 || a1->f0x1ad_8 != 0) {
                return v18;
            }
        }
        v19 = sub_1410b6320(a1);
        if (as_f32((uint32_t)v19) * v13 > v15) {
            return 1;
        }
    } else {
        v20 = sub_1410b52d0(a1, 0, 0, 0, 1, (uint32_t)v9);
        if (as_f32((uint32_t)v20) * v13 > v15) {
            return 1;
        }
    }
    return 0;
}

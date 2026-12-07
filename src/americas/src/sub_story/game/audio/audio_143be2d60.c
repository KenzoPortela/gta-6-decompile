#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143be2d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6690.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6940.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3ebb0.h"

uint64_t sub_143be2d60(struct s_143be2d60_0 *a1, uint32_t a2, uint128_t a3, float a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v6, *v9, *v11, *v30;
    struct s_143be2d60_33 *v2, *v10;
    uint64_t v3, v7, v8, v14, v15, v16, v19, v20, v23, v24, v27, v28, v31, v32, v34, v35;
    struct s_143be2d60_38 *v4;
    uint32_t v5, v12, v21, v25, v29;
    uint8_t v13;
    float v17;
    struct s_143be2d60_34 *v18;
    uint16_t v22, v26;
    struct s_143be2d60_37 *v33;
    uint8_t local_180[8];
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[128];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143be2d60_33 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e25cf0(v2, a2);
    if ((uint16_t)v3 == 0xffff) {
        v4 = (struct s_143be2d60_38 *)sub_144e525d0(*(uint32_u *)(v1 + 156));
        if (v4 == NULL || v4->f0x92_8 != 1) {
            return 0;
        }
        *(ptr_u *)local_180 = a1;
        v5 = v4->f0x1c_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v4->f0x20_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v8);
            if (v9 == NULL) goto continue_b27;
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) goto continue_b27;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 22))(v10)   == 0) goto continue_b27;
            v2 = *(ptr_u *)v9;
            v3 = sub_144e25cf0(v2, a2);
            if ((uint16_t)v3 != 0xffff) {
                a1 = *(ptr_u *)local_180;
                goto L_b2;
            }
        continue_b27:
            v8 = v8 + 8;
        } while (v7 != v8);
        return 0;
    }
L_b2:
    if ((uint8_t)sub_144e3f970(v2->f0x170_64, (uint16_t)v3) != 0) {
        return 0;
    }
    v11 = (void *)a7;
    v12 = a6;
    v13 = a5;
    v14 = VCALL(a1, 37)(a1, a2, (uint32_t)v3);
    v15 = *(uint64_u *)&g_146df5b88;
    v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint64_u *)&g_146df5b88 = v16;
    v17 = (float)(int32_t)((uint32_t)v16 & 0x7fff) * 3.051851e-5f;
    if (*(uint8_t *)(v1 + 48) == 2) {
        v18 = (struct s_143be2d60_34 *)sub_14515d910(*(uint32_u *)(v1 + 156));
        if (v18 != NULL) {
            v19 = sub_140f470c0(v18->f0x94_32, v18->f0x98_64, (uint16_t)v3);
            if ((uint32_t)v19 != -1) {
                *(v256_u *)local_118 = *(v256_u *)v11;
                v20 = sub_145a3ebb0(a1, (uint32_t)v19, a3, v13, v12, local_118);
                return v20;
            }
        }
        if (!(as_f32((uint32_t)a3) > v17) && (uint8_t)v14 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4684) != 0) {
                return 0;
            }
        }
    }
    v21 = (int16_t)v3;
    *(uint32_u *)local_180 = v21;
    if (((uint8_t)v14 | (as_f32((uint32_t)a3) > v17)) != 0) {
        v22 = 2112;
    } else {
        VCALL(a1, 38)(a1);
        v22 = 2080;
    }
    v23 = *(uint64_u *)&g_14ab4e7c0;
    v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v24;
    v25 = v13 != 0 ? (uint32_t)((uint64_t)v22 + 8192) : (uint32_t)v22;
    v26 = !(a4 > (float)(int32_t)((uint32_t)v24 & 0x7fffff) * 1.1920929e-7f) ? v25 : v25 | 0x400;
    local_160 = 0;
    *(v256_u *)local_138 = *(v256_u *)v11;
    v27 = sub_141ce6690(v12, local_138, &local_160);
    v28 = local_160;
    local_174 = v27;
    *(uint16_u *)&local_f8[20] = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint128_u *)&local_f8[36] = 0;
    *(uint64_u *)&local_f8[52] = 0xffffffff;
    *(uint32_u *)&local_f8[60] = 0xffffffff;
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    local_148 = 0;
    local_158 = 0;
    sub_144e43930(v2, &local_168);
    sub_140c629e0(local_f8, local_168, 0.0f, 0xffffffff00000000, &local_158, &local_148, *(uint32_u *)local_180, v28, v26, 0, 0);
    v29 = local_174;
    local_170 = 0;
    sub_141ce6940(v2, local_f8, v29, &local_170);
    v30 = (void *)local_170;
    if (v30 == NULL) {
        return 0;
    }
    v31 = VCALL(v30, 22)(v30);
    v20 = local_170;
    v32 = (uint8_t)v31 != 0 ? v20 : 0;
    if (v29 != 0 || v32 == 0) {
        return v32;
    }
    v33 = (struct s_143be2d60_37 *)a7;
    v34 = v33->f0x8_64;
    if (v34 == 0) {
        return v20;
    }
    v35 = v33->f0x0_64;
    if (v35 == 0) {
        ((fn_t)v34)(v32);
        return v20;
    }
    ((fn_t)v34)(v35, v32);
    return v20;
}

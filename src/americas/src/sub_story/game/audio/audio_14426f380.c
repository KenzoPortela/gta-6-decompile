#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14426f380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

int8_t sub_14426f380(uint64_t a1, struct s_14426f380_1 *a2, void *a3)
{
    struct s_14426f380_32 *v1;
    struct s_14426f380_33 *v2;
    uint128_t v3, v4, v5, v7, v8, v14, v15, v19, v20, v21, v23;
    bool v6;
    uint32_t v9, v10, v11, v17, v18;
    struct s_14426f380_34 *v12;
    float v13, v22;
    uint8_t v16;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_14426f380_32 *)sub_144ea4d00();
    v2 = (struct s_14426f380_33 *)v1->f0xc8_64;
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = *(uint128_t *)((void *)v2 + 80);
    v4 = *(uint128_t *)(((a2->f0x29c_8 & 2) == 0 ? (uint64_t)a2 + 32 : (uint64_t)a2 + 208) + 16);
    local_b8 = v3;
    local_c8 = v4;
    v5 = sub_1454a7a90(&local_c8, &local_b8);
    v6 = !(f32_max_x86(as_f32((uint32_t)v5 ^ 0x80000000), as_f32((uint32_t)v5)) > 1.5707964f);
    if (!v6) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_d8 = v3;
        local_e8 = v4;
        v5 = sub_1454a7a90(&local_e8, &local_d8);
    }
    v7 = v_shuffle64x2(v3, v3, 1, 2);
    v8 = sub_140c76630(v_shuffle64x2(v4, v4, 1, 2), v7);
    v9 = v1->f0x10c_32;
    if (v9 == -1) {
        v10 = 1;
    } else {
        v11 = (uint32_t)sub_140ea5850(v2->f0x9c_32, v9);
        if (v6) {
            v10 = v11;
        } else {
            v10 = (uint32_t)(v11 == 1) + 1;
        }
    }
    v12 = (struct s_14426f380_34 *)VCALL(a2, 6)(a2);
    v13 = v12->f0x8_f32;
    v14 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) + -1.0f) & as_u128(atan2f(*(uint128_u *)v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12->f0x4_32));
    if (!(v13 > -1.0f)) {
        v15 = 0xbfc90fdb;
    } else if (!(1.0f > v13)) {
        v15 = 0x3fc90fdb;
    } else {
        v15 = asinf(v13);
    }
    v16 = (uint32_t)v_fcmp_olt32x4(0xbf490fdb, v8) & (uint32_t)v_fcmp_olt32x4(v8, 0xbd5b8aa0);
    if (v10 == 2) {
        if (as_f32((uint32_t)v5) > 0.087266f && 0.878414f > as_f32((uint32_t)v5)) {
            v14 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7)) + -1.0f) & as_u128(atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3)));
        }
        if (-0.7853982f > as_f32((uint32_t)v8)) goto L_b25;
        v17 = v_fcmp_olt32x4(0, v5);
        v18 = v_fcmp_olt32x4(v5, 0x3fc90fdb);
    } else {
        if (v10 != 1) goto L_b30;
        if (-0.087266f > as_f32((uint32_t)v5) && as_f32((uint32_t)v5) > -0.878414f) {
            v14 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7)) + -1.0f) & as_u128(atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3)));
        }
        if (-0.7853982f > as_f32((uint32_t)v8)) goto L_b25;
        v17 = v_fcmp_olt32x4(v5, 0);
        v18 = v_fcmp_olt32x4(0xbfc90fdb, v5);
    }
    if (((uint8_t)(v17 & v18) & v16 & 1) != 0) {
    L_b25:
        if (!(as_f32((uint32_t)v7) > -1.0f)) {
            v15 = 0xbfc90fdb;
        } else if (!(1.0f > as_f32((uint32_t)v7))) {
            v15 = 0x3fc90fdb;
        } else {
            v15 = asinf(v7);
        }
    }
L_b30:
    v19 = sinf(v14);
    v20 = cosf(v14);
    v21 = sinf(v15);
    v22 = as_f32((uint32_t)as_u128(cosf(v15)));
    v23 = insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32(as_u32(v22) ^ 0x80000000)), 0, 32);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, insert128(v20, as_u32(as_f32((uint32_t)v20) * v22), 0, 32), 0, 4, 2, 3), v21, 0, 1, 4, 3), v23, 0, 1, 2, 4);
    return v2 != NULL;
}

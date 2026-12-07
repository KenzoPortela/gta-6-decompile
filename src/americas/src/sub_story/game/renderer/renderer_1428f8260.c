#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/camera/camera_140b2b510.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141437170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c13070.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"

void sub_1428f8260(struct s_1428f8260_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    struct s_14088b860_0 *v1;
    uint64_t v2, v13, v15, v16, v19, v20;
    void *v3;
    uint128_t v4, v5, v6, v8, v11;
    float v7, v9, v10, v12, v17, v18;
    uint32_t v14;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint8_t *)&g_147b95758 != 1) {
        return;
    }
    if (a3 <= 6) {
        if (((uint32_t)88 >> (a3 & 0x1f)) & 1) goto L_b3;
    }
    if (((a4 ^ 1) | (a3 != 2)) != 0) {
        return;
    }
L_b3:
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)&g_14a94d9f0;
    if (v2 != 0) {
        v3 = (void *)sub_144e3bfa0(v2);
        if ((uint32_t)sub_1452d3170(v3, a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, 0x3dcccccd, 0) != 2) goto L_b7;
    }
    local_78 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_78, local_88);
    v4 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)a1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 900.0f)) {
        return;
    }
L_b7:
    if ((uint8_t)sub_141437170() == 0) {
        return;
    }
    if (a5 == 0) {
        v7 = as_f32(a6);
        if (!(v7 > 0.0f)) {
            ((void (*)(FD_ANYARGS))sub_14088b860)(v1,   &v8);
            if (!(as_f32((uint32_t)v8) > 0.0f)) {
                return;
            }
            v9 = as_f32((uint32_t)a2) / as_f32((uint32_t)v8);
            v10 = as_f32((uint32_t)a2) + 1.0f;
            v11 = insert128(a2, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v11), v10) <= 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(a2, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32)));
            if (!(v12 > 0.66f)) {
                if (!(v12 > 0.33f)) {
                    v13 = 0x88b172f9;
                    v14 = (uint32_t)sub_141c13070(v13);
                } else {
                    v15 = 0x7ac5c36b;
                    v14 = (uint32_t)sub_141c13070(v15);
                }
            } else {
                v16 = 0x9797e7b6;
                v14 = (uint32_t)sub_141c13070(v16);
            }
        } else {
            *(uint32_u *)local_88 = 0;
            local_8c = 0;
            sub_140fe08b0(v1, local_88, &local_8c, 6);
            v17 = as_f32(local_8c);
            if (!(v17 > 0.0f)) {
                v14 = 0;
            } else {
                v18 = f32_min_x86(1.0f, v7 / v17);
                v19 = !(v18 > 0.66f) ? (v18 > 0.33f ? (uint32_t)0x2ab560a0 : 0x962c064a) : 0x64cc291;
                v14 = (uint32_t)sub_141c13070(v19);
            }
        }
    } else {
        v20 = 0xd6366f5d;
        v14 = (uint32_t)sub_141c13070(v20);
    }
    if (v14 != 0) {
        sub_140b2cb00(v14, 0, 0, 1.0f, 0);
        local_68 = *(uint128_t *)a1;
        sub_140b2bdb0(v14, &local_68, 1.0f, 0, 0, 0x1000000);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140427180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/audio/audio_14205c960.h"
#include "americas/src/sub_story/game/task/ai_14380bbb0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_1455832b0.h"

void sub_140427180(struct s_140427180_0 *a1, uint128_t a2)
{
    uint32_t v1, v16, v17, v18, v20, v21, v22;
    void *v2;
    struct s_140427180_35 *v3;
    uint8_t v4, v5, v7, v9, v19, v23, v24;
    uint64_t v6, v8;
    float v10, v14, v15;
    uint128_t v11, v12, v13;
    uint64_t local_70;
    uint8_t local_68[32];

    if (*(uint8_t *)(*(uint64_u *)(sub_144e25990(*(uint32_u *)(a1->f0x10_64 + 156)) + 24) + 342) == 2) {
        return;
    }
    v1 = a1->f0x58_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v2 + 14)) == 0 || (v1 >> 18) & 1) {
        return;
    }
    v3 = (struct s_140427180_35 *)a1->f0x8_64;
    v4 = v3->f0x18_8;
    v5 = v4;
    if ((v4 & 1) != 0) {
        return;
    }
    v6 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v2 + 12);
    if ((uint8_t)sub_144da4370(v6) == 0) {
        v7 = 0;
    } else {
        v8 = sub_14205c960(a1, a2);
        v3 = (struct s_140427180_35 *)a1->f0x8_64;
        v5 = v3->f0x18_8;
        v6 = __clobbered_rcx;
        v7 = v8;
    }
    if ((v5 & 2) != 0) {
        v9 = 0;
    } else {
        v10 = v3->f0x8_f32;
        if (0.0f > v10) {
            v11 = (uint128_t)as_u32(v10);
        } else if (!(f32_min_x86(1.0f, v10) > 0.5f)) {
            v11 = (uint128_t)as_u32(v10);
        } else {
            sub_1413c7110(a1->f0x10_64, v3->f0x30_32);
            v3 = (struct s_140427180_35 *)a1->f0x8_64;
            v11 = v3->f0x8_32;
            v6 = __clobbered_rcx;
        }
        v12 = v_fsub32x4(v_shuffle32x4(v11, (uint128_t)v3->f0x10_32, 0, 4, 2, 3), v_shuffle32x4(~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v11))), 0, 32), (uint128_t)v3->f0x14_32, 0, 4, 2, 3));
        v13 = v_fmax_x86_32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
        v14 = as_f32((uint32_t)v13) * as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
        if (!(v14 > 0.034906585f)) {
            v15 = a1->f0x4c_f32;
            v16 = a1->f0x50_32;
            if (!(v15 > 0.034906585f)) {
                v17 = v16;
            } else {
                v18 = v16 + 1;
                a1->f0x50_32 = v18;
                v17 = v18;
            }
            v19 = (0.034906585f >= v15) | (v17 > 9);
            v6 = (v6 & 0xffffffffffffff00) | v19;
            if (v19 != 0) {
                a1->f0x54_32 = 0;
                a1->f0x4c_f32 = v14;
                goto L_b24;
            }
            v20 = a1->f0x54_32;
        } else {
            v21 = a1->f0x54_32;
            if (v21 != 0) {
                v20 = v21;
            } else {
                v22 = *(uint32_u *)&g_14abbef40;
                a1->f0x54_32 = v22;
                v20 = v22;
            }
            a1->f0x4c_f32 = v14;
            a1->f0x50_32 = 0;
        }
        if (v20 != 0) {
            v23 = v14 > 0.034906585f;
            v6 = (v6 & 0xffffffffffffff00) | v23;
            v24 = ((int32_t)(*(uint32_u *)&g_14abbef40 - v20) > 100) & v23;
            goto L_b25;
        }
    L_b24:
        v24 = 0;
    L_b25:
        v9 = (v14 > 0.7853982f) | v24;
    }
    if (((v7 | v9) & 1) == 0) {
        if ((uint8_t)sub_1455832b0(a1) == 0) {
            return;
        }
    }
    *(ptr_u *)local_68 = &local_70;
    *(ptr_u *)&local_68[8] = (void *)sub_14380bbb0;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    local_70 = (uint64_t)a1;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(7, local_68);
    return;
}

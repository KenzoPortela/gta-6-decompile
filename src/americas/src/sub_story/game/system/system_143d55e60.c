#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d55e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_140180970.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/system/system_140180a80.h"
#include "americas/src/sub_story/game/system/system_140180ac0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/frontend/frontend_14104e950.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/peds/peds_142067040.h"
#include "americas/src/sub_story/game/system/system_143d55a90.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/system/system_145038570.h"

void sub_143d55e60(struct s_143d55e60_0 *a1)
{
    uint64_t v1, v17;
    void *v2, *v4;
    uint8_t v3;
    uint32_t v5, v11, v12, v13, v14, v16, v18;
    uint128_t v6, v7, v8, v9, v10;
    struct s_143d55e60_35 *v15;
    uint32_t local_5c;
    uint8_t local_58[32];

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_145038570(v1) == 0) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = *(uint8_t *)(v2 + 48);
    v4 = v2 + 156;
    v5 = *(uint32_u *)v4;
    if ((uint8_t)sub_144dd12a0(v3, v5, local_58) == 0) {
        v6 = 0;
    } else {
        v6 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_58 << 4));
    }
    v7 = v_fmul32x4(v6, v6);
    v8 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((uint8_t)sub_144efcdd0(v5) != 0) {
        if (f32_lessgreater(as_f32((uint32_t)v10), 0.0f) || f32_unordered(as_f32((uint32_t)v10), 0.0f)) {
            sub_141a57520(a1, 9); return;
        }
    }
    if ((a1->f0x6f4_8 & 2) != 0) {
        return;
    }
    if (sub_144de6230(v5) != 0) {
        return;
    }
    v11 = a1->f0x6f0_32;
    if (v11 != 1) {
        v12 = v11;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 107))(v2, v7)   == 0) {
        v12 = a1->f0x6f0_32;
    } else {
        v12 = ((uint64_t)((uint8_t)sub_140f26c50(a1->f0x8_64) ^ 1) << 1) + 2;
        a1->f0x6f0_32 = v12;
    }
    v13 = *(uint32_u *)v4;
    if (v12 != 2) {
        v14 = v13;
    } else if ((uint8_t)sub_144f16df0(v13) == 0) {
        v14 = v13;
        v12 = 2;
    } else {
        a1->f0x6f0_32 = 4;
        v14 = *(uint32_u *)v4;
        v12 = 4;
    }
    if ((uint8_t)sub_144fe33d0(v14) != 0) {
        if ((uint8_t)sub_140180970(v12) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 107))(v2)   == 0) {
                if ((*(uint8_t *)(v2 + 49) & 1) != 0) {
                    return;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 108))(v2)   == 0) {
                    return;
                }
                v15 = *(ptr_u *)&g_14abbe8c8;
                v16 = (uint32_t)(((uint64_t)v2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                local_5c = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                *(ptr_u *)local_58 = &local_5c;
                *(ptr_u *)&local_58[8] = (void *)sub_143d55a90;
                *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                sub_1402e5b80(6, local_58);
                return;
            }
        }
    }
    if ((uint8_t)sub_140180980(a1) != 0) {
        if ((uint8_t)sub_140180ac0(a1) == 0) {
            if ((uint8_t)sub_140180a80(a1->f0x8_64) == 0) {
                v17 = sub_14104e950(*(uint32_u *)v4, *(uint8_t *)(v2 + 250), a1->f0x688_32);
                v18 = (a1->f0x6f4_32 & 0xfffffff9) | 2;
                a1->f0x67d_8 = !f32_lessgreater(as_f32((uint32_t)v10), 0.0f) & !f32_unordered(as_f32((uint32_t)v10), 0.0f) & ((a1->f0x6f0_32 != 1) & (uint8_t)v17);
                a1->f0x6f4_32 = v18;
                ((void (*)(FD_ANYARGS))sub_142067040)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 120), a1, __noarg); return;
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144678d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/task/ai_141f6cba0.h"
#include "americas/src/sub_story/game/peds/peds_142069d10.h"
#include "americas/src/sub_story/game/vfx/vfx_142523990.h"
#include "americas/src/sub_story/game/physics/physics_144679c20.h"
#include "americas/src/sub_story/game/streaming/streaming_144679c30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"

void sub_144678d70(struct class_14665a4f0 *a1, struct s_144678d70_1 *a2, struct s_144678d70_2 *a3)
{
    struct s_144ef62d0_0 *v1;
    struct s_144678d70_32 *v2;
    uint32_t v3, v8, v19;
    uint64_t v4, v16, v17;
    struct s_144678d70_33 *v5;
    bool v6;
    uint8_t v7;
    struct s_144678d70_34 *v9;
    float v10;
    uint128_t v11, v12, v13, v14, v15;
    struct s_144678d70_35 *v18;
    uint8_t local_d8[24];
    uint8_t local_b8[32];
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
    if ((uint8_t)sub_144ef62d0(v1, 0) == 0) {
        return;
    }
    v2 = (struct s_144678d70_32 *)sub_144ef6280(a2->f0x9c_32);
    if (v2 == NULL) {
        if (a3 == NULL) {
            return;
        }
    } else {
        if ((int8_t)v2->f0x10_8 < 0 || a3 == NULL) {
            return;
        }
        if ((v2->f0x9c_32 & 0x80) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_140849dd0(a1) == 0) {
        return;
    }
    v3 = a3->f0x9c_32;
    if ((uint8_t)sub_140a394c0(v3) != 0) {
        return;
    }
    if ((uint8_t)sub_140625800(v3) != 0) {
        return;
    }
    if (sub_144f68b80(a3->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1453c80d0(a2, a3) != 0) {
        return;
    }
    v4 = sub_140dc6230(a2, a3, 0);
    v5 = (struct s_144678d70_33 *)sub_145234a80(a3, 0, 0);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
    } else if ((uint8_t)sub_141bab4e0(v5->f0x9c_32, *(uint32_u *)&g_14a950660) == 0) {
        v8 = (uint32_t)(uint8_t)sub_141f6cba0(a3) | 2;
        sub_14156dcf0(a3, v8, 0, a2, 0);
        v7 = 1;
    } else {
        v7 = 0;
    }
    if (v4 == 0) {
        return;
    }
    if ((*(uint8_t *)(v4 + 0xb242) & 0x20) == 0) {
        v9 = (struct s_144678d70_34 *)sub_144dd7540(a2->f0x9c_32);
        if (v9 == NULL || (v9->f0x10_8 & 0x20) == 0 || v9->f0x898_64 == 0) {
            if (v7 == 0) goto L_b31;
            local_78 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_78, local_b8);
            local_88 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_88, &local_68);
            v10 = *(float_u *)&g_14a950638;
            v11 = v_fsub32x4(*(uint128_t *)local_b8, local_68);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (!(v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) goto L_b31;
            sub_145350840(local_d8, v5->f0x9c_32);
            v14 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)local_d8), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0f)) goto L_b31;
            *(ptr_u *)local_b8 = &local_90;
            local_90 = v4;
            *(ptr_u *)&local_b8[8] = (void *)sub_144679c20;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            v16 = (uint64_t)sub_140004380;
            v17 = (uint64_t)local_b8;
        } else {
            if (v6 || (v9->f0x14_32 & 0x2000) == 0) goto L_b31;
            if ((uint8_t)sub_1451bb750(v5->f0x9c_32) == 0) goto L_b31;
            if ((uint8_t)sub_141097410(a3->f0x9c_32, 21) == 0) goto L_b31;
            *(ptr_u *)local_b8 = local_d8;
            *(uint64_u *)local_d8 = v4;
            *(ptr_u *)&local_b8[8] = (void *)sub_144679c20;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            v16 = (uint64_t)sub_140004380;
            v17 = (uint64_t)local_b8;
        }
        *(uint64_u *)(v17 + 24) = v16;
        sub_1402e5b80(4, v17);
    }
L_b31:
    if ((*(uint8_t *)(v4 + 0xaca8) & 1) == 0) {
        v18 = *(ptr_u *)&g_14a02ceb8;
        v19 = (uint32_t)((v4 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_d8 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        *(ptr_u *)&local_d8[8] = a2;
        *(ptr_u *)&local_d8[16] = a3;
        *(ptr_u *)local_b8 = local_d8;
        *(ptr_u *)&local_b8[8] = (void *)sub_144679c30;
        *(ptr_u *)&local_b8[16] = (void *)sub_142523990;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_b8);
    }
    return;
}

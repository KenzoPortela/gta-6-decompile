#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141a40500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/text/text_141896650.h"
#include "americas/src/sub_story/game/text/text_141896c30.h"
#include "americas/src/sub_story/game/scene/scene_1418f0500.h"
#include "americas/src/sub_story/game/scene/scene_1418f0d90.h"
#include "americas/src/sub_story/game/audio/audio_141a40740.h"
#include "americas/src/sub_story/game/animation/animation_142b85b80.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"

void class_14667a060__vf5(uint64_t a1, struct s_141a40500_1 *a2, uint64_t a3, struct s_141a40500_3 *a4, uint64_t a5)
{
    struct s_141a40500_32 *v1;
    struct s_141a40500_33 *v2;
    uint64_t v3, v4, v9, v16;
    void *v5;
    float v6, v10, v14, v17, v18;
    uint32_t v7;
    struct s_141a40500_34 *v8;
    struct s_141a40500_36 *v11;
    uint8_t v12;
    struct s_141a40500_37 *v13;
    struct s_141a40500_38 *v15;
    uint8_t local_79;
    uint8_t local_78[16];
    uint8_t local_68[32];

    v1 = (struct s_141a40500_32 *)a4->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a40500_33 *)sub_14515d910(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_145105480(a4);
    v4 = sub_1418f0d90(v2->f0x94_32, v2->f0x98_64, *(uint64_u *)v3);
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a5;
    if ((*(uint8_t *)(v4 + 4506) & 2) != 0) {
        v6 = 0.0f;
        *(float_u *)v5 = v6;
        return;
    }
    if ((v2->f0x10_8 & 0x20) != 0) {
        v6 = 0.0f;
        *(float_u *)v5 = v6;
        return;
    }
    v7 = a2->f0x180c_32;
    if (v7 != 7) {
        if (v7 != 9 || (*(uint8_t *)(v4 + 4499) & 8) == 0) {
            v8 = (struct s_141a40500_34 *)sub_145105480(a4);
            v9 = v8->f0x8_64;
            if (v9 == 0) {
                v9 = *(uint64_u *)(v8->f0x0_64 + 16) + 8;
            }
            v10 = *(float_u *)v9;
            v11 = (struct s_141a40500_36 *)sub_145105480(a4);
            *(float_u *)v5 = f32_min_x86(*(float_u *)v5, f32_max_x86(0.0f, f32_fma(v10, 0.9f, -v11->f0x10_f32)));
        }
    }
    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0) {
        v12 = a2->f0x15e8_8;
        if ((a2->f0x15ea_8 & 0x10) != 0 && v12 == 2) {
            v13 = *(ptr_u *)sub_145105480(a4);
            *(ptr_u *)local_78 = &local_79;
            *(ptr_u *)&local_78[8] = (void *)a2 + 5576;
            *(ptr_u *)local_68 = local_78;
            local_79 = 0;
            *(ptr_u *)&local_68[8] = (void *)sub_142b85b80;
            *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_141896c30(v13->f0x8_64, v13->f0x10_64, v13->f0x1c_32, local_68);
            if (local_79 == 1) {
                v14 = f32_max_x86(a2->f0x15c0_f32, a2->f0x15c4_f32);
                v15 = (struct s_141a40500_38 *)sub_145105480(a4);
                v16 = v15->f0x8_64;
                if (v16 == 0) {
                    v16 = *(uint64_u *)(v15->f0x0_64 + 16) + 8;
                }
                v17 = *(float_u *)v16;
                v18 = f32_max_x86(f32_fma(v17, v14, -*(float_u *)(sub_145105480(a4) + 16)), 0.0f);
                goto L_b22;
            }
        }
    }
    if ((uint8_t)sub_141a40740(v1) != 0) {
        v18 = *(float_u *)v5 * 0.1f;
    L_b22:
        *(float_u *)v5 = v18;
    }
    if (v1->f0xfa_8 != 8) {
        return;
    }
    v6 = *(float_u *)v5 * 0.01f;
    *(float_u *)v5 = v6;
    return;
}

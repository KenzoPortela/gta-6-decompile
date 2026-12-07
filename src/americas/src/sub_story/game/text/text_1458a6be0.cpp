#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458a6be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/text/text_1403df080.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/animation/animation_1426b9810.h"
#include "americas/src/sub_story/game/peds/peds_14270f550.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1458a6be0(struct class_146523ca0 *a1, uint64_t a2)
{
    struct s_1458a6be0_32 *v1;
    uint32_t v2, v5;
    struct s_140da82c0_0 *v3;
    uint64_t v4;
    struct s_140a00f00_0 *v6;
    uint8_t v7;
    float v8;
    struct s_1450cb0e0_0 *v9;
    uint8_t local_1a0[56];
    uint8_t local_168[84];
    uint64_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1458a6be0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140da82c0_0 *)sub_1450bd950(v2);
    if ((uint8_t)sub_144e52850(v2) != 0) {
        v4 = sub_144ef6280(v2);
        if (v3 == NULL) {
            v5 = v2;
        } else if (v4 != 0) {
            if ((*(uint8_t *)(v4 + 88) & 0x10) != 0 || (*(uint8_t *)(v4 + 228) & 0x10) != 0) {
                v5 = v2;
            } else {
                sub_140da82c0(v3, 0);
                v5 = v1->f0x9c_32;
                a2 = 0;
            }
        } else {
            sub_140da82c0(v3, 0);
            v5 = v1->f0x9c_32;
            a2 = 0;
        }
    } else if (v3 != NULL) {
        sub_140da82c0(v3, 0);
        v5 = v1->f0x9c_32;
        a2 = 0;
    } else {
        v5 = v2;
    }
    v6 = (struct s_140a00f00_0 *)sub_144d9f7c0(v5);
    if (v6 != NULL) {
        v7 = a1->f0x96d_8;
        if ((v7 & 4) != 0) {
            sub_141262550(v6, (a2 & 0xffffffffffffff00) | 1, (v7 & 8) == 0);
            v5 = v1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144e238f0(v5) != 0) {
        v8 = *(float_u *)(a1->f0x488_64 + 452);
        if (v8 > *(float_u *)&g_149aa3980) {
            ((struct class_146276eb0 *)((struct class_146276eb0 *)local_168))->ctor_2(v1, v8);
            if ((a1->f0x96d_8 & 8) != 0) {
                *(uint32_u *)&local_168[80] = 0;
            }
            sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_168)), ((struct s_140057960_0 *)(local_1a0)));
            *(ptr_u *)local_168 = (void *)&g_1467149b0;
            v9 = (struct s_1450cb0e0_0 *)local_68;
            if (v9 != NULL) {
                sub_1450cb0e0(v9, &local_68);
            }
            local_68 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
        }
    }
    sub_141bb7e00(a1);
    sub_144ecf9b0();
    return;
}

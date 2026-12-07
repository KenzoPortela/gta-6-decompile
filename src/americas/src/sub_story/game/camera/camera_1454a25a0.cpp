#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1454a25a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/network/network_140c457a0.h"
#include "americas/src/sub_story/game/task/ai_140c458e0.h"
#include "americas/src/sub_story/game/peds/peds_140ca3970.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a70.h"
#include "americas/src/sub_story/game/stats/stats_1426a3d30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1454a25a0(void *a1, struct s_1454a25a0_1 *a2)
{
    struct s_1450af310_0 *v1;
    uint64_t v2;
    struct s_1454a25a0_32 *v3;
    struct s_1454a25a0_33 *v4;
    struct s_1454a25a0_34 *v5;
    uint8_t v6, v9;
    bool v7;
    struct s_1454a25a0_35 *v8;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint64_t local_168;
    uint64_t local_68;

    v1 = (struct s_1450af310_0 *)sub_144fdf400(a2->f0x9c_32);
    v2 = 0;
    do {
        v3 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if (v3 == NULL) goto continue_b2;
        v4 = (struct s_1454a25a0_33 *)sub_144ed0b20(v3->f0xc_32);
        if (v4 == NULL) goto continue_b2;
        v5 = (struct s_1454a25a0_34 *)VCALL(v4, 2)(v4);
        if (v5 == NULL || v5->f0x30_8 != 3) goto continue_b2;
        if ((uint8_t)sub_144e72530(v5->f0x9c_32) == 0) goto continue_b2;
        v6 = v4->f0x215_8;
        v7 = (int32_t)v4->f0x208_32 < 2;
        v8 = (struct s_1454a25a0_35 *)sub_144dd7540(a2->f0x9c_32);
        if (v8 != NULL && (v8->f0x10_8 & 0x20) != 0 && v8->f0x898_64 != 0) goto continue_b2;
        v9 = (v6 >> 1) & v7;
        if ((uint8_t)sub_1450af310(v1, 147, 0) != 0) {
            if ((uint8_t)sub_140c458e0(v5, a2) != 0) {
                ((struct class_1462607c0 *)((struct class_1462607c0 *)&local_168))->ctor(v5, a2);
                sub_14082e1f0(((struct class_14626cb90 *)(&local_168)), -1.0f);
                if ((uint8_t)sub_140dc0a70(v9, a2, &local_168) != 0) {
                    sub_14082e8f0(a2, &local_168);
                }
                local_168 = (uint64_t)&g_1467149b0;
                v10 = (struct s_1450cb0e0_0 *)local_68;
                if (v10 != NULL) {
                    sub_1450cb0e0(v10, &local_68);
                }
                local_68 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
            }
        }
        if ((uint8_t)sub_1450af310(v1, 401, 0) == 0) goto continue_b2;
        if ((uint8_t)sub_140c457a0(v5) == 0) goto continue_b2;
        ((struct class_146260d30 *)((struct class_146260d30 *)&local_168))->ctor(v5);
        sub_14082e1f0(((struct class_14626cb90 *)(&local_168)), -1.0f);
        if ((uint8_t)sub_140dc0a70(v9, a2, &local_168) != 0) {
            sub_14082e8f0(a2, &local_168);
        }
        local_168 = (uint64_t)&g_1467149b0;
        v11 = (struct s_1450cb0e0_0 *)local_68;
        if (v11 != NULL) {
            sub_1450cb0e0(v11, &local_68);
        }
        local_68 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    continue_b2:
        v2 = v2 + 24;
    } while (v2 != 192);
    return;
}

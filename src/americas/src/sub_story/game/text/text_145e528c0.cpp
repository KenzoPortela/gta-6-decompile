#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e528c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b580.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87010.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/camera/camera_1438cf680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_145e528c0(struct s_145e528c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    float v1;
    uint8_t v2;
    uint32_t v3, v6, v7, v9, v10, v11, v12, v15;
    uint64_t v4, v14, v19;
    struct s_145e528c0_32 *v5;
    struct s_145e528c0_33 *v8;
    struct s_145e528c0_34 *v13;
    struct s_1438cf680_0 *v16;
    struct s_145e528c0_35 *v17;
    uint128_t v18;
    struct s_145e528c0_37 *v20;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = as_f32(a6);
    v2 = a7;
    v3 = a5;
    v4 = sub_1404a56a0(a2);
    if ((uint16_t)v4 == 0) {
        return;
    }
    v5 = ((struct s_140b91260_32 *)(*(ptr_u *)&g_14ab83d78));
    v6 = (uint16_t)v4;
    v7 = v5->f0xc_32;
    if (v7 <= v6) {
        if (v7 + v5->f0x9c_32 > v6) {
            return;
        }
    }
    v8 = (struct s_145e528c0_33 *)sub_14130ca10();
    if (v8 != NULL) {
        local_58 = 0;
        ((struct class_1463fc300 *)((struct class_1463fc300 *)v8))->ctor((uint32_t)v4, ((uint64_t)v2 << 40) + ((a3 >> 31 << 11) | ((uint32_t)((uint8_t)a4 ^ 1) << 8)) + 128, 0, ((uint64_t)(&local_58)), 0, 0);
    }
    if ((int32_t)a3 > 0) {
        ((struct class_1463fc300 *)((struct class_1463fc300 *)v8))->vf134((float)(int32_t)a3 * 0.001f, 1, 1);
    }
    v9 = a1->f0x0_32;
    v10 = a1->f0x4_32;
    v11 = a1->f0x8_32;
    v12 = a1->f0xc_32;
    if ((v9 | v10 | v11) == 0 && v12 == 0) {
        v13 = NULL;
    } else {
        v14 = ((uint64_t)v10 << 32) | v9;
        *(uint64_u *)local_88 = v14;
        *(uint32_u *)&local_88[8] = v11;
        *(uint32_u *)&local_88[12] = v12;
        if (v14 == 0) {
            v13 = NULL;
        } else {
            v13 = (struct s_145e528c0_34 *)sub_14526e340(((struct s_1404372d0_0 *)(local_88)));
        }
    }
    v8->f0x19c_8 = v8->f0x19c_8 | 8;
    if (v3 != 0) {
        sub_141c87010(v8, v3);
    }
    if (v1 >= 0.0f) {
        v8->f0xac8_f32 = v1;
    }
    if (v13 != NULL) {
        v15 = v13->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v15) != 0) {
            v16 = (struct s_1438cf680_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v15) + 1616))), 16);
            if (v16 == NULL) {
                v17 = (struct s_145e528c0_35 *)sub_14130ca10();
                ((struct class_146517f10 *)((struct class_146517f10 *)v17))->ctor(((struct s_1400016d0_33 *)(v8)));
                v17->f0x371_8 = 1;
                v18 = *(uint128_u *)a1;
                v19 = (uint64_t)local_68;
                goto L_b15;
            }
            sub_1438cf680(v16, ((struct class_1463ca1c0 *)(v8))); return;
        }
    }
    v17 = (struct s_145e528c0_35 *)sub_14130ca10();
    if (v17 == NULL) {
        sub_140c3b580(v8);
        v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v20, v8);
        if (v20->f0x18_64 == 0) {
            return;
        }
        sub_140189080(v20, v8); return;
    }
    ((struct class_1463fc780 *)((struct class_1463fc780 *)v17))->ctor(((struct class_1463ca1c0 *)(v8)));
    v18 = *(uint128_u *)a1;
    v19 = (uint64_t)local_78;
L_b15:
    *(uint128_t *)v19 = v18;
    sub_141a5f680(((struct s_141322e40_0 *)(v19)), ((struct s_1400016d0_33 *)(v17)), 182, 0.0, 0, 0, 0, 0, 0);
    return;
}

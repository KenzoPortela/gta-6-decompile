#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fd9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14031fd40.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_144554860.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_1420fd9a0(struct s_1420fd9a0_0 *a1, uint32_t a2, float a3)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_1420fd9a0_32 *v3;
    uint32_t v4, v5;
    uint8_t local_94[12];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        *(uint64_u *)local_94 = 0;
        *(uint32_u *)&local_94[8] = 0;
        sub_144ec37c0(local_78);
        sub_14506c580(local_88, a1, local_78, local_94);
        if (900.0f > as_f32((uint32_t)sub_14031fd40(local_88))) {
            v1 = a1->f0x30_8;
            v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
            if (v2 != NULL) {
                v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
                v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                *(ptr_u *)local_58 = local_68;
                *(uint32_u *)local_68 = a2;
                *(float_u *)&local_68[4] = a3;
                *(ptr_u *)&local_58[8] = (void *)sub_1445549c0;
                *(uint32_u *)&local_68[8] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
                *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
                *(uint32_u *)&local_68[12] = 0;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                sub_1407e3090(v2, a1, 0x7f78c029, local_58);
            }
        }
    }
    return;
}

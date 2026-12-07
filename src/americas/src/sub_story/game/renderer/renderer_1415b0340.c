#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b0340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/animation/animation_1414b51b0.h"
#include "americas/src/sub_story/game/camera/camera_142449b00.h"
#include "americas/src/sub_story/game/renderer/renderer_143164d40.h"
#include "americas/src/sub_story/game/renderer/renderer_143165bf0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"

void sub_1415b0340(struct s_1415b0340_0 *a1)
{
    struct s_1415b0340_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_1415b0340_33 *v5;
    struct s_1415b0340_34 *v6;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[16];
    uint8_t local_d0[32];
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[32];
    uint8_t local_30[32];

    if (a1->f0x16_8 != 0) {
        return;
    }
    a1->f0x16_8 = 1;
    v1 = *(ptr_u *)&g_1499fc8f0;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    local_e4 = v3;
    local_e8 = v3;
    local_ec = v3;
    if ((uint8_t)sub_14524c060() == 0) {
        sub_143164d40((void *)a1 + 12);
        *(ptr_u *)local_90 = &local_e4;
        *(ptr_u *)&local_90[8] = (void *)sub_142449b00;
        *(ptr_u *)&local_90[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_90[24] = (void *)sub_140004380;
        sub_143165bf0((void *)a1 + 12, 1, local_90, 240);
        *(ptr_u *)local_b0 = &local_e8;
        *(ptr_u *)&local_b0[8] = (void *)sub_142449b50;
        *(ptr_u *)&local_b0[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
        sub_143165bf0((void *)a1 + 12, 2, local_b0, 240);
        *(ptr_u *)local_d0 = &local_ec;
        *(ptr_u *)&local_d0[8] = (void *)sub_142449ba0;
        *(ptr_u *)&local_d0[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
        sub_143165bf0((void *)a1 + 12, 23, local_d0, 240);
    } else {
        v4 = a1->f0xc_64;
        sub_140073530(local_e0, v4, v4 >> 32);
        sub_1405222d0(local_e0);
        *(ptr_u *)local_30 = &local_e4;
        *(ptr_u *)&local_30[8] = (void *)sub_142449b00;
        *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1414b51b0(local_e0, 1, local_30, 240);
        *(ptr_u *)local_50 = &local_e8;
        *(ptr_u *)&local_50[8] = (void *)sub_142449b50;
        *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1414b51b0(local_e0, 2, local_50, 240);
        *(ptr_u *)local_70 = &local_ec;
        *(ptr_u *)&local_70[8] = (void *)sub_142449ba0;
        *(ptr_u *)&local_70[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        sub_1414b51b0(local_e0, 23, local_70, 240);
    }
    v5 = (struct s_1415b0340_33 *)VCALL(a1, 1)(a1);
    if (v5 != NULL) {
        v6 = (struct s_1415b0340_34 *)sub_144f664d0(v5->f0x9c_32);
        if (v6 != NULL) {
            sub_140666090(v6, a1->f0xc_64);
            v6->f0x18_8 = v6->f0x18_8 | 2;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143180430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/animation/animation_143180590.h"

void class_1463cf220::vf2(uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct s_143180430_32 *v1;
    uint64_t v2;
    uint16_t v3;
    uint32_t v4, v5, v6, v7, v8, v10, v11;
    struct s_143180430_33 *v9;
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = (struct s_143180430_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14148d750(this->f0x20_32);
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)v2 != 0) {
        return;
    }
    v3 = (uint16_t)sub_1404a56a0(v1->f0x8_32);
    if (v3 == 0) {
        return;
    }
    v4 = v1->f0xc_32;
    v5 = (uint32_t)a4 << 6;
    v6 = v5 | 0x107;
    if (this->f0x42_8 != 0 || (v4 & 0x20) != 0) {
        v7 = v5 | 0x507;
    } else {
        v8 = v6 + 512;
        v7 = ((uint8_t)v4 & 0x10) != 0 ? v8 : (this->f0x41_8 != 0 ? v8 : v6);
    }
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = (uint32_t)((a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000;
    *(ptr_u *)local_60 = this;
    *(ptr_u *)local_40 = local_60;
    *(ptr_u *)&local_40[8] = (void *)sub_143180590;
    *(uint32_u *)&local_60[8] = v11 | v10;
    *(uint16_u *)&local_60[12] = v3;
    *(uint32_u *)&local_60[16] = ((uint32_t)(uint8_t)(v4 << 7) ^ 0x80) | v7;
    *(ptr_u *)&local_60[24] = v1;
    *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

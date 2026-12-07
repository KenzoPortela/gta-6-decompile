#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9cb10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/animation/animation_142b89a30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_141a9cb10(uint32_t a1)
{
    struct s_141a9cb10_32 *v1;
    uint64_t v2;
    float v3, v4;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    local_94 = 0;
    local_98 = 0x3e99999a;
    v1 = (struct s_141a9cb10_32 *)sub_145049640(a1);
    v2 = sub_144db7a10(a1);
    local_90 = v2;
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        if ((v1->f0x2b1_8 & 4) != 0) {
            local_84 = 0;
            sub_1450467f0(v1, local_40);
            *(ptr_u *)local_80 = &local_94;
            *(ptr_u *)&local_80[8] = &local_90;
            *(ptr_u *)&local_80[16] = &local_98;
            *(ptr_u *)&local_80[24] = &local_84;
            *(ptr_u *)local_60 = local_80;
            *(ptr_u *)&local_60[8] = (void *)sub_142b89a30;
            *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1409d7650(local_40, local_60);
            v3 = as_f32(local_94);
            v4 = as_f32(local_84);
            v1->f0x2a4_32 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v3), 0, 32), (uint128_t)as_u32(v4 / v3), (uint128_t)as_u32(v4));
            v1->f0x2b1_8 = v1->f0x2b1_8 & 0xfb;
        }
    }
    return;
}

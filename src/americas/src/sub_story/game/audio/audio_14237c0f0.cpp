#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14237c0f0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eaf50.h"

uint64_t class_1461c9e70::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint32_t v1;
    struct s_14237c0f0_32 *v2;
    struct s_14237c0f0_33 *v3;
    uint8_t v4, v7, v8;
    uint64_t v5, v6;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60;
    uint64_t local_58;
    uint32_t local_44;
    uint8_t local_40[6];
    uint8_t local_38[6];
    uint8_t local_30[6];
    uint8_t local_28[6];

    if (this->f0x28_8 != 0) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)&g_146d31898;
    }
    v2 = (struct s_14237c0f0_32 *)a5;
    local_44 = v1;
    if (v1 == -1) {
        v3 = (struct s_14237c0f0_33 *)a9;
        v4 = a8;
        v5 = a7;
        v6 = a6;
        *(uint32_u *)local_38 = v3->f0x0_32;
        *(uint8_t *)&local_38[4] = v3->f0x4_8;
        *(uint8_t *)&local_38[5] = v3->f0x5_8;
        *(uint32_u *)local_40 = v2->f0x0_32;
        *(uint8_t *)&local_40[4] = v2->f0x4_8;
        v7 = v2->f0x5_8;
        local_58 = (uint64_t)local_38;
        local_60 = v4;
        local_68 = v5;
        local_70 = v6;
        local_78 = (uint64_t)local_40;
        *(uint8_t *)&local_40[5] = v7;
    } else {
        *(uint32_u *)local_28 = 0;
        *(uint16_u *)&local_28[4] = 0xff00;
        *(uint32_u *)local_30 = v2->f0x0_32;
        *(uint8_t *)&local_30[4] = v2->f0x4_8;
        v8 = v2->f0x5_8;
        local_58 = (uint64_t)local_28;
        local_78 = (uint64_t)local_30;
        local_60 = 5;
        local_68 = 4;
        local_70 = (uint64_t)&local_44;
        *(uint8_t *)&local_30[5] = v8;
    }
    return sub_1422eaf80(this, a2, a3, a4, local_78, local_70, local_68, local_60, local_58);
}

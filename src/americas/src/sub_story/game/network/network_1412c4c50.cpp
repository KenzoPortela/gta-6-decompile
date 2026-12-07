#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412c4c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401898e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/task/ai_142d09580.h"

int8_t class_146353400::vf17(uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v7;
    struct s_1412c4c50_32 *v2;
    struct s_1412c4c50_33 *v4;
    uint8_t local_48[8];
    uint8_t local_40[32];

    v1 = this->f0x198_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = (uint32_t)((a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
            *(uint32_u *)local_48 = v1;
            *(ptr_u *)local_40 = local_48;
            *(ptr_u *)&local_40[8] = (void *)sub_142d09580;
            *(ptr_u *)&local_40[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            *(uint32_u *)&local_48[4] = v6 | v5;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            *(uint64_u *)local_40 = a2;
            sub_1401898e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)), local_40);
            v7 = *(uint32_u *)&g_14abbef40;
            this->f0x134_32 = v7;
            this->f0x198_32 = 0x1ffff;
            return 1;
        }
    }
    return 0;
}

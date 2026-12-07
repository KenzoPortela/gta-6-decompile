#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd9290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140e81ae0.h"
#include "americas/src/sub_story/game/audio/audio_1426b1170.h"
#include "americas/src/sub_story/game/task/ai_142cd9220.h"
#include "americas/src/sub_story/game/task/ai_142cd93b0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

void class_14635e530::vf19(struct s_142cd9290_1 *a2)
{
    struct s_142cd9290_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9, v11, v13, v14;
    struct s_142cd9290_33 *v4;
    void *v6;
    uint64_t v10;
    struct s_142cd9290_34 *v12;
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[32];

    v1 = (struct s_142cd9290_32 *)a2->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = (void *)v4->f0x28_64;
        v7 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
        if ((~v7 & v4->f0x30_32) != 0) {
            v3 = 0x1ffff;
        } else if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000) || v4->f0x0_64 == 0) {
            v3 = 0x1ffff;
        } else {
            v8 = v4->f0x8_32;
            v9 = (v5 * v8 / v8) & 0x1ffff;
            v3 = (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
    }
    v10 = ((uint64_t)(sub_144f200a0(v1->f0x68_32)));
    if (v10 == 0) {
        v11 = 0x1ffff;
    } else {
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    }
    sub_140e81ae0(v1->f0xfa4_32, v1->f0xfa8_64, local_48);
    v14 = this->f0x8_32;
    *(uint32_u *)local_50 = v3;
    *(uint32_u *)&local_50[4] = v11;
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_142cd93b0;
    *(ptr_u *)&local_40[16] = (void *)sub_1426b1170;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint32_u *)&local_48[4] = v14;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

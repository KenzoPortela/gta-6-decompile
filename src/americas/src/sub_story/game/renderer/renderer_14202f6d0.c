#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202f6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_14027f8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202f6d0(void)
{
    struct s_14202f6d0_35 *v1;
    struct s_14202f6d0_36 *v2;
    struct s_14202f6d0_37 *v3;
    struct s_14202f6d0_38 *v4;
    uint64_t v5;
    struct s_14202f6d0_40 *v6;
    struct s_14202f6d0_41 *v7;
    struct s_14202f6d0_42 *v8;
    struct s_14202f6d0_43 *v9;
    struct s_14202f6d0_44 *v10;
    uint8_t local_10[6];

    if (*(uint8_t *)&g_14876d283 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)(g_14876cb60 + ((uint64_t)*(uint32_u *)&g_14876aa30 << 3));
    if (v2 != NULL) {
        v3 = (struct s_14202f6d0_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v2->f0x1c_16;
            *(uint32_u *)local_10 = v2->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v3, local_10, 259);
        }
    }
    v4 = *(ptr_u *)&g_14876cc40;
    if (v4 != NULL) {
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            sub_144dbce00(v1, 0, v4, local_10, 259);
        }
    }
    v5 = *(uint32_u *)&g_14876aa30;
    v6 = *(ptr_u *)(*(uint64_u *)(g_14876cac0 + (v5 << 3)) + 40);
    if (v6 != NULL) {
        v7 = (struct s_14202f6d0_41 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v6->f0x16_16;
            *(uint32_u *)local_10 = v6->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v7, local_10, 259);
            v5 = *(uint32_u *)&g_14876aa30;
        }
    }
    v8 = *(ptr_u *)(g_14876cba0 + (v5 << 3));
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            sub_144dbce00(v1, 0, v8, local_10, 259);
            v5 = *(uint32_u *)&g_14876aa30;
        }
    }
    v9 = *(ptr_u *)(g_14876cbd0 + (v5 << 3));
    if (v9 != NULL) {
        v10 = (struct s_14202f6d0_44 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v9->f0x16_16;
            *(uint32_u *)local_10 = v9->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v10, local_10, 261);
        }
    }
    return;
}

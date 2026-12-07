#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420307e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420307e0(void)
{
    struct s_1420307e0_35 *v1;
    uint64_t v2;
    struct s_1420307e0_37 *v3;
    struct s_1420307e0_38 *v4;
    struct s_1420307e0_39 *v5;
    struct s_1420307e0_40 *v6;
    struct s_1420307e0_41 *v7;
    struct s_1420307e0_42 *v8;
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(uint32_u *)&g_14876aa30;
    v3 = *(ptr_u *)(*(uint64_u *)(g_14876c790 + (v2 << 3)) + 40);
    if (v3 != NULL) {
        v4 = (struct s_1420307e0_38 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v3->f0x16_16;
            *(uint32_u *)local_10 = v3->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v4, local_10, 259);
            v2 = *(uint32_u *)&g_14876aa30;
        }
    }
    v5 = *(ptr_u *)(g_14876c8a0 + ((uint64_t)(1 - (uint32_t)v2) << 3));
    if (v5 != NULL) {
        v6 = (struct s_1420307e0_40 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v5->f0x16_16;
            *(uint32_u *)local_10 = v5->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v6, local_10, 261);
            v2 = *(uint32_u *)&g_14876aa30;
        }
    }
    v7 = *(ptr_u *)(g_14876c880 + ((uint64_t)(uint32_t)v2 << 3));
    if (v7 != NULL) {
        v8 = (struct s_1420307e0_42 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v7->f0x1c_16;
            *(uint32_u *)local_10 = v7->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v8, local_10, 259);
        }
    }
    return;
}

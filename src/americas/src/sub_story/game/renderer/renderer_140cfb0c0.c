#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140cfb0c0(void)
{
    struct s_140cfb0c0_35 *v1;
    uint32_t v2;
    struct s_140cfb0c0_36 *v3;
    struct s_140cfb0c0_37 *v4;
    struct s_140cfb0c0_38 *v5;
    struct s_140cfb0c0_39 *v6;
    struct s_140cfb0c0_40 *v7;
    struct s_140cfb0c0_41 *v8;
    struct s_140cfb0c0_42 *v9;
    struct s_140cfb0c0_43 *v10;
    uint8_t local_18[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)sub_144dbcd50() == 0) {
        return;
    }
    v2 = v1->f0x8_32;
    v3 = *(ptr_u *)&g_1476af3b8;
    if (v3 != NULL) {
        v4 = (struct s_140cfb0c0_37 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v3->f0x1c_16;
            *(uint32_u *)local_18 = v3->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v4, local_18, 259);
        }
    }
    v5 = *(ptr_u *)&g_1476af3c0;
    if (v5 != NULL) {
        v6 = (struct s_140cfb0c0_39 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v5->f0x1c_16;
            *(uint32_u *)local_18 = v5->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v6, local_18, 259);
        }
    }
    if (v2 - 64 > 39) {
        return;
    }
    v7 = *(ptr_u *)&g_1476af398;
    if (v7 != NULL) {
        v8 = (struct s_140cfb0c0_41 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v7->f0x1c_16;
            *(uint32_u *)local_18 = v7->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v8, local_18, 259);
        }
    }
    v9 = *(ptr_u *)&g_1476af3d0;
    if (v9 != NULL) {
        v10 = (struct s_140cfb0c0_43 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v9->f0x1c_16;
            *(uint32_u *)local_18 = v9->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v10, local_18, 259);
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142019040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_140d3bee0.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b4730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142019040(void)
{
    void *v1;
    uint64_t v2;
    struct s_144e6cf90_0 *v3;
    struct s_142019040_42 *v4, *v8;
    struct s_142019040_44 *v5;
    struct s_142019040_45 *v6;
    struct s_144e6cf90_0 *v7;
    struct s_142019040_48 *v9;
    struct s_142019040_49 *v10;
    struct s_142019040_34 *v11;
    struct s_142019040_35 *v12;
    struct s_142019040_36 *v13, *v15, *v17;
    struct s_142019040_38 *v14;
    struct s_142019040_40 *v16;
    uint8_t local_20[6];

    if ((uint8_t)sub_1450b4730() == 0) {
        return;
    }
    if (*(uint64_u *)&g_149e6f220 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (void *)*(uint64_t __seg_gs *)0x58;
            v2 = *(uint64_u *)v1 + 4776;
            if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        }
        v3 = *(ptr_u *)&g_149e6f220;
        v4 = *(ptr_u *)v2;
        v5 = *(ptr_u *)(*(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3)) + 40);
        if (v5 != NULL) {
            v6 = (struct s_142019040_45 *)v5->f0x8_64;
            if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v5->f0x16_16;
                *(uint32_u *)local_20 = v5->f0x12_32;
                v4->f0x121a4_8 = 1;
                sub_144dbce00(v4, 0, v6, local_20, 257);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v7 = *(ptr_u *)&g_149e6fc30;
        v8 = *(ptr_u *)v2;
        v9 = *(ptr_u *)(*(uint64_u *)((void *)v7 + ((uint64_t)(uint32_t)sub_144e6cf90(v7) << 3)) + 40);
        if (v9 != NULL) {
            v10 = (struct s_142019040_49 *)v9->f0x8_64;
            if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v9->f0x16_16;
                *(uint32_u *)local_20 = v9->f0x12_32;
                v8->f0x121a4_8 = 1;
                sub_144dbce00(v8, 0, v10, local_20, 257);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)&g_149e6f088;
    v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v11 != NULL) {
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v13 = (struct s_142019040_36 *)v12->f0x12a8_64;
            v13->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v13, 1, v11, local_20, 262);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)&g_149e6f048;
    if (v14 != NULL) {
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v15 = (struct s_142019040_36 *)v12->f0x12a8_64;
            v15->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v15, 0, v14, local_20, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)&g_149e6efe8;
    if (v16 != NULL) {
        if ((uint16_t)((uint32_t)v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v17 = (struct s_142019040_36 *)v12->f0x12a8_64;
            v17->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v17, 0, v16, local_20, 259);
        }
    }
    return;
}

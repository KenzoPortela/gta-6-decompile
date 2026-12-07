#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9eeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e810.h"
#include "americas/src/sub_story/game/vfx/vfx_1415060c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141b9eeb0(void *a1, struct s_140a9e810_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v6;
    bool v2;
    struct s_141b9eeb0_34 *v3, *v5;
    struct s_1452b8c20_3 *v4;
    uint64_t v7, v10;
    struct s_14517acd0_3 *v8;
    uint32_t v9;
    struct s_140a9e810_2 *v11;
    struct s_140a9e810_16 *v12;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a7;
    v2 = a3 == NULL;
    if (!v2) {
        if (*(uint8_t *)&g_148770340 != 1 || *(uint8_t *)&g_14765a6d8 != 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            local_68 = (uint64_t)a3;
            sub_1452b8c20(v3->f0x12a8_64, 1, &local_68, 0, 0, 0, 0, 0);
        } else {
            v4 = *(ptr_u *)&g_149188b78;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            local_68 = (uint64_t)a3;
            sub_1452b8c20(v5->f0x12a8_64, 1, &local_68, v4, 0, 0, 0, 1);
        }
    }
    v6 = (void *)a8;
    if (v1 == NULL) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)v1;
    }
    v8 = (struct s_14517acd0_3 *)a6;
    v9 = a5;
    local_68 = v7;
    if (v6 == NULL) {
        v10 = 0x3f8000003f800000;
    } else {
        v10 = *(uint64_u *)v6;
    }
    v11 = *(ptr_u *)&g_147b977a8;
    local_60 = v10;
    local_58 = 0xbf8000003f800000;
    local_48 = 0x3f800000bf800000;
    v12 = (struct s_140a9e810_16 *)sub_140a9e810(a1, a2, v11, v8, (uint8_t)a4, v9, &local_68, &local_60, &local_48, &local_58);
    if (v2) {
        return (uint64_t)v12;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (*(uint8_t *)((void *)v12 + 0x1237c) == 1) {
        *(uint8_t *)((void *)v12 + 0x1237c) = 0;
    }
    return (uint64_t)v12;
}

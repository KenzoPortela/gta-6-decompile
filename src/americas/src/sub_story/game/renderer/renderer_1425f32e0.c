#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f32e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e810.h"
#include "americas/src/sub_story/game/vfx/vfx_1415060c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/audio/audio_141b9eeb0.h"
#include "americas/src/sub_story/game/audio/audio_141b9f0c0.h"
#include "americas/src/sub_story/game/animation/animation_1420c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc310.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fd4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425f32e0(struct s_1425f32e0_0 *a1, void *a2, struct s_140a9e810_1 *a3, struct s_1425f32e0_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1428fc310_3 *v1;
    void *v2;
    uint64_t v3, v9, v10, v17;
    struct s_1425f32e0_37 *v4;
    struct s_1406fdc30_3 *v5;
    struct s_1425f32e0_35 *v6, *v13, *v15;
    struct s_1425f32e0_38 *v7;
    uint32_t v8, v12;
    struct s_1425f32e0_40 *v11;
    struct s_1425f32e0_42 *v14;
    struct s_1425f32e0_43 *v16;
    uint128_t local_68;
    uint32_t local_50;
    uint16_t local_4c;
    uint8_t local_48[6];

    v1 = *(ptr_u *)&g_149aa54d8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    sub_1428fc310(&g_147b974c0, *(uint64_u *)v3, 0xe9ad7a01, v1);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)&g_149aa54d8;
    v5 = (struct s_1406fdc30_3 *)a5;
    v6 = *(ptr_u *)v3;
    local_4c = v4->f0x16_16;
    local_50 = v4->f0x12_32;
    v7 = (struct s_1425f32e0_38 *)v4->f0x8_64;
    if (v7 != NULL && (uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6->f0x121a4_8 = 1;
        *(uint16_u *)&local_48[4] = local_4c;
        *(uint32_u *)local_48 = local_50;
        sub_144dbce00(v6, 1, v7, local_48, 261);
    }
    sub_1406fdc30(a2 + 864, a2 + 1264, a2 + 1328, v5, *(uint64_u *)&g_148767570);
    sub_141b9f0c0();
    v8 = *(uint8_t *)&g_14ab6cbd8 == 0 ? ((uint32_t)a1->f0x244_8 & 1) | 0x16 : 24;
    v9 = sub_1428fd4a0(v8);
    v10 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&g_14693ff88;
    local_68 = 0;
    sub_141b9eeb0(a2, a3, a4, v10, v8, v9, __unset(stack_38), __unset(stack_40));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (struct s_1425f32e0_40 *)a4->f0x8_64;
    v12 = a6;
    if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v13 = *(ptr_u *)v3;
        *(uint16_u *)&local_48[4] = a4->f0x1c_16;
        *(uint32_u *)local_48 = a4->f0x18_32;
        v13->f0x121a4_8 = 1;
        sub_144dbce00(v13, 0, v11, local_48, 259);
    }
    *(uint8_t *)(g_147659950 + v12) = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)&g_149aa54d8;
    v15 = *(ptr_u *)v3;
    v16 = (struct s_1425f32e0_43 *)v14->f0x8_64;
    if ((v16->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v16->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v15->f0x121a4_8 = 1;
        *(uint32_u *)local_48 = 0xffffffff;
        *(uint16_u *)&local_48[4] = 0xffff;
        v17 = (uint64_t)local_48;
    } else {
        if ((uint16_t)(v16->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_48[4] = v14->f0x16_16;
        *(uint32_u *)local_48 = v14->f0x12_32;
        v15->f0x121a4_8 = 1;
        v17 = (uint64_t)local_48;
    }
    sub_144dbce00(v15, 0, v16, v17, 259);
    return;
}

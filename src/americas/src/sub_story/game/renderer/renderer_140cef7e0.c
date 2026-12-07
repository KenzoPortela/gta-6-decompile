#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cef7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035cc0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14061b9b0.h"
#include "americas/src/sub_story/game/physics/physics_14082c770.h"
#include "americas/src/sub_story/game/script/script_140c21050.h"
#include "americas/src/sub_story/game/task/ai_140c4ce50.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5ae70.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d490.h"
#include "americas/src/sub_story/game/renderer/renderer_142030a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/renderer/renderer_143295ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/UNDERWATER.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f1830.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455af5b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140cef7e0(struct s_140cef7f0_0 *a1)
{
    return sub_140cef7f0(a1);
}

uint64_t sub_140cef7f0(struct s_140cef7f0_0 *a1)
{
    uint64_t v1, v8, v9;
    struct s_140cef7f0_35 *v2, *v5;
    struct s_140cef7f0_38 *v3;
    struct s_140cef7f0_39 *v4;
    struct s_140cef7f0_43 *v6;
    struct s_140cef7f0_44 *v7;
    uint8_t local_20[6];
    uint8_t local_18[6];

    sub_1452151f0(a1, 66, 1);
    if ((~a1->f0x73a0_8 & 0x18) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v2 = *(ptr_u *)v1;
        v3 = *(ptr_u *)(*(uint64_u *)(sub_144e6b070() + 8) + 40);
        if (v3 != NULL) {
            v4 = (struct s_140cef7f0_39 *)v3->f0x8_64;
            if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v3->f0x16_16;
                *(uint32_u *)local_20 = v3->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v4, local_20, 257);
            }
        }
        sub_143565230(0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(ptr_u *)v1;
        v6 = *(ptr_u *)(*(uint64_u *)(sub_144e6b070() + 8) + 40);
        if (v6 != NULL) {
            v7 = (struct s_140cef7f0_44 *)v6->f0x8_64;
            if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_18[4] = v6->f0x16_16;
                *(uint32_u *)local_18 = v6->f0x12_32;
                v5->f0x121a4_8 = 1;
                sub_144dbce00(v5, 0, v7, local_18, 271);
            }
        }
    }
    if (*(uint8_t *)&g_146ba7cd0 == 1) {
        sub_14359ded0();
    }
    sub_142030a80(0);
    sub_141f6d490(0);
    sub_140035cc0();
    sub_140f5af20();
    sub_140c21050();
    sub_14082c770();
    sub_14261ea60();
    sub_142760ec0();
    sub_145003da0();
    sub_142624040();
    if ((uint8_t)sub_144dbcd50() != 0) {
        if (1.0f > as_f32((uint32_t)sub_1455af5b0())) {
            v8 = *(uint64_u *)&g_14a9228d0;
            v9 = *(uint64_u *)&g_14a9228e0;
            if (((v9 == 0) | (v8 == 0)) == 0) {
                sub_1439f3f80(v8, v9);
            }
        }
    }
    sub_14061b9b0(66);
    return sub_143295c10(66);
}

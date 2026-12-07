#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140168c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_145024190.h"
#include "americas/src/sub_story/game/scene/scene_145024380.h"
#include "americas/src/sub_story/game/audio/audio_145024b00.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140168c50(void)
{
    sub_140168c60();
    return 1;
}

void sub_140168c60(void)
{
    sub_1452578f0(&g_149296500, &g_14a1eb088);
    sub_140168c90();
    sub_145024190();
    sub_145024380(); return;
}

void sub_140168c90(void)
{
    uint64_t v1, v7;
    struct s_140168c90_36 *v2;
    uint128_t v3, v4, v5, v6;
    struct s_140168c90_34 *v8;
    uint8_t local_228[104];

    if (*(uint32_u *)&g_1492964d4 == 0) {
        *(v256_u *)&local_228[25] = v256(0, 0, 0, 0);
        *(v256_u *)local_228 = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)&g_14ab77670;
        *(uint32_u *)&local_228[88] = 109;
        *(uint128_u *)&local_228[60] = 0;
        *(uint64_u *)&local_228[76] = 0;
        *(uint32_u *)&local_228[84] = 16;
        *(uint32_u *)&local_228[92] = 2;
        *(uint64_u *)&local_228[96] = v1;
        v2 = (struct s_140168c90_36 *)sub_145024b00(local_228);
        if (v2 != NULL) {
            *(uint32_u *)&g_1492964d4 = v2->f0x14_32;
        }
    }
    v3 = *(uint128_t *)&g_14a15dff0;
    v4 = v_fsub32x4(v3, *(uint128_u *)&g_1492964e0);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 25.0f)) {
        return;
    }
    *(uint32_u *)&g_1492964d0 = 0;
    *(uint128_t *)&g_1492964e0 = v3;
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_228[32] = v3;
    *(uint64_u *)&local_228[48] = 0;
    *(uint8_t *)&local_228[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)&g_14ab77670;
    *(uint32_u *)&local_228[88] = 109;
    *(uint128_u *)&local_228[60] = 0;
    *(uint64_u *)&local_228[76] = 0;
    *(uint32_u *)&local_228[84] = 16;
    *(uint32_u *)&local_228[92] = 2;
    *(uint64_u *)&local_228[96] = v7;
    v8 = (struct s_140168c90_34 *)sub_1452afc90(local_228);
    if (v8 != NULL) {
        *(uint32_u *)&g_1492964d0 = v8->f0x14_32;
    }
    return;
}

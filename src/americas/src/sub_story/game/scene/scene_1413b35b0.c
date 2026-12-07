#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413b35b0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/system/system_14032a8a0.h"
#include "americas/src/sub_story/game/system/system_14032a920.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1413b35b0(struct s_1413b35c0_0 *a1, uint128_t a2, uint8_t a3)
{
    sub_1413b35c0(a1, a2, a3); return;
}

void sub_1413b35c0(struct s_1413b35c0_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_1413b35c0_33 *v1;
    uint128_t v2, v3;
    uint16_t v4;
    struct s_1413b35c0_34 *v5;
    struct s_1413b35c0_35 *v6;
    uint8_t local_1058[48];
    uint8_t local_1028[4096];

    __chkstk();
    sub_144e52aa0(local_1058, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1028, 4096);
    v1 = (struct s_1413b35c0_33 *)sub_144da31b0(a1);
    if (v1 == NULL) {
        sub_144e529a0(local_1058);
        return;
    }
    v2 = a1->f0x88_32;
    if (a3 != 0) {
        v3 = 0xc2c80000;
    } else {
        v3 = v2;
    }
    sub_144e63040(v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != 1.0f), 0, 32), v3, v2));
    v4 = a1->f0x90_16;
    if (v4 != 0xffff) {
        v5 = (struct s_1413b35c0_34 *)sub_1451d3c80(sub_144da4590(), v4);
        if (v5 != NULL) {
            sub_14032a920(v5->f0x45e_16, a2);
            sub_144e529a0(local_1058);
            return;
        }
    }
    v6 = (struct s_1413b35c0_35 *)sub_144da31b0(a1);
    sub_1450c2ba0(v6->f0x7e_8, v6->f0xd4_16, a2);
    sub_144e529a0(local_1058);
    return;
}

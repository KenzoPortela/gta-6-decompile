#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ceeca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/renderer/renderer_14570de20.h"

__regs_t sub_140ceeca0(void)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_140ceecc0)(  &v2);
    if ((uint8_t)v1 == 0) {
        return __tailcall(sub_14570de20());
    }
    return __regs(  v1,   v2);
}

int8_t sub_140ceecc0(void)
{
    struct s_140ceecc0_32 *v1;
    uint32_t v2, v5, v6, v7, v13;
    struct s_140ceecc0_33 *v3;
    uint64_t v4, v11, v12;
    struct s_140ceecc0_34 *v8;
    struct s_140ceecc0_35 *v9;
    int64_t v10;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140ceecc0_33 *)sub_144e23c00(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_140c89640(v3->f0x48_32);
    if ((uint32_t)v4 == 0) {
        return 0;
    }
    v5 = *(uint32_u *)&g_147eff494;
    if (v5 == (uint32_t)v4) {
        v6 = v2;
    } else {
        if (v5 == 0) {
            sub_14570de20();
            v4 = (uint32_t)v4;
            v6 = v1->f0x9c_32;
        } else {
            v6 = v2;
        }
        *(uint32_u *)&g_147eff494 = v4;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = (struct s_140ceecc0_34 *)sub_144da10f0(v6);
    if (v8 != NULL) {
        v9 = (struct s_140ceecc0_35 *)sub_1452dd690(v8->f0x650_64);
        if (v9 != NULL) {
            v10 = sub_1413397d0(v9->f0x1a0_32, v9->f0x1f0_8);
            if (v10 != 0) goto L_b15;
        }
    }
    v11 = sub_144f3aef0(v6);
    if (v11 != 0) {
        v12 = sub_1450e52e0(v11 + 16, 45);
        v10 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v12, 45);
        if (5.0f > (float)v10 * 0.001f) goto L_b15;
    }
    if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
        local_38 = u128(0x45c8000045c80000, 0x45c8000045c80000);
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, local_48);
        v10 = sub_144ef66d0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24), v1, 0x25000000, local_48, &local_38, 0);
        if ((int32_t)v10 > 0) goto L_b15;
    }
    v13 = *(uint32_u *)&g_147eff490;
    if (v13 == 0 || (int32_t)(v7 - v13 - 5000) < 1) {
        *(uint32_u *)&g_147eff490 = 0;
        *(uint8_t *)&g_147eff498 = 0;
        v10 = v13;
        return 1;
    }
    v10 = v13;
L_b15:
    *(uint32_u *)&g_147eff490 = v7;
    *(uint8_t *)&g_147eff498 = 1;
    return 1;
}

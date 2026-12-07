#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144423270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_140646a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/peds/peds_1424d3470.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/animation/animation_144423200.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"

int32_t class_1466059f0::vf4(struct s_14002dec0_36 *a2)
{
    uint64_t v1, v13, v17;
    uint32_t v2, v4, v8, v12;
    struct s_144423270_32 *v3;
    struct s_144423270_33 *v5;
    struct s_144f01450_0 *v6;
    struct s_1416f6a70_0 *v7;
    struct s_144423270_34 *v9;
    struct s_140646a90_0 *v10;
    struct s_144423270_35 *v11;
    struct s_144423270_36 *v14;
    struct s_144423270_37 *v15;
    void *v16;
    uint128_t v18, v19;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32)));
    if (v1 == 0) {
        v2 = 0;
    L_b17:
        return v2;
    }
    v3 = (struct s_144423270_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144423270_33 *)sub_144ef6110(v4);
    v6 = (struct s_144f01450_0 *)sub_144f013e0(v4);
    if (((v6 == NULL) | (v5 == NULL)) != 0) {
        return 0;
    }
    v7 = (struct s_1416f6a70_0 *)sub_144f81f90(v5->f0x128_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v3->f0x9c_32;
    v9 = (struct s_144423270_34 *)sub_144da10f0(v8);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_140646a90_0 *)sub_144f3ea40(((struct class_146628a10 *)(v9->f0x650_64)), 114);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_144423270_35 *)sub_144e23bb0(v8);
    if (v11 == NULL) {
        return 0;
    }
    v12 = this->f0x18_32;
    if (v12 != 0 && v12 != 3) {
        if ((v11->f0x10_8 & 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140646a90(v10) != 0) {
            return 0;
        }
    }
    v13 = sub_145130f70(v11, 0);
    if (v13 == 0) {
        v2 = 0;
    } else {
        sub_142cc3ee0(a2->f0x80_64);
        v14 = (struct s_144423270_36 *)sub_1416f6a70(v7, ((void *)(v1)));
        if (v14 != NULL) {
            v15 = (struct s_144423270_37 *)sub_144f1f810(v14->f0x24_32);
            if (v15 != NULL) {
                v16 = (void *)sub_144f93d60(v15->f0x24_32, ((void *)(v15->f0x28_64)), 46);
                if (v16 != NULL) {
                    v17 = sub_14164f0d0(v6);
                    sub_144f92060(v13, ((struct s_1401a1ca0_37 *)(&local_48)));
                    sub_1424d3470(&local_58, this->f0x18_32, v16, (uint8_t)v17);
                    v18 = local_48;
                    v19 = local_58;
                    v2 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xbe800000be800000, 0xbe800000be800000)), v19) & v_fcmp_ole32x4(v19, v_fadd32x4(v18, u128(0x3e8000003e800000, 0x3e8000003e800000)))) & 7) == 0;
                    goto L_b17;
                }
            }
        }
        v2 = 0;
    }
    return v2;
}

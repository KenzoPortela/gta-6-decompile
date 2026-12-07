#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142037c40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

int8_t class_146477180::vf5()
{
    struct s_142037c40_32 *v1;
    struct s_142037c40_33 *v2;
    struct s_142037c40_36 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6;
    struct s_142037c40_34 *v7;
    struct s_142037c40_35 *v8;
    struct s_142037c40_37 *v9;
    uint16_t v10;
    uint128_t v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142037c40_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    v2 = (struct s_142037c40_33 *)sub_144fe0500(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140447980(v2) != 0) {
            v3 = (struct s_142037c40_36 *)sub_1408e7d50(v2->f0x20_32);
            if (v3 != NULL) {
                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_58, &local_48);
                v4 = v3->f0x174_32;
                v5 = (void *)v3->f0x178_64;
                local_68 = local_48;
                v6 = ((uint64_t)(sub_143027a80(v4, v5, &local_68, 0)));
                if (v6 != 0) goto L_b8;
            }
        }
    }
    v7 = (struct s_142037c40_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_142037c40_35 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 366);
    if (v8 == NULL) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144f3a220(v8->f0x1d0_32)));
    if (v6 == 0) {
        return 0;
    }
L_b8:
    v9 = (struct s_142037c40_37 *)this->f0x8_64;
    v10 = v1->f0xf8_16;
    v11 = sub_145255c10(v10, v9->f0x10_32, v9->f0x14_32);
    v12 = sub_145255c10(v10, v9->f0x18_32, v9->f0x1c_32);
    sub_14342a160(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 24)), ((void *)(v6)), v11, v12);
    return 1;
}

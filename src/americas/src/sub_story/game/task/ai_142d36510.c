#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d36510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb950.h"
#include "americas/src/sub_story/game/scene/scene_142dfbaa0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"

int32_t class_146373ff0__vf38(uint64_t a1, struct s_142d36510_1 *a2, struct s_142d36510_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v8;
    struct s_142d36510_33 *v4;
    struct s_144f3ea40_0 *v5;
    struct s_142d36510_34 *v6;
    struct s_142d36510_35 *v7;
    struct s_142d36510_32 *v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[16];

    v1 = a2->f0x9c_32;
    v2 = sub_140de5ee0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    if ((uint8_t)sub_145440dc0(v1) == 0) {
        v4 = (struct s_142d36510_33 *)sub_144da10f0(v1);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_144f3ea40_0 *)v4->f0x650_64;
        if (sub_145203960(v5, v4->f0x660_64, 364, 1) == 0) {
            return v3;
        }
        v6 = (struct s_142d36510_34 *)sub_144f3ea40(v5, 364);
        if (v6 != NULL) {
            v7 = (struct s_142d36510_35 *)v6->f0x128_64;
            if (v7 != NULL) {
                v8 = sub_144f3aef0(v7->f0x9c_32);
                if (v8 != 0) {
                    if ((uint32_t)sub_14068e100(v8 + 1232, 75) != 0) {
                        return v3;
                    }
                }
            }
        }
        v3 = 0;
    } else {
        sub_14055a8d0(a3->f0x0_64, a3->f0x8_32, local_30);
        v9 = (struct s_142d36510_32 *)sub_14055a9a0(local_30);
        if (v9 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 2)   != 0) {
                if (sub_142dfbaa0(v9, a2) != 0) {
                    local_58 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_58, &local_48);
                    local_68 = local_48;
                    v3 = ((uint64_t)&local_48 & 0xffffffffffffff00) | (uint8_t)(sub_142dfb950(v9, &local_68, 3.4028235e38f) != 0);
                }
            }
        }
    }
    return v3;
}

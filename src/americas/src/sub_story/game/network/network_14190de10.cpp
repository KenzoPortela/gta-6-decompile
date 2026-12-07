#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190de10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/stats/stats_14112f200.h"
#include "americas/src/sub_story/game/renderer/renderer_1411870f0.h"
#include "americas/src/sub_story/game/audio/audio_1412b5c90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/network/network_1457dca50.h"

int32_t class_1465ca6a0::vf5(uint64_t a2, struct s_14112f7d0_2 *a3)
{
    uint64_t rbx;
    struct s_14190de10_32 *v1;
    uint32_t v2, v4, v8, v11;
    struct s_14190de10_34 *v3;
    struct s_14027f120_0 *v5;
    uint128_t v6;
    uint64_t v7, v9, v10;
    uint32_t local_5c;

    v1 = (struct s_14190de10_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a3->f0x8_64)));
    if ((uint8_t)sub_1411870f0(((struct class_146600350 *)(*(uint64_u *)(this->f0x8_64 + 16))), ((struct s_1400704c0_1 *)(a3->f0x20_64))) != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14190de10_34 *)sub_144fa1050(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2))));
        local_5c = 0;
        if ((uint8_t)sub_14027f120(v5, 0xaf65ca97, &local_5c) == 0) {
            ((void (*)(FD_ANYARGS))sub_1451ce040)(v3->f0x8_64,   &v6);
        } else {
            v6 = local_5c;
        }
        v7 = sub_1457dca50(((struct class_146600350 *)(*(uint64_u *)(this->f0x8_64 + 8))), ((struct s_1400704c0_1 *)(a3->f0x20_64)));
        v8 = this->f0x18_32;
        v9 = sub_1412b5e40(v8, v6, 0.15f, 1, (uint8_t)v7);
        v10 = sub_1412b5e40(v8, v6, 0.15f, 0, (uint8_t)v7);
        v11 = *(uint32_u *)&g_14abbef44;
        if (this->f0x1c_32 != v11) {
            this->f0x18_32 = v6;
            this->f0x1c_32 = v11;
        }
        v4 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)v10);
    }
    return v4;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142094d20.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/scene/scene_143cfdd80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/physics/physics_1453181e0.h"
#include "americas/src/sub_story/game/physics/physics_1457c1680.h"

int32_t sub_142094d20(struct s_142094d20_0 *a1)
{
    uint64_t rbx;
    struct s_142094d20_32 *v1;
    uint64_t v2, v3, v6, v8, v11;
    uint32_t v4;
    void *v5, *v10;
    struct s_142094d20_33 *v7;
    struct s_1400746e0_0 *v9;
    struct s_142094d20_34 *v12;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_142094d20_32 *)sub_144e98af0(a1->f0x8_64);
    v2 = sub_144e98ae0(v1->f0x170_64);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = a1->f0x54c_32;
    if (v4 != 0) {
        local_50 = v2;
        v5 = (void *)a1->f0x550_64;
        v6 = (uint64_t)v4 << 3;
        v7 = (struct s_142094d20_33 *)local_50;
        v8 = 0;
        do {
            v9 = (struct s_1400746e0_0 *)sub_144e25940(v1->f0x170_64, v1->f0x1a0_64);
            v10 = v5 + v8;
            if ((uint8_t)sub_1400746e0(v9, *(uint32_u *)v10, &local_44) == 0) goto continue_b10;
            v11 = sub_1453181e0(v7->f0x78_64, local_44);
            if ((uint8_t)sub_140615870(v7, (uint32_t)v11) != 0) {
                sub_143cfdd80(a1, (uint32_t)v11, 0);
            }
            v12 = (struct s_142094d20_34 *)local_50;
            if ((uint8_t)sub_14048f6d0(v12->f0x12c_32, v12->f0x130_64, (uint32_t)v11) != 0) {
                sub_1457c1680(local_50, (uint32_t)v11, *(uint32_u *)(v10 + 4));
            } else {
                v3 = 0;
            }
        continue_b10:
            v8 = v8 + 8;
        } while (v6 != v8);
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    } else {
        v3 = 0;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

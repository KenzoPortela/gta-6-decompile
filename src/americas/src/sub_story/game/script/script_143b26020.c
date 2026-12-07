#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143b26020.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"

void sub_143b26020(struct s_143b26020_0 *a1)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_9a0[16];
    uint8_t local_990[2400];

    v1 = *(uint32_u *)&g_1492722c4;
    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 300;
    if (v1 == 0) {
        sub_140004b40(&g_149f13f48);
        *(ptr_u *)&local_9a0[8] = local_990;
        *(uint64_u *)local_9a0 = 300;
        sub_1452578f0(local_9a0, &g_14928dc50);
        sub_144d9dab0(&g_149f13f48);
        sub_1452578f0(a1, local_9a0);
        *(uint32_u *)&local_9a0[4] = 0;
        v2 = *(uint64_u *)&local_9a0[8];
        if ((uint64_t)local_990 != v2 && v2 != 0) {
            sub_144d9c130(v2);
        }
    } else {
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = sub_1401a3430(*(uint32_u *)(g_1492722c8 + v4));
            if (v5 == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            *(uint32_u *)local_9a0 = 0x3fffff;
            sub_1400bf810(v6, local_9a0, 0);
            v7 = *(uint32_u *)local_9a0;
            if ((uint32_t)sub_145024890(a1->f0x4_32, a1->f0x8_64, v7) == -1) {
                sub_140058f30(a1, v7);
            }
        continue_b5:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

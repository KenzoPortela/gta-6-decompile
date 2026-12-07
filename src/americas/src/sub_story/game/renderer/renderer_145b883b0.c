#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b883b0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/network/network_1414716f0.h"
#include "americas/src/sub_story/game/network/network_1416ee990.h"
#include "americas/src/sub_story/game/task/ai_1419f1a00.h"
#include "americas/src/sub_story/game/scene/scene_141d986a0.h"
#include "americas/src/sub_story/game/network/network_1441e45a0.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"
#include "americas/src/sub_story/game/network/network_14553f3a0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88500.h"

int32_t sub_145b883b0(struct s_145b883b0_0 *a1, struct s_145b883b0_1 *a2)
{
    uint64_t v1, v4, v5, v7;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint16_t v6;
    uint32_t v8;
    uint8_t local_a8[4];
    uint32_t local_a4;
    uint8_t local_a0[6];
    uint8_t local_98[128];

    sub_144f1fc30(a2);
    v1 = a1->f0x8_64;
    if (v1 == -1) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb48a0;
        v3 = 1;
        v4 = 189;
        v5 = 0x73cb8440;
    } else {
        *(v256_u *)&local_98[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        local_a4 = 128;
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_146793cf8))(v1, local_98, &local_a4)   == 0) {
            sub_145b884d0(local_a0, local_98);
            v6 = *(uint16_u *)&local_a0[4];
            if (v6 == 0) {
                return 0;
            }
            sub_144f1fb40(local_a8);
            sub_145b88500(local_a8);
            sub_1416eea00(a2, local_a8, v6);
            v7 = sub_14553f3a0(a2->f0x0_32, a2->f0x4_16);
            v8 = v7;
            if ((uint8_t)v7 == 0) {
                sub_1457d1ec0(&g_146cb48a0, 1, 207, 0x8c432cbd);
            }
            return v8;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146cb48a0;
        v3 = 1;
        v4 = 197;
        v5 = 0x7e118fce;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

struct s_141d986a0_0 *sub_145b884d0(struct s_141d986a0_0 *a1, struct s_141d986a0_1 *a2)
{
    sub_144f1fb40(a1);
    sub_141d986a0(a1, a2);
    return a1;
}

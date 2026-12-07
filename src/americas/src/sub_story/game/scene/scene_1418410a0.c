#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418410a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1404e0da0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_1411d0210.h"
#include "americas/src/sub_story/game/network/network_1411d04f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0530.h"
#include "americas/src/sub_story/game/network/network_1411d05a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0670.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_1418410a0(struct s_141841110_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_58[72];

    sub_1418410e0(a2, local_58);
    v1 = strlen(local_58);
    return sub_141841110(a1, "Content-Length", local_58, (uint32_t)v1);
}

void sub_1418410e0(uint64_t a1, void *a2)
{
    sub_144fcb2d0(a2, 64, "%I64u", a1);
    return;
}

int32_t sub_141841110(struct s_141841110_0 *a1, struct s_141841110_1 *a2, struct s_144db9200_0 *a3, uint32_t a4)
{
    uint64_t rbp;
    uint8_t v1;
    uint64_t v2, v3, v4, v7, v8;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    uint32_t v9;
    uint32_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint8_t local_138[256];

    v1 = a1->f0x1e08_8;
    if (v1 != 0) {
        if (v1 > 9) {
            local_150 = 0;
            local_158 = 0x84a65c03;
            v2 = (uint64_t)&g_146cb4798;
            v3 = 1;
            v4 = 1283;
        } else {
            if (a2 == NULL) {
                v5 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v6 = 1;
                v7 = 1284;
                v8 = 0xe6e17f14;
                sub_1457d1ec0(v5, v6, v7, v8);
                return 0;
            }
            if (a2->f0x0_8 == 0) {
                v5 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v6 = 1;
                v7 = 1285;
                v8 = 0xcabeddf7;
                sub_1457d1ec0(v5, v6, v7, v8);
                return 0;
            }
            if (a3 == NULL) {
                v5 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v6 = 1;
                v7 = 1286;
                v8 = 0x1e720953;
                sub_1457d1ec0(v5, v6, v7, v8);
                return 0;
            }
            if (a4 == 0) {
                v5 = (struct s_1457d1ec0_0 *)&g_146cb4798;
                v6 = 1;
                v7 = 1287;
                v8 = 0xf97ea048;
                sub_1457d1ec0(v5, v6, v7, v8);
                return 0;
            }
            if ((uint8_t)sub_1411d0670(sub_1452d5b70(a1->f0x80_64, a1->f0x9c_32), a2) == 0) {
                sub_1411d05a0(local_138, a2, 256);
                if ((uint8_t)sub_1411d04f0((void *)a1 + 128, local_138) != 0) {
                    if ((uint8_t)sub_1411d04f0((void *)a1 + 128, ": ") != 0) {
                        if ((uint8_t)sub_1411d0530((void *)a1 + 128, a3, a4) != 0) {
                            if ((uint8_t)sub_1411d04f0((void *)a1 + 128, "\r\n") != 0) {
                                v9 = (rbp & 0xffffffffffffff00) | 1;
                                sub_1411d04e0(a1->f0x1f98_64, a2, a3, a4);
                                return v9;
                            }
                        }
                    }
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4798, 1, __noarg, 1297, 0x566fd982, 8, a2);
                v9 = 0;
                sub_1411d04e0(a1->f0x1f98_64, a2, a3, a4);
                return v9;
            }
            local_148 = (uint64_t)a2;
            local_150 = 8;
            local_158 = 0xed542746;
            v2 = (uint64_t)&g_146cb4798;
            v3 = 1;
            v4 = 1289;
        }
        sub_1402675a0(v2, v3, __noarg, v4, local_158, local_150);
        return 0;
    }
    v5 = (struct s_1457d1ec0_0 *)&g_146cb4798;
    v6 = 1;
    v7 = 1281;
    v8 = 0x5e4d2b66;
    sub_1457d1ec0(v5, v6, v7, v8);
    return 0;
}

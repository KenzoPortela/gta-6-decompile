#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ddac00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_1455e0aa8.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3ae20.h"

int32_t sub_141ddac00(void *a1, void *a2, struct s_141ddac00_2 *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6, v7, v8;
    int32_t v5;
    uint16_t v9;
    uint32_t v10, v12;
    bool v11;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint16_t local_12;

    if (a1 == NULL) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4af0;
        v2 = 1;
        v3 = 238;
        v4 = 0xce3ac7ee;
    } else {
        if (a2 != NULL) {
            if (a3 != NULL) {
                if (a3->f0x0_32 != 1) {
                    return sub_145c3ae20(a3, a1, a2);
                }
                sub_1457d1ec0(&g_146cb4af0, 1, 240, 0x5bd70b18);
                goto L_b13;
            }
            v5 = (uint32_t)sub_1455e0aa8();
            if (v5 < 0) {
                local_28 = v5;
                local_30 = 5;
                local_38 = 0xe338cec3;
                v6 = (uint64_t)&g_146cb4af0;
                v7 = 4;
                v8 = 252;
                sub_1402675a0(v6, v7, __noarg, v8, local_38, local_30);
                return 0;
            }
            v9 = local_12;
            *(uint16_u *)a1 = v9;
            *(uint16_u *)a2 = v9;
            return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4af0;
        v2 = 1;
        v3 = 239;
        v4 = 0xf922821a;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    if (a3 == NULL) {
        return 0;
    }
L_b13:
    a3->f0x4_32 = 0xffffffff;
    v10 = atomic_cas32((uint64_t)a3, 1, 2);
    v11 = v10 == 1;
    v12 = v11 ? 1 : (uint64_t)v10;
    if (v10 != 1) {
        local_28 = v12;
        local_30 = 3;
        local_38 = 0x2ac1ef23;
        v6 = (uint64_t)&g_146dd5b58;
        v7 = 1;
        v8 = 133;
        sub_1402675a0(v6, v7, __noarg, v8, local_38, local_30);
    }
    return 0;
}

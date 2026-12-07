#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143dda010.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/stats/stats_1414d8810.h"
#include "americas/src/sub_story/game/network/network_141921040.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void *sub_143dda010(uint32_t a1, uint32_t a2)
{
    struct s_143dda010_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5;
    struct s_143dda010_33 *v6;
    uint32_t v7;

    v1 = (struct s_143dda010_32 *)sub_141921040(a1);
    if (v1 == NULL) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v3 = 5;
        v4 = 1636;
        v5 = 0x6dc0f759;
    } else {
        v6 = *(ptr_u *)((void *)v1 + (uint64_t)v1->f0x60_32 * 24 + 48);
        if (v6 == NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1637, 0xd875d028, 819, *(uint32_u *)40, a1, a2);
            v2 = (struct s_1457d1ec0_0 *)&g_146c31f30;
            v3 = 1;
            v4 = 1637;
            v5 = 0x5ca5bf6c;
        } else {
            v7 = v6->f0x2c_32;
            if (v7 > a2) {
                return (void *)v1;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1638, 0xf052a118, 0x3333, v6->f0x28_32, a1, a2, v7);
            v2 = (struct s_1457d1ec0_0 *)&g_146c31f30;
            v3 = 1;
            v4 = 1638;
            v5 = 0xf297a6f5;
        }
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return NULL;
}

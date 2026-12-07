#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140af53e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/audio/audio_1451e17c0.h"

void sub_140af53e0(uint64_t a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    sub_140af53f0(__noarg, a2, a3, a4); return;
}

void sub_140af53f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v8, v11, v14;
    uint64_t v4, v6, v7, v9, v10, v12, v13;
    uint8_t local_18[12];

    if (*(uint8_t *)&g_148562624 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148406240;
    if ((v1 & 0x1fffffff) == 0) {
        if (*(uint8_t *)&g_1498cc2a5 != 1) {
            return;
        }
        *(ptr_u *)local_18 = (void *)&g_146ade8d0;
        *(uint32_u *)&local_18[8] = 4;
        sub_1402eaeb0(&g_148406240, local_18, 0, (a4 & 0xffffffffffffff00) | 2, 0);
        v2 = *(uint32_u *)&g_148406240;
        if ((v2 & 0x1fffffff) == 0) {
            return;
        }
        v3 = v2;
    } else {
        v3 = v1;
    }
    if ((uint8_t)sub_1451e17c0(v3) != 4) {
        if ((uint8_t)sub_144e3ee00(v3) != 0) {
            v4 = *(uint64_u *)&g_146ade8d0;
            v5 = *(uint32_u *)&g_148406240;
            *(uint8_t *)&g_148562624 = 1;
            v6 = sub_1402e7220(v5, v4);
            v7 = *(uint64_u *)&g_146ade8d8;
            v8 = *(uint32_u *)&g_148406240;
            *(uint64_u *)&g_148406220 = v6;
            v9 = sub_1402e7220(v8, v7);
            v10 = *(uint64_u *)&g_146ade8e0;
            v11 = *(uint32_u *)&g_148406240;
            *(uint64_u *)&g_148406228 = v9;
            v12 = sub_1402e7220(v11, v10);
            v13 = *(uint64_u *)&g_146ade8e8;
            v14 = *(uint32_u *)&g_148406240;
            *(uint64_u *)&g_148406230 = v12;
            *(uint64_u *)&g_148406238 = sub_1402e7220(v14, v13);
        }
    }
    return;
}

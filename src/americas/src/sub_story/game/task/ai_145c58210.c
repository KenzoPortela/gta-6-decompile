#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c58210.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/audio/audio_141e795d0.h"
#include "americas/src/sub_story/game/audio/audio_141e798a0.h"
#include "americas/src/sub_story/game/audio/audio_141e79e00.h"
#include "americas/src/sub_story/game/renderer/renderer_144057c50.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/task/ai_145c584c0.h"

int32_t sub_145c58210(void *a1)
{
    uint64_t v1, v2;
    uint64_t local_190;
    uint8_t local_188[20];
    uint8_t local_170[20];
    uint8_t local_158[20];
    uint8_t local_140[20];
    uint8_t local_128[20];
    uint8_t local_110[20];
    uint8_t local_f8[20];
    uint8_t local_e0[20];
    uint8_t local_c8[20];
    uint8_t local_b0[20];
    uint8_t local_98[20];
    uint8_t local_80[20];
    uint8_t local_68[36];

    *(uint64_u *)&local_188[8] = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(uint8_t *)local_188 = 1;
    *(uint64_u *)&local_170[8] = 0;
    *(uint32_u *)&local_170[16] = 0;
    *(uint8_t *)local_170 = 1;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)&local_158[16] = 0;
    *(uint8_t *)local_158 = 1;
    *(uint64_u *)&local_140[8] = 0;
    *(uint32_u *)&local_140[16] = 0;
    *(uint8_t *)local_140 = 1;
    *(uint64_u *)&local_128[8] = 0;
    *(uint32_u *)&local_128[16] = 0;
    *(uint8_t *)local_128 = 1;
    *(uint64_u *)&local_110[8] = 0;
    *(uint32_u *)&local_110[16] = 0;
    *(uint8_t *)local_110 = 1;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint8_t *)local_f8 = 1;
    *(uint64_u *)&local_e0[8] = 0;
    *(uint32_u *)&local_e0[16] = 0;
    *(uint8_t *)local_e0 = 1;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)&local_c8[16] = 0;
    *(uint8_t *)local_c8 = 1;
    *(uint64_u *)&local_b0[8] = 0;
    *(uint32_u *)&local_b0[16] = 0;
    *(uint8_t *)local_b0 = 1;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint8_t *)local_98 = 1;
    *(uint64_u *)&local_80[8] = 0;
    *(uint32_u *)&local_80[16] = 0;
    *(uint8_t *)local_80 = 1;
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint8_t *)local_68 = 1;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[32] = 0;
    v1 = sub_141e795d0(local_188, a1);
    if ((uint8_t)v1 != 0) {
        sub_141e798a0(local_188);
        sub_141e79e00(local_170);
        sub_141e7a360(local_158);
        sub_141e7a8c0(local_140);
        sub_141e7ae20(local_128);
        sub_141e7b380(local_110);
        sub_141e7b8e0(local_f8);
        sub_141e7be40(local_e0);
        sub_141e7c3a0(local_c8);
        sub_141e7c900(local_b0);
        sub_141e7ce60(local_98);
        sub_141e7d3c0(local_80);
        sub_141e7d920(local_68);
        v2 = sub_144fb5bf0(a1, 0xffffffff);
        local_190 = v2;
        sub_141b83c60(&g_1499ab988, &local_190);
        sub_144fb0750(v2);
    }
    sub_145c584c0(local_188);
    return v1;
}

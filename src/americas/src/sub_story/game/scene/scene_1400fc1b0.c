#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fc1b0.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048ba0.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/audio/audio_140b48a10.h"
#include "americas/src/sub_story/game/audio/audio_141437620.h"
#include "americas/src/sub_story/game/audio/audio_142a89670.h"

void sub_1400fc1b0(struct s_1400fc1b0_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6, v7, v8, v9, v10;
    uint64_t local_138;
    uint8_t local_130[24];
    uint8_t local_118[255];

    local_138 = 0;
    v1 = (void *)sub_140048a40(a1->f0x4_32);
    if (v1 == NULL) {
        sub_141437620(a1, 5); return;
    }
    *(v256_u *)&local_118[223] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    sub_140048ba0(local_118, 255, v1);
    sub_142a89670(local_130, local_118, &local_138, 1, 0);
    v2 = *(uint32_u *)local_130;
    a1->f0x0_32 = v2;
    if ((uint16_t)v2 != 0xffff) {
        v3 = a1->f0x98_32;
        v4 = a1->f0x94_32;
        v5 = a1->f0x8_32;
        v6 = v3 != 0 ? v3 : v4;
        v7 = v5 != -1 ? v3 * v5 + (uint64_t)a1->f0x90_32 : 0;
        v8 = local_138 - v7;
        v9 = v6 < v8 ? v6 : v8;
        if (v9 <= v4) {
            *(uint64_u *)&local_130[8] = a1->f0xa0_64;
            *(uint64_u *)&local_130[16] = v9;
            if (sub_140b48a10(v2, local_130, v7, *(uint64_u *)(g_149ab8130 + ((int64_t)(int8_t)a1->f0xa8_8 << 3)), 16) == 0) {
                return;
            }
            v10 = 2;
            sub_141437620(a1, v10);
            return;
        }
    }
    v10 = 5;
    sub_141437620(a1, v10);
    return;
}

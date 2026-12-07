#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccbfb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_14044d330.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c3c80.h"
#include "americas/src/sub_story/game/streaming/streaming_143c87860.h"
#include "americas/src/sub_story/game/streaming/streaming_143c878a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b2e2c0.h"
#include "americas/src/sub_story/game/system/system_145b38300.h"

void sub_143ccbfb0(void)
{
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = *(uint32_u *)(*(uint64_u *)&g_1499ab1a0 + 12);
    if (*(uint32_u *)&g_1492dd800 >= v1) {
        sub_143ccc050();
        sub_1402e3f60(&g_1492dd810, 0x4cea5906, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff); return;
    }
    v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
    v3 = *(uint32_u *)&g_1492dd804;
    v4 = *(ptr_u *)&g_1492dd808;
    if (v3 != 0) {
        memcpy(v2, v4, (uint64_t)v3 << 3);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1492dd808 = v2;
    *(uint32_u *)&g_1492dd800 = v1;
    sub_143ccc050();
    sub_1402e3f60(&g_1492dd810, 0x4cea5906, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff); return;
}

void sub_143ccc050(void)
{
    struct s_143ccc050_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_143ccc050_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145b38300();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000172;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 370) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 != -1) {
        sub_145b2e2c0(v5); return;
    }
    return;
}

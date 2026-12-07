#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de8560.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/network/network_145b26240.h"
#include "americas/src/sub_story/game/network/network_145b262c0.h"

void sub_141de8560(void)
{
    uint64_t v1, v4, v8;
    struct s_141de8560_32 *v2;
    uint32_t v3, v5;
    struct s_141de8560_33 *v6;
    void *v7;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (*(uint8_t *)&g_14875f950 != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_14875f948;
    *(uint8_t *)&g_14875f950 = 1;
    if (v1 == 0) {
        *(uint8_t *)&g_14875f950 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000261;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        v5 = v3 - 1;
        if (v3 == 1) {
            v6 = (void *)v2 + 96;
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v4 + 192;
        if (*(uint32_u *)(v7 + v4 + 336) == 609) {
            v6 = v7 + v8;
            break;
        }
        v3 = v5;
        v4 = v8;
    }
    sub_1403c9020(local_58);
    if (v6->f0x94_32 != -1) {
        sub_145b26240(v6, *(uint64_u *)&g_14875f948);
    }
    *(uint8_t *)&g_14875f950 = 0;
    return;
}

void sub_141de8660(void)
{
    uint64_t v1, v4, v8;
    struct s_141de8660_32 *v2;
    uint32_t v3, v5;
    struct s_141de8660_33 *v6;
    void *v7;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (*(uint8_t *)&g_14875f960 != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_14875f958;
    *(uint8_t *)&g_14875f960 = 1;
    if (v1 == 0) {
        *(uint8_t *)&g_14875f960 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000260;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        v5 = v3 - 1;
        if (v3 == 1) {
            v6 = (void *)v2 + 96;
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v4 + 192;
        if (*(uint32_u *)(v7 + v4 + 336) == 608) {
            v6 = v7 + v8;
            break;
        }
        v3 = v5;
        v4 = v8;
    }
    sub_1403c9020(local_58);
    if (v6->f0x94_32 != -1) {
        sub_145b262c0(v6, *(uint64_u *)&g_14875f958);
    }
    *(uint8_t *)&g_14875f960 = 0;
    return;
}

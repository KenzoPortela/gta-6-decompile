#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1408cddf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/peds/peds_14302c200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac81a0.h"

uint64_t sub_1408cddf0(void)
{
    struct s_1408cdef0_0 *v1;
    uint64_t v2;

    sub_140004b40(&g_147f03920);
    if ((uint8_t)sub_1408cde80() == 0) {
        sub_145ac81a0();
    } else {
        if (*(uint32_u *)&g_149e408cc != 0) {
            v1 = (struct s_1408cdef0_0 *)&g_149e408d0;
            v2 = 0;
            for (;;) {
                sub_1408cdef0(v1);
                sub_14302c200(v1);
                v2 = v2 + 1;
                v1 = (void *)v1 + 24;
                if (v2 >= *(uint32_u *)&g_149e408cc) break;
            }
        }
        sub_1408cdef0(&g_149e408b0);
        sub_1408cde90(&g_149e408b0);
    }
    return sub_144d9dab0(&g_147f03920);
}

int8_t sub_1408cde80(void)
{
    return *(uint8_t *)&g_1499f7675;
}

void sub_1408cde90(struct s_1408cde90_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 257;
    return;
}

void sub_1408cdef0(struct s_1408cdef0_0 *a1)
{
    struct s_1415a1820_0 *v1;
    struct s_1408cdef0_32 *v2;
    struct s_1415a17e0_2 *v3;
    uint128_t v4;
    uint64_t v5, v6, v7, v8, v10;
    uint8_t v9, v11;
    uint8_t local_28;

    v1 = (struct s_1415a1820_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_1415a2370(v1, 0) != 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14a02e2c8;
    v3 = (struct s_1415a17e0_2 *)a1->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_1415a17e0)(v2->f0x50_64, v2->f0x58_16, v3, v1,   &v4);
    if (!(0.0f > as_f32((uint32_t)v4))) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = v5 >> 32;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + v6;
        *(uint64_u *)&g_146df5b88 = v7;
        v8 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x10_8;
        v9 = a1->f0x11_8;
        if (!(as_f32((uint32_t)v4) >= (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f)) {
            local_28 = v9;
            v10 = 0;
            sub_1415a1820(v1, v3, v10, v8, local_28);
            return;
        }
        v11 = v9;
    } else {
        v11 = a1->f0x11_8;
        v8 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x10_8;
    }
    local_28 = v11;
    v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_1415a1820(v1, v3, v10, v8, local_28);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414373a0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_141437620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1458163c0.h"

void sub_1414373a0(uint64_t a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint32_t v5;
    struct s_141437420_0 *v6;
    struct s_1414373a0_32 *v7;

    v1 = *(uint16_u *)&g_149ab8100;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149ab80f8;
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 5;
        while (*(uint32_u *)(v3 + 32) != a2) {
            if (v4 == 40) goto L_b8;
            v3 = v3 + 40;
            v4 = v4 - 40;
        }
        v5 = (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) * 0xcccccccd;
        if (v5 != -1) {
            v6 = v2 + (uint64_t)v5 * 40 + 16;
            sub_141437420(v6, a1, a2); return;
        }
    }
L_b8:
    v7 = (struct s_1414373a0_32 *)sub_1458163c0();
    v7->f0x20_32 = a2;
    v6 = (void *)v7 + 16;
    sub_141437420(v6, a1, a2); return;
}

void sub_141437420(struct s_141437420_0 *a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1;
    uint64_t v2;
    uint8_t local_d0[176];

    sub_141437560(local_d0);
    sub_1414374b0(local_d0, a2, a3);
    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_1414374c0(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    a1->f0x8_16 = v2 + 1;
    memcpy((uint64_t)(uint16_t)v2 * 176 + a1->f0x0_64, local_d0, 176);
    return;
}

void sub_1414374b0(struct s_1414374b0_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0xa0_64 = a2;
    a1->f0x94_32 = a3;
    return;
}

void sub_1414374c0(struct s_1414374c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_141437560_0 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 176;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a3 * 176;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                sub_141437560(v5);
            }
            v5 = (void *)v5 + 176;
            v6 = v6 - 176;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

struct s_141437560_0 *sub_141437560(struct s_141437560_0 *a1)
{
    void *v1;

    a1->f0x0_32 = 0xffffffff;
    sub_144e65ca0((void *)a1 + 4, 0xffffffff);
    v1 = (void *)a1 + 128;
    a1->f0x4_64 = 0xffffffffffffffff;
    a1->f0xc_32 = 0;
    sub_144e65ca0(v1, 0xffffffff);
    *(uint64_u *)v1 = 0xffffffffffffffff;
    *(uint64_u *)(v1 + 8) = 0;
    a1->f0x94_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_8 = 255;
    sub_1414375e0(a1);
    return a1;
}

void sub_1414375e0(struct s_1414375e0_0 *a1)
{
    sub_141437620(a1, 0);
    a1->f0x4_64 = 0xffffffffffffffff;
    a1->f0xaa_8 = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_32 = 0;
    return;
}

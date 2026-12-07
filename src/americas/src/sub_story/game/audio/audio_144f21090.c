#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140092650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/task/ai_142578830.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b340.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int32_t sub_144f21090(void *a1, uint32_t a2)
{
    struct s_144f21090_32 *v1;
    uint8_t local_c[4];

    if (a1 != NULL) {
        v1 = *(ptr_u *)&g_14ab56e30;
        sub_144f210f0(v1->f0x54_32, v1->f0x58_64, local_c, a2);
        if (*(int16_u *)local_c >= 0) {
            return sub_144f21110(*(uint64_u *)&g_1499aad30, a1, *(uint32_u *)local_c);
        }
    }
    return 0;
}

void sub_144f210f0(uint32_t a1, void *a2, struct s_144f210f0_2 *a3, uint32_t a4)
{
    if (a1 <= a4) {
        a3->f0x0_16 = 0xffff;
        a3->f0x2_8 = 255;
        return;
    }
    a3->f0x0_32 = *(uint32_u *)(a2 + ((uint64_t)a4 << 2));
    return;
}

int8_t sub_144f21110(struct s_144f21110_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_144f21110_34 *v1;
    uint64_t v2, v4, v5;
    uint16_t v3;
    void *v6;
    int16_t v7;
    uint8_t v8;
    uint32_t v9, v10;
    struct s_145560970_0 *v11;
    uint8_t local_a4[4];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[40];

    if (a1->f0x399c_8 != 1 || a1->f0x39a4_8 != 1) {
        return 0;
    }
    v1 = (struct s_144f21110_34 *)sub_144f212b0(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), a3);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x142_8 != 1), 1)) {
        return 0;
    }
    v2 = v1->f0x28_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4058);
    if (v3 == 0xffff) {
        return 0;
    }
    v4 = a1->f0x3828_64 + (uint64_t)v3 * 20;
    v5 = a1->f0x428_64 + (uint64_t)*(uint16_u *)v4 * 2000;
    if (*(uint8_t *)v5 != 4) {
        return 0;
    }
    if (*(uint16_u *)(v5 + 2) != (uint16_t)a3 || *(uint8_t *)(v5 + 4) != (uint8_t)(a3 >> 16)) {
        return 0;
    }
    v6 = (void *)(v4 + 16);
    if (*(uint8_t *)v6 != 0) {
        return 0;
    }
    v7 = *(uint16_u *)(v5 + 1986);
    if (v7 >= 0) {
        if ((uint8_t)sub_140092650(a1) == 0) {
            return 0;
        }
        *(uint8_t *)v6 = 1;
    }
    v8 = *(uint8_t *)(v5 + 1992);
    if (v8 == 1) {
        v9 = atomic_add32((uint64_t)&a1->f0x394c_32, 1);
    }
    v10 = *(uint32_u *)&g_149930884;
    *(uint64_u *)local_a0 = a2;
    *(uint64_u *)&local_a0[8] = v2;
    *(uint16_u *)&local_a0[16] = v3;
    *(uint8_t *)&local_a0[18] = v7 > -1;
    *(uint8_t *)&local_a0[19] = v8;
    *(ptr_u *)&local_a0[24] = a1;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[16] = 0x400000005;
    *(uint32_u *)&local_60[24] = 4;
    *(uint64_u *)&local_60[32] = 0;
    *(uint32_u *)&local_60[8] = 8;
    *(ptr_u *)local_80 = local_a0;
    *(ptr_u *)&local_80[8] = (void *)sub_143f0b340;
    *(uint32_u *)&local_60[12] = v10;
    v11 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)&local_80[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_1400548c0(v11, local_a4, local_80, local_60);
    return 1;
}

void *sub_144f212b0(void *a1, uint32_t a2)
{
    if ((int16_t)a2 < 0) {
        return NULL;
    }
    return (void *)((uint64_t)(a2 & 0x7fff) * 336 + *(uint64_u *)(a1 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(a2 >> 16) * 72 + 16));
}

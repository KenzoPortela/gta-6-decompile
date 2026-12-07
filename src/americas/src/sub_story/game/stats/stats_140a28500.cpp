#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/stats/stats_140a28930.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/stats/stats_140ef8120.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/physics/physics_144fcb220.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f0a0.h"

void class_146397030::vf1(struct s_140a28500_1 *a2)
{
    struct s_140a28500_32 *v1, *v4, *v6;
    struct s_144fa9510_0 *v2, *v7;
    uint32_t v3;
    uint64_t v5, v8;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_140a28500_32 *)a2->f0x8_64;
    v2 = (struct s_144fa9510_0 *)v1->f0x38_64;
    if ((uint8_t)sub_140a285c0(v2) == 0) {
        v3 = a2->f0x18_32;
        if ((uint8_t)sub_140a28930(v3) == 0) {
            sub_140a28820(this, a2->f0x10_32, v1->f0x18_64, v2, v3);
            v4 = (struct s_140a28500_32 *)a2->f0x8_64;
            v5 = v4->f0x18_64;
            local_2c = a2->f0x0_32;
            sub_140a28620(a2->f0x10_32, &local_2c, v4, v5, 0xe9fc9262);
            v6 = (struct s_140a28500_32 *)a2->f0x8_64;
            v7 = (struct s_144fa9510_0 *)v6->f0x38_64;
            if ((uint8_t)sub_140a285d0(*(uint32_u *)(v7 != NULL ? (uint64_t)v7 + 8 : (uint64_t)&g_14671a1d0)) != 0) {
                v8 = v6->f0x18_64;
                local_30 = a2->f0x0_32;
                sub_140a28620(a2->f0x10_32, &local_30, v6, v8, 0x66426219);
            }
        }
    }
    return;
}

int8_t sub_140a285c0(struct s_144fa9510_0 *a1)
{
    return sub_144fa9510(a1);
}

int8_t sub_140a285d0(uint32_t a1)
{
    uint8_t v1;
    struct s_140a285d0_33 *v2;

    v1 = 1;
    if (a1 == 0xd29e0e2b) {
        return v1;
    }
    if (a1 != 0x4744b07 && a1 != 0x7c407083) {
        v2 = (struct s_140a285d0_33 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x10_32 == 0xbe9763a8;
        }
    }
    return v1;
}

void sub_140a28620(uint32_t a1, void *a2, struct s_140a28620_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_140b44d50_0 *v1;
    struct s_140a28620_32 *v2;
    struct s_14544f0a0_0 *v3;
    uint32_t v4, v7;
    uint64_t v5;
    void *v6;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_72[2];
    uint8_t local_70[40];
    uint8_t local_48[48];

    v1 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    local_90 = a4;
    v2 = (struct s_140a28620_32 *)sub_140b44d50(v1, a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14544f0a0_0 *)v2->f0x10_64;
    v4 = *(uint32_u *)a2;
    local_84 = v4;
    v5 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14544f0a0)(v3, &local_84, (uint8_t)v4)));
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a3->f0x38_64;
    v7 = a5;
    local_98 = *(uint32_u *)(v6 != NULL ? (uint64_t)v6 + 8 : (uint64_t)&g_14671a1d0);
    if (v7 == 0x66426219 || v7 == 0xac23e126) {
        local_98 = a3->f0x40_32;
    }
    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_140a28710(((struct s_1410c9460_3 *)(v5 + 220)), ((struct s_140143bb0_42 *)(local_72)));
    local_80 = (uint64_t)local_70;
    sub_144dac8f0(local_48, &local_80, 48);
    sub_140a28730(v7, 0, &local_98, &local_90, ((uint64_t)(local_48)));
    return;
}

void sub_140a28710(struct s_144fcb220_0 *a1, struct s_140ef8120_0 *a2)
{
    sub_140ef8120(a2, a1, 2); return;
}

void sub_140a28730(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    bool v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint64_t local_c0;
    uint8_t local_b8[88];
    uint8_t local_60[51];

    local_c0 = a5;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_b8))->ctor();
    *(ptr_u *)local_b8 = (void *)&g_1462042c0;
    *(uint32_u *)&local_b8[64] = a1;
    v1 = a2 != NULL;
    if (v1) {
        v2 = *(uint8_t *)a2;
    } else {
        v2 = 0;
    }
    *(uint8_t *)&local_b8[68] = v2;
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)a3;
    }
    *(uint64_u *)&local_b8[72] = v3;
    if (a4 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)a4;
    }
    *(uint8_t *)&local_60[48] = v1;
    *(uint8_t *)&local_60[49] = a3 != NULL;
    *(uint64_u *)&local_b8[80] = v4;
    *(v256_u *)local_60 = v256(0, 0, 0, 0);
    *(v256_u *)&local_60[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_60[50] = a4 != NULL;
    sub_144dac8f0(local_60, &local_c0, 48);
    *(ptr_u *)local_b8 = (void *)&g_1462045d0;
    sub_140bb9650(local_b8);
    return;
}

void sub_140a28820(struct class_146397030 *a1, uint32_t a2, int32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v6, v10;
    struct s_140a28820_32 *v2;
    struct s_140a28820_33 *v3;
    uint64_t v4, v12, v13;
    uint16_t v5, v9;
    struct s_140a28820_34 *v7;
    void *v8, *v11;

    v1 = a5;
    if (a3 < 2) {
        return;
    }
    v2 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1498f84b8));
    v3 = (struct s_140a28820_33 *)sub_142ebf690(((void *)(v2->f0x0_64)), v2->f0x8_16, *(uint32_u *)(a4 != NULL ? (uint64_t)a4 + 8 : (uint64_t)&g_14671a1d0));
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a2)));
    if (v4 == 0 || v4 != a1->f0x8_64) {
        return;
    }
    v5 = v3->f0x18_16;
    v6 = a2 != 0xc0000002 ? (a2 != 0xc0000003 ? (uint32_t)0 : 0x72b3ff4) : 0xd058819f;
    if (v5 == 0) {
        return;
    }
    v7 = (struct s_140a28820_34 *)v3->f0x10_64;
    v8 = ((char *)((void *)v7)) + (uint64_t)v5 * 24;
    do {
        if (v7->f0x0_32 != (uint32_t)a3) goto continue_b10;
        v9 = v7->f0x10_16;
        if (v9 == 0) goto continue_b10;
        v10 = v7->f0x4_32;
        v11 = (void *)v7->f0x8_64;
        v12 = (uint32_t)v9 << 2;
        v13 = 0;
        do {
            sub_142632780(v6, *(uint32_u *)(((char *)(v11)) + v13), (uint32_t)a3, v10, v1);
            v13 = v13 + 4;
        } while (v12 != v13);
    continue_b10:
        v7 = ((struct s_1404b31d0_0 *)(((char *)((void *)v7)) + 24));
    } while (v7 != v8);
    return;
}

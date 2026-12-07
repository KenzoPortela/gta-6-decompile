#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404d36f0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/camera/camera_1404d39a0.h"
#include "americas/src/sub_story/game/network/network_1404d39f0.h"
#include "americas/src/sub_story/game/audio/audio_1404d3af0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/animation/animation_144da14a0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/network/network_1452d1b00.h"
#include "americas/src/sub_story/game/network/network_1452d1b50.h"
#include "americas/src/sub_story/game/network/network_1452d1b60.h"

void sub_1404d36f0(struct s_1404d36f0_0 *a1, uint32_t a2, struct s_1404d36f0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    int64_t v2;
    void *v3, *v5;
    uint64_t v4, v6;
    uint64_t local_90;
    uint32_t local_84;
    uint8_t local_80[56];
    uint8_t local_48[12];

    v1 = a5;
    v2 = a2;
    sub_1452d1b00(a1->f0x150_64, &local_90, a2);
    *(uint64_u *)local_80 = sub_144da14a0(local_90);
    sub_1452d1b60(a1->f0x150_64, &local_90, a2);
    *(uint64_u *)&local_80[8] = sub_144da14a0(local_90);
    sub_1404d3930(a1->f0x150_64, &local_90, a2, 0x179eb44a);
    *(uint64_u *)&local_80[16] = sub_144da14a0(local_90);
    sub_1404d3930(a1->f0x150_64, &local_90, a2, 0x4cf41ef4);
    *(uint64_u *)&local_80[24] = sub_144da14a0(local_90);
    sub_1404d3930(a1->f0x150_64, &local_90, a2, 0xc8126724);
    *(uint64_u *)&local_80[32] = sub_144da14a0(local_90);
    sub_1404d3930(a1->f0x150_64, &local_90, a2, 0xaeadd0ac);
    *(uint64_u *)&local_80[40] = sub_144da14a0(local_90);
    sub_1404d3930(a1->f0x150_64, &local_90, a2, 0xc849b74a);
    *(uint64_u *)&local_80[48] = sub_144da14a0(local_90);
    if (*(uint64_u *)&local_80[32] == 0) {
        *(uint32_u *)(a1->f0x300_64 + (v2 << 7) + 92) = 0xffffffff;
    }
    v3 = (void *)a1->f0x870_64;
    *(ptr_u *)local_48 = local_80;
    *(uint32_u *)&local_48[8] = 7;
    v4 = sub_1404d3af0(v3 + 8, a2, a3, local_48, a4, v1);
    v5 = (void *)a1 + 752;
    sub_1404d3910(a1->f0x300_64, a2, (uint32_t)v4);
    sub_1404d39a0(a3->f0x8_64, &local_84);
    sub_1404d3920(v5, a2, local_84);
    v6 = v2 * 272;
    *(uint8_t *)(*(uint64_u *)(a1->f0x150_64 + 32) + v6 + 36) = a4;
    *(uint8_t *)(*(uint64_u *)(a1->f0x150_64 + 32) + v6 + 37) = v1;
    a1->f0x8e0_8 = a1->f0x8e0_8 & 0xfe;
    return;
}

void sub_1404d3910(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)(a1 + ((uint64_t)a2 << 7) + 116) = a3;
    return;
}

void sub_1404d3920(void *a1, int32_t a2, uint32_t a3)
{
    *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 296) = a3;
    return;
}

void sub_1404d3930(struct s_1404d3930_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    v1 = a1->f0x20_64 + (uint64_t)a3 * 272;
    v2 = sub_1427bfe10(*(uint32_u *)(v1 + 196), *(uint64_u *)(v1 + 200), a4);
    if (v2 == 0) {
        sub_14525fbb0(a2); return;
    }
    sub_1452d1b50(a2, sub_1404d39f0(a1->f0x2bc_32, a1->f0x2c0_64, *(uint64_u *)v2, 1)); return;
}

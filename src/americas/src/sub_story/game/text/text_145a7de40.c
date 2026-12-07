#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7de40.h"
#include "__w/1/s/Source/Shared/http_utils.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/audio/audio_14135a290.h"
#include "americas/src/sub_story/game/audio/audio_14135a2a0.h"
#include "americas/src/sub_story/game/audio/audio_14135a3b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1416b31c0.h"
#include "americas/src/sub_story/game/control/control_14199ded0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d94e80.h"
#include "americas/src/sub_story/game/network/network_1440656d0.h"
#include "americas/src/sub_story/game/network/network_144065730.h"
#include "americas/src/sub_story/game/network/network_144065770.h"
#include "americas/src/sub_story/game/network/network_144074380.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_1457e22d0.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/text/text_14582a610.h"
#include "americas/src/sub_story/game/network/network_145ab7060.h"
#include "americas/src/sub_story/game/scene/scene_145bbc190.h"

void sub_145a7de40(void *a1)
{
    struct s_145a7de40_34 *v1;
    bool v2;
    uint8_t local_180[40];
    uint8_t local_158[40];
    uint8_t local_130[40];
    uint8_t local_108[56];
    uint8_t local_d0[56];
    uint8_t local_98[56];
    uint8_t local_60[56];

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    v2 = (*(uint64_u *)((v1 != NULL ? (uint64_t)v1 : *(uint64_u *)&g_14abcd240 + 104) + 16) >> 20) & 1;
    if (v2) {
        sub_144ec6720();
    }
    sub_1457e22d0(local_60);
    *(ptr_u *)&local_60[48] = "xml";
    *(uint64_u *)&local_60[16] = 0;
    *(ptr_u *)&local_60[24] = (void *)sub_14199ded0;
    *(uint64_u *)&local_60[32] = 0;
    *(ptr_u *)&local_60[40] = (void *)sub_1440656d0;
    *(uint64_u *)local_60 = 0;
    *(ptr_u *)&local_60[8] = (void *)sub_14135a3b0;
    sub_145a7e0b0(a1, 1, local_60);
    sub_14582a610(local_130);
    *(ptr_u *)&local_130[32] = "xml";
    *(uint64_u *)local_130 = 0;
    *(ptr_u *)&local_130[8] = (void *)sub_144065730;
    *(uint64_u *)&local_130[16] = 0;
    *(ptr_u *)&local_130[24] = (void *)sub_145ab7060;
    sub_145a7e0d0(a1, 1, local_130);
    sub_1457e22d0(local_98);
    *(ptr_u *)&local_98[48] = "json";
    *(uint64_u *)&local_98[16] = 0;
    *(ptr_u *)&local_98[24] = (void *)sub_145bbc190;
    *(uint64_u *)&local_98[32] = 0;
    *(ptr_u *)&local_98[40] = (void *)sub_144065770;
    *(uint64_u *)local_98 = 0;
    *(ptr_u *)&local_98[8] = (void *)sub_14135a2a0;
    sub_145a7e0b0(a1, 2, local_98);
    sub_14582a610(local_158);
    *(ptr_u *)&local_158[32] = "json";
    *(uint64_u *)local_158 = 0;
    *(ptr_u *)&local_158[8] = (void *)sub_1440657b0;
    *(uint64_u *)&local_158[16] = 0;
    *(ptr_u *)&local_158[24] = (void *)sub_144065820;
    sub_145a7e0d0(a1, 2, local_158);
    sub_1457e22d0(local_d0);
    *(ptr_u *)&local_d0[48] = "rbf";
    *(uint64_u *)local_d0 = 0;
    *(ptr_u *)&local_d0[8] = (void *)sub_14135a290;
    *(uint64_u *)&local_d0[16] = 0;
    *(ptr_u *)&local_d0[24] = (void *)sub_1416b31c0;
    *(uint64_u *)&local_d0[32] = 0;
    *(ptr_u *)&local_d0[40] = (void *)sub_144065860;
    sub_145a7e0b0(a1, 3, local_d0);
    sub_14582a610(local_180);
    *(ptr_u *)&local_180[32] = "rbf";
    *(uint64_u *)local_180 = 0;
    *(ptr_u *)&local_180[8] = (void *)sub_1440658c0;
    *(uint64_u *)&local_180[16] = 0;
    *(ptr_u *)&local_180[24] = (void *)sub_144065900;
    sub_145a7e0d0(a1, 3, local_180);
    sub_1457e22d0(local_108);
    *(ptr_u *)&local_108[48] = "pso";
    *(uint64_u *)local_108 = 0;
    *(ptr_u *)&local_108[8] = (void *)sub_144065970;
    sub_145a7e0b0(a1, 4, local_108);
    if (v2) {
        sub_144ec6670();
    }
    return;
}

void sub_145a7e0b0(void *a1, uint32_t a2, void *a3)
{
    uint32_t local_4;

    local_4 = a2;
    sub_145a7e0f0(a1 + 24, &local_4, a3);
    return;
}

void sub_145a7e0d0(void *a1, uint32_t a2, struct s_145a7e1b0_2 *a3)
{
    uint32_t local_4;

    local_4 = a2;
    sub_145a7e1b0(a1 + 48, &local_4, a3);
    return;
}

void sub_145a7e0f0(struct s_145a7e0f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v6, v7;
    struct s_145a7e0f0_32 *v8;
    v256_t v9;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_144074380(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint32_u *)a2;
    v6 = a1->f0x0_64 + ((uint64_t)(v5 % v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_145a7e0f0_32 *)sub_144f97130(72);
    if (v8 != NULL) {
        v8->f0x0_32 = v5;
        v9 = *(v256_u *)(a3 + 24);
        *(v256_u *)((void *)v8 + 8) = *(v256_u *)a3;
        *(v256_u *)((void *)v8 + 32) = v9;
        v8->f0x40_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}

void sub_145a7e1b0(struct s_145a7e1b0_0 *a1, void *a2, struct s_145a7e1b0_2 *a3)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v6, v7;
    struct s_145a7e1b0_32 *v8;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_141d94e80(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint32_u *)a2;
    v6 = a1->f0x0_64 + ((uint64_t)(v5 % v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_145a7e1b0_32 *)sub_144f97130(56);
    if (v8 != NULL) {
        v8->f0x0_32 = v5;
        *(v256_u *)((void *)v8 + 8) = *(v256_u *)a3;
        v8->f0x28_64 = a3->f0x20_64;
        v8->f0x30_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}

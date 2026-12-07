#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d4b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_141a5a3e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1458d4b70(struct s_1458d4b70_0 *a1, void *a2, struct s_1458d4b70_2 *a3)
{
    uint8_t v1, v2, v3, v4, v5, v6, v9;
    struct s_1458d4b70_32 *v7;
    uint32_t v8;

    v1 = a1->f0x2e9_8;
    v2 = v1;
    v3 = a1->f0x2ea_8 | 2;
    a1->f0x2ea_8 = v3;
    a1->f0x2e9_8 = v1 & 0xdf;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x270_32 = 0x1ffff;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(a2 + 48);
        v6 = v1 & 0xdd;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        a1->f0x270_32 = (((uint32_t)v5 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        a1->f0x2e9_8 = v6;
        v2 = v6;
        v4 = (*(uint8_t *)(a2 + 52) >> 3) & 1;
    }
    v9 = (v3 & 0xfe) | v4;
    a1->f0x2ea_8 = v9;
    a1->f0x2e9_8 = v2 & 0xcd;
    a1->f0x2a0_64 = 0;
    a1->f0x2d4_64 = 0;
    a1->f0x2ea_8 = (v9 & 0xfb) | (a3->f0x2ea_8 & 4);
    sub_141a5aca0(a1);
    sub_141a5a590(a1);
    sub_1458d4c80(a1, a3); return;
}

void sub_1458d4c80(void *a1, void *a2)
{
    void *v1;
    struct s_1458d4c80_32 *v2;

    v1 = a1 + 640;
    sub_140004b40(v1);
    v2 = (struct s_1458d4c80_32 *)sub_144f97130(16);
    v2->f0x0_64 = (uint64_t)a2;
    v2->f0x8_64 = 0;
    sub_1458d4ce0(a1 + 576, v2);
    sub_1458d4d00(a2, a1);
    sub_144d9dab0(v1); return;
}

void sub_1458d4ce0(struct s_1458d4ce0_0 *a1, struct s_1458d4ce0_1 *a2)
{
    struct s_1458d4ce0_1 *v1;

    v1 = (struct s_1458d4ce0_1 *)a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_64 = (uint64_t)a2;
    }
    if (a1->f0x0_64 == 0) {
        a1->f0x0_64 = (uint64_t)a2;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}

void sub_1458d4d00(void *a1, void *a2)
{
    void *v1;
    struct s_1458d4d00_32 *v2;

    v1 = a1 + 640;
    sub_140004b40(v1);
    v2 = (struct s_1458d4d00_32 *)sub_144f97130(16);
    v2->f0x0_64 = (uint64_t)a2;
    v2->f0x8_64 = 0;
    sub_1458d4ce0(a1 + 576, v2);
    sub_144d9dab0(v1); return;
}

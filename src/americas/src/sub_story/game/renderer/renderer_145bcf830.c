#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf830.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14087acf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/audio/audio_141ad7a40.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aebca0.h"

void sub_145bcf830(uint32_t a1)
{
    struct s_145bcf8a0_0 *v1;

    if (__builtin_expect(!!(a1 == 32), 1)) {
        sub_141dcda90(); return;
    }
    if (a1 == 2) {
        sub_145bcfa00();
        sub_145bcf900();
        sub_145bcf980();
        v1 = (struct s_145bcf8a0_0 *)sub_144f97130(200);
        if (v1 != NULL) {
            sub_145bcf8a0(v1);
            *(v256_u *)((void *)v1 + 104) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 136) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 168) = v256(0, 0, 0, 0);
        }
        *(ptr_u *)&g_1478b0db8 = v1;
    }
    return;
}

struct s_145bcf8a0_0 *sub_145bcf8a0(struct s_145bcf8a0_0 *a1)
{
    *(uint64_u *)a1 = 0x41a0000043480000;
    *(uint64_u *)((void *)a1 + 8) = 0x4120000042f00000;
    a1->f0x10_64 = 0x40a0000042700000;
    a1->f0x18_32 = 0x40a00000;
    *(uint64_u *)((void *)a1 + 28) = 0x2710000009c4;
    *(uint64_u *)((void *)a1 + 36) = 0xa0000001e;
    a1->f0x2c_64 = 0x41a00000000000fa;
    a1->f0x58_64 = 0x13883f000000;
    a1->f0x60_32 = 3000;
    return a1;
}

void sub_145bcf900(void)
{
    struct s_145bcf900_32 *v1;
    struct s_145bcf900_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bcf900_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xf424f240, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 24);
    }
    v4 = local_10;
    *(ptr_u *)&g_1478b0db0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bcf980(void)
{
    struct s_145bcf980_32 *v1;
    struct s_145bcf980_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145bcf980_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xa4ad60d4, 1);
        v1->f0x20_64 = 0;
        sub_145aebd40(v1, (uint32_t)v3, 40);
    }
    v4 = local_10;
    *(ptr_u *)&g_1478b0dd0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145bcfa00(void)
{
    struct s_145bcfa00_32 *v1;
    uint64_t v2, v4;
    struct s_145bcfa00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x898cd763, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 99), 99);
    v3 = (struct s_145bcfa00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 432);
    }
    v4 = local_18;
    *(ptr_u *)&g_1478b0d88 = v3;
    sub_144fd9d80(v4);
    return;
}

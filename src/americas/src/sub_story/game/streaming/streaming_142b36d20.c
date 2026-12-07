#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b36d20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/physics/physics_141e03e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/script/script_142ac7340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145ced8c0.h"

void sub_142b36d20(void)
{
    struct s_141c9b520_0 *v1;
    uint8_t local_20[24];

    sub_142b36fa0();
    if (*(uint8_t *)&g_149e24f08 == 1) {
        sub_145ced8c0(local_20);
        sub_140107cf0(local_20, &g_149e24e88, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)&g_149e24e88 = 0;
        *(uint32_u *)&g_149e24f00 = 0;
        *(uint32_u *)&g_149e24f03 = 0;
        *(uint64_u *)*(uint64_u *)&g_149e24e80 = 0;
        *(uint8_t *)&g_149e24f08 = 0;
    }
    if (*(uint64_u *)&g_149e24e80 != 0) {
        v1 = *(ptr_u *)&g_149e58218;
        if (v1 != NULL) {
            sub_141c9b520(v1, 0x87b4d574e51be485);
            sub_1428cc790(*(uint64_u *)&g_149e58218, 0x87b4d574e51be485);
        }
    }
    *(uint64_u *)&g_149e24e80 = 0;
    return;
}

void sub_142b36dd0(void *a1, void *a2, struct s_142b36dd0_2 *a3)
{
    struct s_142b36dd0_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[20];
    uint8_t local_138[256];

    v1 = *(ptr_u *)a1;
    if (v1->f0x89_8 != 0) {
        return;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, a3->f0x8_32);
    v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
    VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
    sub_145ced8c0(local_150);
    *(uint64_u *)&local_150[12] = 0x100000000;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
    *(uint128_u *)&v1->f0x8_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x83_32 = 0;
    sub_1409df920(local_150, local_158, v4, (uint32_t)v3, local_138, (void *)v1 + 8);
    if (v4 != NULL && (v1->f0x80_8 & 0xfe) != 2) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)v1->f0x0_64 = v1->f0x8_64;
    VCALL(a2, 17)(a2, v2);
    v1->f0x88_8 = 1;
    return;
}

void sub_142b36f40(void *a1)
{
    struct s_142b36f40_32 *v1;
    void *v2;
    uint8_t local_28[24];

    v1 = *(ptr_u *)a1;
    if (v1->f0x88_8 == 1) {
        sub_145ced8c0(local_28);
        v2 = (void *)v1 + 8;
        sub_140107cf0(local_28, v2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)v2 = 0;
        v1->f0x80_32 = 0;
        v1->f0x83_32 = 0;
        *(uint64_u *)v1->f0x0_64 = 0;
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142b36fa0(void)
{
    struct s_142ac7350_0 *v1;

    v1 = *(ptr_u *)&g_149e24e78;
    if (v1 != NULL) {
        sub_142ac7350(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
        *(uint64_u *)&g_149e24e78 = 0;
    }
    return;
}

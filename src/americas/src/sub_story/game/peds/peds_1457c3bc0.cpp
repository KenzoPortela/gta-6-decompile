#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457c3bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/audio/audio_1417db1f0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/network/network_1419e6790.h"
#include "americas/src/sub_story/game/task/ai_1419f2110.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/peds/peds_141bb17e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145161000.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_1457c3bc0(struct s_1457c3bc0_0 *a1, struct s_1457c3bc0_1 *a2, struct s_1457c3bc0_2 *a3, uint8_t a4)
{
    struct s_1457c3bc0_32 *v1;
    void *v2;
    struct class_14641c458 *v3;
    uint32_t v4, v5;
    uint8_t local_108[216];

    v1 = (struct s_1457c3bc0_32 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (void *)&g_1466ceb30;
    } else {
        v2 = (uint8_t)sub_1457c3d00(v1->f0x8_64) != 0 ? (void *)&g_1466ceb2c : (void *)&g_1466ceb30;
    }
    ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_108))->ctor_2(a3, 0);
    v3 = (struct class_14641c458 *)sub_144f97130(864);
    if (v3 != NULL) {
        ((struct class_14641c458 *)(v3))->ctor_8(((struct s_140003340_34 *)(local_108)), 0xffffffff);
    }
    sub_141bb17e0(((struct s_140096f50_46 *)(a1)), v3);
    sub_1457c3d40(((struct s_1411b4a70_33 *)(a1)), ((struct class_1462e6510 *)(a2)), a4);
    v4 = *(uint32_u *)v2;
    if (a4 == 0) {
        v5 = (*(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 43) & 8) == 0 ? (uint32_t)0x75685ddf : 0xbd4fa46d;
        sub_1419e6790(((struct s_1411b4a70_33 *)(a1)), v4, v5, 1.0f);
    } else {
        sub_1419f2110(((struct s_1411b4a70_33 *)(a1)), v4, 1.0f, 0xffffffff);
    }
    a1->f0x2d_64 = a3->f0xd_64;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a3;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 56)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    a1->f0x50_64 = a3->f0x30_64;
    return;
}

int8_t sub_1457c3d00(uint64_t a1)
{
    uint64_t v1;
    struct s_1457c3d00_32 *v2;
    uint8_t v3;
    struct s_1457c3d00_33 *v4;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_1457c3d00_32 *)sub_145161000(((struct class_1463e5de0 *)(*(uint64_u *)(v1 + 32))), *(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1457c3d00_33 *)v2->f0x10_64;
        v3 = (v4->f0x348_32 & 0x410) == 16;
    }
    return v3;
}

void sub_1457c3d40(struct s_141b852c0_0 *a1, struct s_1417db1f0_0 *a2, uint8_t a3)
{
    bool v1;
    uint128_t v2, v3;

    v1 = (uint8_t)sub_1417db1f0(a2, 0) != 0;
    if (v1) {
        v2 = 0x3fc00000;
    } else {
        v2 = 0x3f800000;
    }
    if (a3 == 0) {
        sub_1419e6790(a1, 0x61ef8f53, 0x931193fd, v2);
    } else {
        sub_1419f2110(a1, 0x61ef8f53, v2, 0xffffffff);
    }
    if (v1) {
        v3 = 0x3fc66666;
    } else {
        v3 = 0x3f800000;
    }
    sub_1419f2110(a1, 0x5542ec41, v3, 0xffffffff); return;
}

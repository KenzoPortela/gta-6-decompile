#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e58470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/physics/physics_1400f8620.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/network/network_14068d940.h"
#include "americas/src/sub_story/game/peds/peds_1407ba670.h"
#include "americas/src/sub_story/game/animation/animation_140a20460.h"
#include "americas/src/sub_story/game/peds/peds_140c31f10.h"
#include "americas/src/sub_story/game/camera/camera_140f0a1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fb40.h"
#include "americas/src/sub_story/game/camera/camera_1433d8880.h"
#include "americas/src/sub_story/game/network/network_143e4fcc0.h"
#include "americas/src/sub_story/game/network/network_143e4fdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f91410.h"

void sub_143e58470(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v11;
    uint32_t v2, v5, v7, v8, v9, v10;
    uint64_t v3, v4;
    struct s_143e58470_32 *v6;

    v1 = *(ptr_u *)&g_1498dda40;
    v2 = *(uint32_u *)&g_1498dda3c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v1 + v4);
            if (v5 == 0x1ffff) goto continue_b7;
            v6 = *(ptr_u *)&g_1498d79a8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v5 ^ v8) > 0x1ffff) goto continue_b7;
            v9 = v6->f0x30_32;
            v10 = v8 & v9;
            if (v10 != v9) goto continue_b7;
            v11 = (void *)v6->f0x0_64;
            if (v11 != NULL) {
                sub_1400f7ec0(v11 + v7 * v6->f0x8_32, 1, (uint8_t)v10, a4);
                a4 = __clobbered_r9;
            }
        continue_b7:
            v4 = v4 + 4;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1498dda40;
    }
    *(uint32_u *)&g_1498dda3c = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1498dda48)) == 0) {
        sub_144d9c130(v1);
    }
    *(ptr_u *)&g_1498dda40 = (void *)&g_1498dda48;
    *(uint32_u *)&g_1498dda38 = 1024;
    sub_143e58540();
    *(uint8_t *)&g_1498d79b8 = 0;
    return;
}

void sub_143e58540(void)
{
    uint64_t v1;

    if ((uint8_t)sub_140a204f0() != 0 && *(uint32_u *)&g_1498d7a0c != 0) {
        *(uint64_u *)&g_1498e3e9c = 0;
        *(uint32_u *)&g_1498e3e98 = (uint32_t)sub_143e585d0();
        for (;;) {
            if ((uint8_t)sub_14209fb40() == 0) break;
            sub_144f91410();
        }
    }
    *(uint32_u *)&g_1498d7a0c = 0;
    v1 = *(uint64_u *)&g_1498d7a10;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1498d7a18)) == 0) {
        sub_144d9c130(v1);
    }
    *(ptr_u *)&g_1498d7a10 = (void *)&g_1498d7a18;
    *(uint32_u *)&g_1498d7a08 = 1024;
    *(uint32_u *)&g_1498d79c0 = 0;
    return;
}

uint32_t sub_143e585d0(void)
{
    struct s_143e585d0_32 *v1;
    uint32_t v2, v4, v6, v7, v9, v10, v12, v13, v15, v16, v17;
    struct s_143e585d0_33 *v3;
    struct s_143e585d0_34 *v5;
    struct s_143e585d0_35 *v8;
    struct s_143e585d0_36 *v11;
    struct s_143e585d0_37 *v14;

    v1 = *(ptr_u *)&g_1498f1478;
    v2 = v1->f0xc_32 - v1->f0x10_32;
    v3 = *(ptr_u *)&g_1498f1480;
    v4 = v3->f0xc_32 - v3->f0x10_32;
    v5 = *(ptr_u *)&g_1498f1488;
    v6 = v2 < v4 ? v2 : v4;
    v7 = v5->f0xc_32 - v5->f0x10_32;
    v8 = *(ptr_u *)&g_1498f1490;
    v9 = v6 < v7 ? v6 : v7;
    v10 = v8->f0xc_32 - v8->f0x10_32;
    v11 = *(ptr_u *)&g_1498f1498;
    v12 = v9 < v10 ? v9 : v10;
    v13 = v11->f0xc_32 - v11->f0x10_32;
    v14 = *(ptr_u *)&g_1498f14a0;
    v15 = v12 < v13 ? v12 : v13;
    v16 = v14->f0xc_32 - v14->f0x10_32;
    v17 = v15 < v16 ? v15 : v16;
    return v17 < 512 ? v17 : 512;
}

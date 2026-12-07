#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14120abc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/weapons/weapons_140572b80.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408280.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/weapons/weapons_1430ecc70.h"

uint64_t sub_14120abc0(struct s_14120abc0_0 *a1, struct s_14120abc0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4;
    struct s_14120abc0_32 *v3;
    uint64_t v5, v13;
    v256_t v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17;
    uint8_t local_138[108];
    uint8_t local_c8[8];
    uint8_t local_c0[108];
    uint8_t local_50[32];

    v1 = a5;
    sub_140572b80(a1, a2, v1);
    *(uint8_t *)local_c8 = a4 + 3;
    sub_140471330(a1, local_c8);
    v2 = a2->f0x9c_32;
    if (v2 != a1->f0x4_32) {
        a1->f0x4_32 = v2;
    }
    if ((uint8_t)a3 != 0) {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_138 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        *(ptr_u *)&local_138[8] = a1;
        *(ptr_u *)local_c8 = local_138;
        *(ptr_u *)local_c0 = (void *)sub_1430ee830;
        *(ptr_u *)&local_c0[8] = (void *)sub_142254ff0;
        *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
        sub_1402e5b80(4, local_c8);
    }
    if ((uint8_t)a4 == 0) {
        *(v256_u *)local_138 = *(v256_t *)&g_1461612a0;
        *(v256_u *)&local_138[32] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_138[64] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(uint32_u *)&local_138[96] = 0;
        *(uint8_t *)&local_138[100] = 0;
        *(uint32_u *)&local_138[104] = 0xffffffff;
        v5 = sub_14094ffe0(a1->f0x0_32);
        if (v5 != 0) {
            v6 = *(v256_u *)v5;
            v7 = *(v256_u *)(v5 + 32);
            v8 = *(v256_u *)(v5 + 64);
            *(v256_u *)&local_138[76] = *(v256_u *)(v5 + 76);
            *(v256_u *)&local_138[64] = v8;
            *(v256_u *)&local_138[32] = v7;
            *(v256_u *)local_138 = v6;
        }
        sub_141408280(local_138, a2);
        if (v1 == 0) {
            v9 = *(v256_u *)local_138;
            v10 = *(v256_u *)&local_138[32];
            v11 = *(v256_u *)&local_138[64];
            v12 = *(v256_u *)&local_138[76];
            *(ptr_u *)local_c8 = a1;
            *(v256_u *)&local_c0[64] = v11;
            *(v256_u *)local_c0 = v9;
            *(v256_u *)&local_c0[32] = v10;
            *(v256_u *)&local_c0[76] = v12;
            v13 = sub_14094fd80(a1, local_c0);
        } else {
            v14 = *(v256_u *)local_138;
            v15 = *(v256_u *)&local_138[32];
            v16 = *(v256_u *)&local_138[64];
            v17 = *(v256_u *)&local_138[76];
            *(ptr_u *)local_c8 = a1;
            *(ptr_u *)local_50 = local_c8;
            *(ptr_u *)&local_50[8] = (void *)sub_1430ee950;
            *(ptr_u *)&local_50[16] = (void *)sub_1430ee960;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            *(v256_u *)&local_c0[64] = v16;
            *(v256_u *)local_c0 = v14;
            *(v256_u *)&local_c0[32] = v15;
            *(v256_u *)&local_c0[76] = v17;
            v13 = sub_1402e5b80(4, local_50);
        }
    } else {
        v13 = sub_14094fe30(a1);
    }
    return v13;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c169f0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa29f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"

void sub_140c169f0(struct s_144e6b090_0 *a1)
{
    struct s_140c169f0_32 *v1;
    struct s_140c169f0_33 *v2;
    int32_t v3, v7;
    uint32_t v4, v8;
    struct s_140c169f0_34 *v5;
    struct s_140c169f0_35 *v6;
    void *v9;
    uint8_t local_58[61];

    v1 = *(ptr_u *)&g_147c82278;
    if (v1 != NULL) {
        if (*(int32_u *)&g_147ec81e4 >= 0) {
            *(uint128_u *)&local_58[12] = 0;
            *(uint128_t *)local_58 = 0;
            *(uint128_t *)&local_58[32] = 0;
            *(uint128_u *)&local_58[44] = 0;
            *(uint8_t *)&local_58[60] = 1;
            if ((uint8_t)sub_144db7900(v1, local_58) != 0) {
                v2 = (struct s_140c169f0_33 *)v1->f0x0_64;
                v3 = *(uint32_u *)&g_147ec81e4;
                v4 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
                *(uint32_u *)&local_58[12] = v4;
                *(uint32_u *)&local_58[8] = v4;
                if (v3 != 0) {
                    memcpy(*(uint64_u *)local_58, &g_147d861a0, (int64_t)v3 << 4);
                }
                sub_144e8abd0(local_58);
            }
        }
    }
    v5 = *(ptr_u *)&g_147c82280;
    if (v5 != NULL) {
        if (*(int32_u *)&g_147ec81ec >= 0) {
            *(uint128_u *)&local_58[12] = 0;
            *(uint128_t *)local_58 = 0;
            *(uint128_t *)&local_58[32] = 0;
            *(uint128_u *)&local_58[44] = 0;
            *(uint8_t *)&local_58[60] = 1;
            if ((uint8_t)sub_144db7900(v5, local_58) != 0) {
                v6 = (struct s_140c169f0_35 *)v5->f0x0_64;
                v7 = *(uint32_u *)&g_147ec81ec;
                v8 = ((uint32_t)v6->f0xc_16 & 0xfff) * v6->f0x8_32;
                *(uint32_u *)&local_58[12] = v8;
                *(uint32_u *)&local_58[8] = v8;
                if (v7 != 0) {
                    memcpy(*(uint64_u *)local_58, &g_147ea61a0, (int64_t)v7 << 1);
                }
                sub_144e8abd0(local_58);
            }
        }
    }
    v9 = (void *)sub_144e6b090(a1);
    sub_140c16b30(v9);
    sub_140c16b90(v9);
    return;
}

void sub_140c16b30(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_147ec81ec;
    v2 = *(uint16_u *)&g_147c821d4;
    *(uint32_u *)local_18 = mulhi_s32((uint32_t)v1, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v1 * 1431655766) >> 63);
    *(uint64_u *)&local_18[4] = 0x3f80000040a00000;
    *(uint32_u *)&local_18[12] = 0x3ba3d70a;
    VCALL(a1, 23)(a1, v2, local_18, 16);
    return;
}

void sub_140c16b90(void *a1)
{
    struct s_140c16b90_32 *v1;

    v1 = *(ptr_u *)&g_14a9228b0;
    if (v1->f0x18_64 != v1->f0x20_64) {
        VCALL(a1, 34)(a1, *(uint16_u *)&g_147c8220e, &g_147ec61a0, 4096, 64);
        VCALL(a1, 34)(a1, *(uint16_u *)&g_147c82210, &g_147ec71a0, 1024, 16);
        VCALL(a1, 34)(a1, *(uint16_u *)&g_147c82212, &g_147ec75a0, 1024, 16);
        VCALL(a1, 34)(a1, *(uint16_u *)&g_147c82214, &g_147ec79a0, 2048, 32);
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/task/ai_14045e430.h"
#include "americas/src/sub_story/game/scene/scene_1404a5760.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/script/script_1408cdfb0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/task/ai_140ef42e0.h"
#include "americas/src/sub_story/game/network/network_14121f300.h"
#include "americas/src/sub_story/game/network/network_14121f320.h"
#include "americas/src/sub_story/game/task/ai_1416a30d0.h"
#include "americas/src/sub_story/game/task/ai_1416a30e0.h"
#include "americas/src/sub_story/game/physics/physics_1416bebb0.h"
#include "americas/src/sub_story/game/physics/physics_1416bec00.h"
#include "americas/src/sub_story/game/network/network_1416f2df0.h"
#include "americas/src/sub_story/game/stats/stats_1417052f0.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/script/script_141969770.h"
#include "americas/src/sub_story/game/script/script_1419cd410.h"
#include "americas/src/sub_story/game/system/system_141b4e170.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9b8e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b8d0.h"
#include "americas/src/sub_story/game/scene/scene_141d97b50.h"
#include "americas/src/sub_story/game/network/network_1420a8d90.h"
#include "americas/src/sub_story/game/script/script_14212e360.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/script/script_1422f1350.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bb90.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/network/network_14402b090.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402cb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_1457b8380.h"
#include "americas/src/sub_story/game/peds/peds_1457b8390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9dd0.h"
#include "americas/src/sub_story/game/control/control_1457e55f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/network/network_145861d20.h"
#include "americas/src/sub_story/game/network/network_145879e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d68b0.h"
#include "americas/src/sub_story/game/text/text_14599b600.h"
#include "americas/src/sub_story/game/script/script_1459af8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeabf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeace0.h"
#include "americas/src/sub_story/game/frontend/frontend_145aead00.h"
#include "americas/src/sub_story/game/text/text_145de07f0.h"
#include "americas/src/sub_story/game/text/text_145de0870.h"
#include "americas/src/sub_story/game/text/text_145de0890.h"
#include "americas/src/sub_story/game/text/text_145de08c0.h"
#include "americas/src/sub_story/game/text/text_145de08e0.h"
#include "americas/src/sub_story/game/network/network_145ea6920.h"
#include "americas/src/sub_story/game/network/network_145f00af0.h"
#include "americas/src/sub_story/game/network/network_145f00b00.h"
#include "americas/src/sub_story/game/network/network_145f00be0.h"
#include "americas/src/sub_story/game/network/network_145f00c90.h"
#include "americas/src/sub_story/game/network/network_145f00cb0.h"

int8_t class_14658ee50__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14402d7a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658ef20__vf1(((uint64_t)((struct class_14658ef20 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14658ee50__vf2(uint64_t a1, void *a2)
{
    sub_14402d7a0(a2);
    return a2;
}

void *sub_14402cc60(uint64_t a1, void *a2)
{
    class_14658ef20__vf2(((uint64_t)((struct class_14658ef20 *)__noarg)), a2);
    return a2;
}

void class_14658ee50::vf8()
{
    if (this->f0x188_32 != 2) {
        sub_14402d5e0(this); return;
    }
    return;
}

void class_14658ee50::vf10()
{
    if (this->f0x188_32 == 1) {
        sub_14402cce0(this); return;
    }
    return;
}

void class_14658ee50::vf17()
{
    uint32_t v1;

    v1 = this->f0x188_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14402cce0(this); return;
    }
    if (v1 == 2) {
        sub_14402d5e0(this); return;
    }
    return;
}

void class_14658ee50::vf19()
{
    if (this->f0x188_32 == 2) {
        sub_14402cce0(this); return;
    }
    return;
}

struct class_14659e650 *class_14658ee50__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c711f0));
}

void sub_14402cce0(struct class_14658ee50 *a1)
{
    void *v1;
    uint64_t local_18;

    if (__builtin_expect(!!(a1->f0x18c_8 == 1), 0)) {
        a1->f0x18c_8 = 0;
        v1 = (void *)a1->f0x10_64;
        sub_14402cd40(v1, a1->f0x20_32, &local_18);
        sub_14402cd90(((struct s_14088b410_0 *)(local_18)), ((struct s_14402cfc0_0 *)(((char *)((void *)a1)) + 216)));
        sub_145879e50(&local_18);
    }
    return;
}

uint64_t sub_14402cd40(void *a1, uint32_t a2, void *a3)
{
    struct s_14402cd40_32 *v1;
    uint32_t local_14;

    sub_14402d560(&local_14, a1, a2);
    v1 = ((struct s_14230bbe0_32 *)(*(ptr_u *)&g_14999abe0));
    return sub_14402d580(((void *)(v1->f0x348_64)), v1->f0x350_32, a3, local_14);
}

void sub_14402cd90(struct s_14088b410_0 *a1, struct s_14402cfc0_0 *a2)
{
    if ((uint8_t)sub_145de07f0(a1) == 0) {
        return;
    }
    sub_14402cdc0(a1, a2); return;
}

void sub_14402cdc0(struct s_14088b410_0 *a1, struct s_14402cfc0_0 *a2)
{
    void *v1;

    v1 = (void *)sub_14088b410(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14402cdf0(v1, a2); return;
}

void sub_14402cdf0(void *a1, struct s_14402cfc0_0 *a2)
{
    sub_14402ce00(((struct s_1419cd540_0 *)(((char *)(a1)) + 232)), a2); return;
}

void sub_14402ce00(struct s_14402ce00_0 *a1, struct s_14402cfc0_0 *a2)
{
    uint32_t v1, v3, v13;
    void *v2, *v4;
    uint64_t v5, v6, v8, v9, v10, v11, v12;
    int32_t v7;
    struct s_141c9b8e0_1 *v14;
    uint8_t local_1c8[32];
    uint8_t local_1a8[148];
    uint8_t local_108[192];

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = ((char *)(v2)) + (uint64_t)v3 * 192;
    *(v256_u *)local_108 = *(v256_u *)v4;
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[148] = v256(0, 0, 0, 0);
    if ((void *)v4 == local_108) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = *(uint32_u *)(((char *)(v4)) + 176);
        *(uint32_u *)&local_108[176] = v7;
        if (v7 != 0) {
            v8 = (int64_t)v7 << 2;
            v9 = 0;
            do {
                *(uint32_u *)(local_1c8 + v9 + 240) = *(uint32_u *)(((char *)(v4)) + v9 + 48);
                v9 = v9 + 4;
            } while (v8 != v9);
            v5 = *(int32_u *)&local_108[176];
        } else {
            v5 = 0;
        }
        *(ptr_u *)&local_108[32] = &local_108[48];
        *(uint64_u *)&local_108[40] = v5;
        v6 = (uint64_t)&local_108[48];
    }
    v10 = *(uint64_u *)(((char *)(v4)) + 184);
    *(uint64_u *)&local_108[184] = v10;
    a1->f0x14_32 = v3;
    v11 = sub_14599b770(v3, v2);
    if (v11 < *(uint64_u *)(((char *)(sub_141b4e170(v3, v2))) + 8) - 1) {
        return;
    }
    *(v256_u *)&local_1a8[116] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    if (v10 < v5) {
        v12 = 0;
        do {
            v13 = *(uint32_u *)(v6 + (v10 << 2));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                *(uint32_u *)&local_1a8[144] = v12 + 1;
                *(uint32_u *)(local_1c8 + ((int64_t)(int32_t)v12 << 2) + 48) = v13;
                v12 = *(int32_u *)&local_1a8[144];
                *(ptr_u *)local_1a8 = &local_1a8[16];
                *(uint64_u *)&local_1a8[8] = v12;
            }
            v10 = v10 + 1;
        } while (v5 != v10);
    }
    sub_14402cfc0(a2, ((struct s_1400f9670_36 *)(local_1a8)));
    v14 = (struct s_141c9b8e0_1 *)sub_14045e690(a1->f0x14_32, ((void *)(a1->f0x18_64)));
    sub_14402d010(a1, v14, v14, a2);
    return;
}

void sub_14402cfc0(struct s_14402cfc0_0 *a1, struct s_14402cfc0_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v1 = a2->f0x90_32;
    v2 = ((char *)((void *)a1)) + 24;
    a1->f0x98_32 = v1;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (int64_t)v1 << 2;
        v5 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 16);
            v5 = v5 + 4;
        } while (v4 != v5);
        v3 = (int32_t)a1->f0x98_32;
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x10_64 = v3;
    return;
}

int8_t sub_14402d010(struct s_14402d010_0 *a1, struct s_141c9b8e0_1 *a2, struct s_141c9b8e0_1 *a3, void *a4)
{
    uint32_t v1, v3, v14, v21, v22, v25, v28;
    void *v2, *v10, *v12, *v15, *v26;
    struct s_14402d010_32 *v4;
    uint64_t v5, v7, v8, v9, v11, v13, v18, v19, v20, v24, v27;
    int32_t v6, v17, v23;
    struct s_14402d010_33 *v16;
    uint8_t local_2d8[44];
    uint32_t local_2ac;
    uint8_t local_2a8[148];
    uint8_t local_208[148];
    uint8_t local_170[16];
    uint8_t local_160[132];
    uint8_t local_d8[16];
    uint8_t local_c8[132];

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    if ((uint8_t)sub_14045e640(v1, v2) == 0) {
        v3 = v1;
    } else {
        sub_14402d320(a1);
        v3 = a1->f0x14_32;
        v2 = (void *)a1->f0x18_64;
    }
    sub_145aeac40(v3, v2, a2);
    sub_145aeac50(a1->f0x14_32, ((void *)(a1->f0x18_64)), 0);
    sub_145aeac60(a1->f0x14_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a4)));
    if (a4 != NULL) {
        v4 = (struct s_14402d010_32 *)sub_145840bb0(a4);
        *(v256_u *)&local_208[96] = v256(0, 0, 0, 0);
        *(v256_u *)local_208 = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[116] = v256(0, 0, 0, 0);
        if ((void *)v4 == local_208) {
            v5 = (uint64_t)local_208;
        } else {
            v6 = v4->f0x90_32;
            *(uint32_u *)&local_208[144] = v6;
            if (v6 != 0) {
                v7 = (int64_t)v6 << 2;
                v8 = 0;
                do {
                    *(uint32_u *)(local_2d8 + v8 + 224) = *(uint32_u *)(((char *)((void *)v4)) + v8 + 16);
                    v8 = v8 + 4;
                } while (v7 != v8);
                v9 = *(int32_u *)&local_208[144];
            } else {
                v9 = 0;
            }
            *(ptr_u *)local_208 = &local_208[16];
            *(uint64_u *)&local_208[8] = v9;
            v5 = (uint64_t)local_208;
        }
    } else {
        *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_c8[128] = 0;
        *(ptr_u *)local_d8 = local_c8;
        *(uint64_u *)&local_d8[8] = 0;
        v5 = (uint64_t)local_d8;
    }
    sub_145aead00(a1->f0x14_32, ((void *)(a1->f0x18_64)), ((struct s_1400f9670_36 *)(v5)));
    v10 = (void *)a1->f0x0_64;
    v11 = VCALL(v10, 3)(v10, a2);
    v12 = (void *)a1->f0x0_64;
    v13 = VCALL(v12, 3)(v12, a3);
    v14 = a1->f0x14_32;
    v15 = (void *)a1->f0x18_64;
    v16 = (struct s_14402d010_33 *)sub_141b4e170(v14, v15);
    *(v256_u *)&local_2a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2a8[116] = v256(0, 0, 0, 0);
    if ((void *)v16 != local_2a8) {
        v17 = v16->f0x90_32;
        *(uint32_u *)&local_2a8[144] = v17;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            v18 = (int64_t)v17 << 2;
            v19 = 0;
            do {
                *(uint32_u *)(local_2d8 + v19 + 64) = *(uint32_u *)(((char *)((void *)v16)) + v19 + 16);
                v19 = v19 + 4;
            } while (v18 != v19);
            v20 = *(int32_u *)&local_2a8[144];
        } else {
            v20 = 0;
        }
        *(ptr_u *)local_2a8 = &local_2a8[16];
        *(uint64_u *)&local_2a8[8] = v20;
    }
    v21 = (uint32_t)v11 - (uint32_t)v13;
    if ((int32_t)v11 <= (int32_t)v13) {
        v22 = v14;
    } else {
        do {
            local_2ac = 0xb51a6a1a;
            sub_14402d3c0(((struct s_140096f50_193 *)(&local_2a8[16])), ((uint64_t)(&local_2a8[16])), &local_2ac);
            v23 = *(uint32_u *)&local_2a8[144];
            *(ptr_u *)local_2a8 = &local_2a8[16];
            *(uint64_u *)&local_2a8[8] = v23;
            v21 = v21 - 1;
        } while (v21 != 0);
        *(v256_u *)&local_160[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_160 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_160[128] = v23;
        if (v23 != 0) {
            memcpy(local_160, &local_2a8[16], (int64_t)v23 << 2);
            v24 = *(int32_u *)&local_160[128];
        } else {
            v24 = 0;
        }
        *(ptr_u *)local_170 = local_160;
        *(uint64_u *)&local_170[8] = v24;
        sub_145aead00(a1->f0x14_32, ((void *)(a1->f0x18_64)), ((struct s_1400f9670_36 *)(local_170)));
        v22 = a1->f0x14_32;
        v15 = (void *)a1->f0x18_64;
        a3 = a2;
    }
    sub_145aeace0(v22, v15, 0);
    sub_141c9b8e0(a1, a3, a3, 1);
    v25 = a1->f0x14_32;
    v26 = (void *)a1->f0x18_64;
    v27 = ((uint64_t)(sub_141c9b8d0(v25, v26)));
    if (__builtin_expect(!!(v27 == ((uint64_t)(sub_14045e690(v25, v26)))), 0)) {
        sub_145aeabf0(a1);
        v28 = a1->f0x14_32;
        v26 = (void *)a1->f0x18_64;
    } else {
        v28 = v25;
    }
    return sub_14045e640(v28, v26);
}

void sub_14402d320(struct s_14402d320_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_14402d320_32 *v3;
    uint64_t local_20;

    v1 = ((uint64_t)(sub_14045e690(a1->f0x14_32, ((void *)(a1->f0x18_64)))));
    if (v1 == 0) {
        sub_145aeabf0(a1); return;
    }
    v2 = (void *)a1->f0x0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2, v1)   != 0) {
        sub_145aeabf0(a1); return;
    }
    local_20 = 0;
    sub_14402d430(((struct s_1408cdfb0_32 *)(sub_14045e690(a1->f0x14_32, ((void *)(a1->f0x18_64))))), 0, 1, &local_20);
    v3 = (struct s_14402d320_32 *)local_20;
    if (v3 == NULL) {
        sub_145aeabf0(a1); return;
    }
    v4 = v3->f0x10_64;
    if (v4 == 0) {
        VCALL(v3, 0)(v3, 1);
        sub_145aeabf0(a1); return;
    }
    v5 = v3->f0x8_64;
    if (v5 != 0) {
        ((fn_t)v4)(v5);
    } else {
        ((fn_t)v4)(v5);
    }
    *(uint128_u *)&v3->f0x8_64 = 0;
    VCALL(v3, 0)(v3, 1);
    sub_145aeabf0(a1); return;
}

void sub_14402d3c0(struct s_14402d3e0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14402d3e0(a1, (a2 - (uint64_t)a1) >> 2)));
    *(uint32_u *)v1 = *(uint32_u *)a3;
    return;
}

void *sub_14402d3e0(struct s_14402d3e0_0 *a1, int32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8;

    v1 = a1->f0x80_32;
    v2 = (int64_t)a2 << 2;
    v3 = v1 + 1;
    v4 = (int64_t)v1 << 2;
    v5 = v2 - v4;
    a1->f0x80_32 = v3;
    if (v2 != v4) {
        v6 = v4 + (uint64_t)a1 - 4;
        v7 = (uint64_t)a1 + ((int64_t)v3 << 2) - 4;
        v8 = 0;
        do {
            *(uint32_u *)(v7 + v8) = *(uint32_u *)(v6 + v8);
            v8 = v8 - 4;
        } while (v5 != v8);
    }
    return ((char *)((void *)a1)) + v2;
}

uint64_t sub_14402d430(struct s_14402d430_0 *a1, uint64_t a2, uint8_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v5, v6;
    void *v3;
    struct s_14402d430_32 *v4, *v7;

    v1 = a1->f0x58_32;
    if (__builtin_expect(!!(v1 - 1 > 1), 0)) {
        v2 = v1;
        if ((uint32_t)v2 != 3) {
            return v2;
        }
        return sub_141969770(a1, a2, a3);
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_1457e55f0(((void *)(a1->f0x40_64)));
    }
    v3 = ((char *)((void *)a1)) + 96;
    sub_14402d530(((struct s_1403113f0_0 *)(v3)));
    sub_142a299d0(((void *)(a1->f0x40_64)));
    *(uint64_u *)a4 = ((struct class_146343eb0 *)((struct class_146343eb0 *)a1->f0x40_64))->vf4();
    a1->f0x58_32 = 3;
    if (a3 == 0) {
        a2 = __clobbered_rdx;
        return sub_141969770(a1, a2, a3);
    }
    if (*(uint64_u *)a4 == 0) {
        a2 = __clobbered_rdx;
        return sub_141969770(a1, a2, a3);
    }
    sub_14212e360(((void *)(a1->f0x40_64)));
    sub_14402d550(((struct s_1403113f0_0 *)(v3)));
    v4 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)a4));
    v5 = v4->f0x10_64;
    if (v5 == 0) {
        VCALL(v4, 0)(v4, 1);
        *(uint64_u *)a4 = 0;
        v2 = a1->f0x58_32;
        a2 = __clobbered_rdx;
    } else {
        v6 = v4->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v5)(v6);
        } else {
            ((fn_t)v5)(v6);
        }
        *(uint128_u *)&v4->f0x8_64 = 0;
        v7 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)a4));
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
        }
        *(uint64_u *)a4 = 0;
        v2 = a1->f0x58_32;
        a2 = __clobbered_rdx;
    }
    if ((uint32_t)v2 != 3) {
        return v2;
    }
    return sub_141969770(a1, a2, a3);
}

void sub_14402d530(struct s_14402d530_0 *a1)
{
    a1->f0x10_32 = *(uint32_u *)&g_14a94378c;
    a1->f0x14_32 = 0;
    return;
}

int32_t sub_14402d550(struct s_14402d550_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a94378c;
    a1->f0x14_32 = v1;
    return v1;
}

void sub_14402d560(void *a1, void *a2, uint32_t a3)
{
    *(uint32_u *)a1 = a3;
    if (__builtin_expect(!!(((a2 == NULL) | (a3 != 0)) == 0), 1)) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
    }
    return;
}

uint64_t sub_14402d580(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_145f00af0_1 *v1;
    uint8_t local_28[8];

    sub_1407cc710(a3);
    v1 = (struct s_145f00af0_1 *)sub_140504440(a1, a2, a4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145f00af0(local_28, v1);
        sub_145de0890(a3, local_28);
        v1 = (struct s_145f00af0_1 *)sub_145879e50(local_28);
    }
    return (uint64_t)v1;
}

void sub_14402d5e0(struct class_14658ee50 *a1)
{
    uint64_t local_18;

    if (a1->f0x18c_8 == 0) {
        sub_14402cd40(((void *)(a1->f0x10_64)), a1->f0x20_32, &local_18);
        sub_14402d630(((struct s_14088b410_0 *)(local_18)), ((char *)((void *)a1)) + 40);
        sub_145879e50(&local_18);
        a1->f0x18c_8 = 1;
    }
    return;
}

void sub_14402d630(struct s_14088b410_0 *a1, void *a2)
{
    if ((uint8_t)sub_145de07f0(a1) == 0) {
        return;
    }
    sub_14402d660(a1, ((uint64_t)(a2))); return;
}

void sub_14402d660(struct s_14088b410_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_14088b410(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14402d690(v1, a2); return;
}

void sub_14402d690(void *a1, uint64_t a2)
{
    sub_14402d6a0(((struct s_1419cd540_0 *)(((char *)(a1)) + 232)), a2); return;
}

void sub_14402d6a0(struct s_14402d6a0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_141c9b8e0_1 *v2;
    uint8_t local_d8[192];

    v1 = ((uint64_t)(sub_14045e690(a1->f0x14_32, ((void *)(a1->f0x18_64)))));
    *(v256_u *)&local_d8[148] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_d8[32] = &local_d8[48];
    *(uint64_u *)&local_d8[184] = 0;
    sub_145f00b00(((struct s_1419cd660_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1402255d0_32 *)(local_d8)));
    sub_14402d750(a1->f0x14_32, ((void *)(a1->f0x18_64)), v1);
    v2 = (struct s_141c9b8e0_1 *)sub_14402d760(a1->f0x14_32, ((void *)(a1->f0x18_64)));
    if (v2 != NULL) {
        sub_14402d010(a1, v2, v2, ((void *)(a2)));
    }
    return;
}

void sub_14402d750(uint32_t a1, void *a2, uint64_t a3)
{
    *(uint64_u *)(((char *)(a2)) + (uint64_t)(a1 - 1) * 192) = a3;
    return;
}

void *sub_14402d760(uint32_t a1, void *a2)
{
    return *(ptr_u *)(((char *)(a2)) + (uint64_t)(a1 - 1) * 192);
}

void *class_14658ef20__vf2(uint64_t a1, void *a2)
{
    sub_14402d790(a2);
    return a2;
}

void sub_14402d790(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71258;
    return;
}

void sub_14402d7a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71200;
    return;
}

int8_t class_14658ef20__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14402d790)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

uint64_t class_14658df20::dtor()
{
    struct class_14658df70 *v1;

    this->vt = ((struct class_14658df20_vtbl *)((void *)&g_14658df20));
    v1 = (struct class_14658df70 *)this->f0xa0_64;
    if (v1 == NULL) {
        return (uint64_t)&g_14658df20;
    }
    return v1->vt->vf0_deleting_dtor(v1, 1);
}

struct class_14658df20 *class_14658df20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

struct class_14659e650 *class_14658df20__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c706a0));
}

struct class_14659e650 *class_14658ef20__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c71248));
}

void sub_14402d870(uint64_t a1, struct class_14658ed80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14658ed80 *)(a2))->ctor(); return;
}

int8_t class_14658ed80__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14402f7f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658ec90__vf1(((uint64_t)((struct class_14658ec90 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14658ed80__vf2(uint64_t a1, void *a2)
{
    sub_14402f7f0(a2);
    return a2;
}

void *class_14658ed80::vf3(void *a2)
{
    class_14658ec90__vf2(((uint64_t)((struct class_14658ec90 *)__noarg)), a2);
    return a2;
}

void class_14658ed80::vf8(void *a2)
{
    if (this->f0x30_32 != 2) {
        sub_14402eec0(this, a2); return;
    }
    return;
}

int8_t class_14658ed80::vf9()
{
    if (this->f0x30_32 != 1) {
        return 1;
    }
    sub_14402ee40(this);
    return sub_14402ed60(this->f0x18_32);
}

void class_14658ed80::vf10()
{
    if (this->f0x30_32 == 1) {
        sub_14402da90(this); return;
    }
    return;
}

void class_14658ed80::vf14()
{
    if (this->f0x30_32 == 0) {
        sub_14402ee40(this); return;
    }
    return;
}

uint64_t class_14658ed80::vf17(void *a2)
{
    uint32_t v1;

    v1 = this->f0x30_32;
    if (v1 == 0) {
        return ((uint64_t)(sub_14402da90(this)));
    }
    if (v1 == 2) {
        return ((uint64_t)(sub_14402eec0(this, a2)).reg[0]);
    }
    return v1;
}

int32_t class_14658ed80::vf18()
{
    struct s_14402d980_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint64_t local_20;

    if (this->f0x30_32 != 2) {
        v1 = (struct s_14402d980_32 *)sub_14402db10(this->f0x28_32);
        if (v1 != NULL) {
            if (sub_1420a8d90(v1) == 0) {
                sub_14402cd40(((void *)(this->f0x10_64)), this->f0x20_32, &local_20);
                v2 = 0;
                sub_145879e50(&local_20);
                return v2;
            }
            v3 = sub_14045e630(v1->f0xfc_32, ((void *)(v1->f0x100_64)));
            sub_14402cd40(((void *)(this->f0x10_64)), this->f0x20_32, &local_20);
            if ((uint8_t)v3 != 0) {
                v2 = 0;
                sub_145879e50(&local_20);
                return v2;
            }
        } else {
            sub_14402cd40(((void *)(this->f0x10_64)), this->f0x20_32, &local_20);
        }
    } else {
        sub_14402ee40(this);
        v4 = sub_14402ed60(this->f0x18_32);
        sub_14402cd40(((void *)(this->f0x10_64)), this->f0x20_32, &local_20);
        if ((uint8_t)v4 == 0) {
            v2 = 0;
            sub_145879e50(&local_20);
            return v2;
        }
    }
    v5 = sub_14402eea0(((struct s_14088b410_0 *)(local_20)));
    v2 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    sub_145879e50(&local_20);
    return v2;
}

uint64_t class_14658ed80::vf19()
{
    if (this->f0x30_32 == 2) {
        sub_14402da90(this);
    }
    return sub_14402dac0(this);
}

int32_t class_14658ed80::vf20()
{
    return this->f0x30_32 - 1 < 2 ? (uint32_t)0x7fffffff : 0x2710;
}

struct s_14402ded0_0 *sub_14402da90(struct class_14658ed80 *a1)
{
    struct s_14402ded0_0 *v1;

    v1 = (struct s_14402ded0_0 *)sub_14402db10(a1->f0x28_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_14031f840_0 *)(sub_14402dec0(v1, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x10_64 + 16))));
}

uint64_t sub_14402dac0(struct class_14658ed80 *a1)
{
    struct s_14402db30_0 *v1;
    uint64_t local_10;

    v1 = (struct s_14402db30_0 *)sub_14402db10(a1->f0x28_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14402db30(v1);
        sub_14402cd40(((void *)(a1->f0x10_64)), a1->f0x20_32, &local_10);
        sub_14402db60(((struct s_14088b410_0 *)(local_10)));
        v1 = (struct s_14402db30_0 *)sub_145879e50(&local_10);
    }
    return (uint64_t)v1;
}

uint64_t sub_14402db10(uint32_t a1)
{
    uint32_t local_c;

    sub_140019da0(a1, &local_c);
    return sub_14402dd30(local_c);
}

int32_t sub_14402db30(struct s_14402db30_0 *a1)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x118_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_14402dbf0(a1);
}

void sub_14402db60(struct s_14402dba0_0 *a1)
{
    if ((uint8_t)sub_145de07f0(a1) == 0) {
        return;
    }
    sub_14402db90(a1); return;
}

void sub_14402db90(struct s_14402dba0_0 *a1)
{
    sub_14402dba0(a1); return;
}

void sub_14402dba0(struct s_14402dba0_0 *a1)
{
    uint16_t v1;
    struct s_14402db30_0 *v2;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = ((struct s_141d1b8d0_1 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)v1 << 3) - 8)));
        a1->f0x18_16 = v1 - 1;
        sub_14402dbe0(v2);
    }
    return;
}

void sub_14402dbe0(struct s_14402db30_0 *a1)
{
    sub_14402db30(a1); return;
}

int32_t sub_14402dbf0(struct s_14402dbf0_0 *a1)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + 232;
    sub_14402d320(((struct s_1419cd540_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 28;
    sub_14402dc60(((struct s_140a18af0_0 *)(v2)));
    sub_14402dc70(((struct s_1404be590_32 *)(((char *)((void *)a1)) + 16)));
    sub_1419cd540(((struct s_1419cd540_0 *)(v1)));
    sub_14402dca0(((struct s_140a18af0_0 *)(v2)));
    a1->f0x108_64 = 0;
    a1->f0x114_32 = 0;
    a1->f0x118_8 = 0;
    a1->f0x11a_8 = 0;
    a1->f0x120_64 = 0;
    return 0;
}

void sub_14402dc60(struct s_14402dc60_0 *a1)
{
    a1->f0x10_8 = 1;
    return;
}

void sub_14402dc70(struct s_14402dc70_0 *a1)
{
    while (a1->f0xd0_16 != 0) {
        sub_14402dce0(a1);
    }
    return;
}

void sub_14402dca0(struct s_14402dca0_0 *a1)
{
    uint64_t local_20;

    a1->f0x0_32 = 0;
    sub_1407cc710(&local_20);
    a1->f0x4_64 = local_20;
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 0;
    return;
}

uint64_t sub_14402dce0(struct s_14402dce0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    struct s_14402d430_0 *v3;
    uint32_t v4;
    uint64_t local_8;

    v1 = a1->f0xd0_16;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = ((struct s_1408cdfb0_32 *)(*(ptr_u *)(a1->f0xc8_64 + ((uint64_t)v1 << 3) - 8)));
        v4 = (uint32_t)v1 - 1;
        a1->f0xd0_16 = v4;
        if (v3 == NULL) {
            v2 = v4;
        } else {
            local_8 = 0;
            v2 = sub_14402d430(v3, 0, 1, &local_8);
        }
    }
    return v2;
}

uint64_t sub_14402dd30(uint32_t a1)
{
    struct s_14402dd30_32 *v1;
    uint32_t v2, v5, v7, v9, v10, v13, v15, v16, v17, v18;
    void *v3, *v6, *v11, *v14;
    uint64_t v4;
    uint128_t v8, v12;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14402dd30_32 *)sub_14402de30();
    local_1c = a1;
    sub_1418e4ea0(&local_20, &local_1c);
    v2 = local_20;
    if ((uint8_t)sub_1418e4e30(v2) != 0) {
        v3 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v2);
        if (v3 != NULL) {
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                return v4;
            }
        }
    }
    v5 = v1->f0x8_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v1->f0x10_64;
    v7 = v5 - 1;
    v8 = (uint8_t)a1 & 0x7f;
    v9 = a1 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a1) goto continue_14402dde5;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                return *(uint64_u *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
            continue_14402dde5:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            return 0;
        }
        v9 = v10 + 1;
    }
}

void *sub_14402de30(void)
{
    return *(ptr_u *)&g_14999abe8;
}

void sub_14402de40(struct s_14402de40_0 *a1, void *a2, void *a3)
{
    void *v1, *v4;
    uint32_t v2, v3;
    struct s_14402de40_32 *v5;
    struct s_14402de40_33 *v6;

    v1 = ((char *)((void *)a1)) + 72;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    *(uint32_u *)a2 = 0x3fffff;
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
    }
    v3 = *(uint32_u *)a3;
    v4 = (void *)(a1->f0x18_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_14402de40_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
    }
    while (v3 != v5->f0x0_32) {
        v5 = (struct s_14402de40_32 *)v5->f0x10_64;
        if (v5 == NULL) {
            sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
        }
    }
    do {
        v6 = ((struct s_140026270_2 *)(*(ptr_u *)v4));
        v4 = ((char *)((void *)v6)) + 16;
    } while (v3 != v6->f0x0_32);
    *(uint32_u *)a2 = v6->f0x8_32;
    sub_144e9b630(((struct s_140c75480_0 *)(v1))); return;
}

uint64_t sub_14402dec0(struct s_14402ded0_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14402ded0(a1, 0, a2)).reg[0]);
}

__regs_t sub_14402ded0(struct s_14402ded0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint64_t v1, v2, v3;
    struct s_14402e0a0_1 *v4;
    void *v5;

    v1 = sub_140299090(((void *)(a1->f0x108_64)));
    v2 = sub_14045e630(a1->f0xfc_32, ((void *)(a1->f0x100_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return __regs(  v2,   xmm0);
    }
    if ((((uint8_t)v2 ^ 1) | (uint8_t)a3) == 0) {
        a1->f0x110_32 = a2;
        a1->f0x114_32 = 2;
    } else {
        v3 = sub_14402dfe0(a1->f0x4c_32, ((void *)(a1->f0x50_64)), a2);
        v4 = (struct s_14402e0a0_1 *)sub_1404a5760(((void *)(a1->f0xd8_64)), a1->f0xe0_16);
        if (__builtin_expect(!!(((v3 == 0) | (v4 == NULL)) != 0), 0)) {
            return __regs(  (uint64_t)v4,   xmm0);
        }
        v5 = ((char *)((void *)a1)) + 232;
        if ((uint8_t)v2 != 0) {
            sub_14402d320(((struct s_1419cd540_0 *)(v5)));
        }
        v2 = ((int32_t (*)(FD_ANYARGS))sub_14402e050)(a1, v5, v3, v4, (uint8_t)a3 != 0 ? (uint64_t)&g_14999a1c8 : 0,   &xmm0);
        if ((uint8_t)v2 != 0) {
            return __tailcall(sub_1418363a0(((struct class_1462f1ef0 *)(((char *)((void *)a1)) + 296)), a2));
        }
    }
    return __regs(  v2,   xmm0);
}

uint64_t sub_14402dfe0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a3 == 0) {
        v1 = sub_14402ee30(a1, a2);
    } else {
        v1 = 0;
    }
    if (((a1 != 0) & (v1 == 0)) == 1) {
        v2 = 1;
        for (;;) {
            v1 = *(uint32_u *)a2 == a3 ? (uint64_t)a2 : 0;
            if (v1 != 0) break;
            if (__builtin_expect(!!(v2 < a1), 0)) {
                a2 = ((char *)(a2)) + 16;
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    }
    return v1;
}

int32_t sub_14402e050(struct s_14402e050_0 *a1, struct s_14402e0a0_0 *a2, uint64_t a3, struct s_14402e0a0_1 *a4, uint64_t a5)
{
    uint64_t v1;

    v1 = sub_14402e0a0(a2, a4, a5);
    a1->f0x108_64 = (uint8_t)v1 != 0 ? a3 : 0;
    sub_14402e260(a1, 0.0);
    return v1;
}

int8_t sub_14402e0a0(struct s_14402e0a0_0 *a1, struct s_14402e0a0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v6;
    void *v2, *v7;
    struct s_14402edf0_0 *v4;
    uint8_t v5, v15;
    struct s_14402e0a0_32 *v8;
    int32_t v9, v13;
    uint64_t v10, v11, v12, v14;
    uint8_t local_198[32];
    uint8_t local_178[148];
    uint8_t local_d8[16];
    uint8_t local_c8[132];

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    if ((uint8_t)sub_14045e640(v1, v2) == 0) {
        v3 = v1;
    } else {
        sub_14402d320(a1);
        v3 = a1->f0x14_32;
        v2 = (void *)a1->f0x18_64;
    }
    sub_145aeac40(v3, v2, a2);
    sub_145aeac50(a1->f0x14_32, ((void *)(a1->f0x18_64)), 0);
    sub_145aeac60(a1->f0x14_32, ((void *)(a1->f0x18_64)), a3);
    v4 = (struct s_14402edf0_0 *)a2->f0x10_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 1;
    } else {
        v6 = a1->f0x14_32;
        v7 = (void *)a1->f0x18_64;
        v8 = (struct s_14402e0a0_32 *)sub_141b4e170(v6, v7);
        *(v256_u *)&local_178[96] = v256(0, 0, 0, 0);
        *(v256_u *)local_178 = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[116] = v256(0, 0, 0, 0);
        if ((void *)v8 != local_178) {
            v9 = v8->f0x90_32;
            *(uint32_u *)&local_178[144] = v9;
            if (__builtin_expect(!!(v9 == 0), 1)) {
                v10 = 0;
            } else {
                v11 = (int64_t)v9 << 2;
                v12 = 0;
                do {
                    *(uint32_u *)(local_198 + v12 + 48) = *(uint32_u *)(((char *)((void *)v8)) + v12 + 16);
                    v12 = v12 + 4;
                } while (v11 != v12);
                v10 = *(int32_u *)&local_178[144];
            }
            *(ptr_u *)local_178 = &local_178[16];
            *(uint64_u *)&local_178[8] = v10;
        }
        sub_14402edf0(v4, ((struct s_1417052f0_2 *)(local_178)));
        v13 = *(uint32_u *)&local_178[144];
        *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_c8[128] = v13;
        if (v13 == 0) {
            v14 = 0;
        } else {
            memcpy(local_c8, &local_178[16], (int64_t)v13 << 2);
            v14 = *(int32_u *)&local_c8[128];
        }
        *(ptr_u *)local_d8 = local_c8;
        *(uint64_u *)&local_d8[8] = v14;
        sub_145aead00(v6, v7, ((struct s_1400f9670_36 *)(local_d8)));
        sub_141c9b8e0(a1, a2, a2, 0);
        v5 = a2->f0x10_64 == 0;
    }
    v15 = ((uint8_t)sub_14045e640(a1->f0x14_32, ((void *)(a1->f0x18_64))) | v5) & 1;
    return v15;
}

int32_t sub_14402e260(struct s_14402e260_0 *a1, uint128_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_14402e260_32 *v6;
    uint64_t local_40;

    local_40 = 0;
    if ((uint8_t)sub_14045e640(a1->f0xfc_32, ((void *)(a1->f0x100_64))) == 0) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a1)) + 232;
        do {
            v3 = sub_14402e340(((struct s_1419cd540_0 *)(v2)), a2, ((struct s_1408cdfb0_32 *)(&local_40)), a1->f0x120_64);
            v1 = v3;
            v4 = sub_14045e640(a1->f0xfc_32, ((void *)(a1->f0x100_64)));
            v5 = local_40;
        } while ((uint8_t)v4 != 0 && (uint8_t)v3 != 0 && v5 == 0);
        if (v5 != 0) {
            v6 = (struct s_14402e260_32 *)sub_1404a5760(((void *)(a1->f0xd8_64)), a1->f0xe0_16);
            if (v6 != NULL) {
                sub_14402d320(((struct s_1419cd540_0 *)(v2)));
                sub_14402e8a0(a1, ((struct s_141c9b8e0_1 *)(v6)), ((struct s_140040480_0 *)(v5)));
                sub_1457b8380(((void *)(v6->f0x40_64)));
            }
        }
    }
    return v1;
}

int32_t sub_14402e340(struct s_14402e340_0 *a1, uint128_t a2, struct s_14402e340_2 *a3, uint64_t a4)
{
    uint64_t rdi;
    uint32_t v1, v2, v5, v12, v15, v18, v22, v32, v33, v36, v40, v42;
    void *v3, *v19;
    struct s_14402e340_32 *v4;
    int32_t v6, v8, v10;
    struct s_14402e340_33 *v7;
    uint8_t v9, v11, v26;
    uint64_t v13, v16, v17, v21, v30, v35, v37, v43;
    struct s_14402e340_34 *v14;
    struct s_14402d430_0 *v20;
    struct s_14402e340_2 *v23;
    struct s_14402e340_35 *v24;
    struct s_14402e340_36 *v25;
    struct s_14402e340_37 *v27;
    struct s_14402eb20_0 *v28;
    struct s_14402e340_38 *v29;
    bool v31, v41;
    struct s_14402e340_42 *v34;
    struct s_14402ea70_0 *v38;
    struct s_14402e340_39 *v39;
    uint8_t local_79;
    uint64_t local_78;
    uint8_t local_70[24];

    v1 = a1->f0x14_32;
    local_78 = a4;
    local_79 = (uint8_t)sub_14599b890(v1, ((void *)(a1->f0x18_64)));
    if ((uint8_t)sub_145ea6920() == 0) {
        a1->f0x8_f32 = f32_min_x86(as_f32((uint32_t)a2), 100.0f) + a1->f0x8_f32;
    }
    v2 = a1->f0x14_32;
    v3 = (void *)a1->f0x18_64;
    v4 = (struct s_14402e340_32 *)sub_141c9b8d0(v2, v3);
    if (v4 == NULL) {
        v5 = v2;
        v6 = 0;
    } else if (v4->f0x58_32 == 0) {
        v5 = v2;
        v6 = 0;
    } else {
        v6 = (uint32_t)sub_1457d9dd0(((void *)(v4->f0x40_64)));
        v5 = a1->f0x14_32;
        v3 = (void *)a1->f0x18_64;
    }
    v7 = (struct s_14402e340_33 *)sub_14045e690(v5, v3);
    if (__builtin_expect(!!(v7 == NULL || v7->f0x58_32 == 2), 1)) {
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_1457d9dd0(((void *)(v7->f0x40_64)));
        v5 = a1->f0x14_32;
        v3 = (void *)a1->f0x18_64;
    }
    v9 = 1;
    v10 = v6 > v8 ? v6 : v8;
    v11 = (a1->f0x8_f32 >= (float)v10) & (v10 > 0);
    v12 = (rdi & 0xffffffffffffff00) | v11;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v13 = (uint32_t)sub_145de08e0(v5, v3);
    } else {
        v13 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | 1;
    }
    *(ptr_u *)&local_70[8] = a3;
    v14 = (struct s_14402e340_34 *)sub_141c9b8d0(v5, v3);
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        v15 = v14->f0x58_32;
        if ((~v11 & (v15 != 2)) == 0) {
            a3 = (struct s_14402e340_2 *)v14->f0x40_64;
            *(ptr_u *)&local_70[16] = v14;
            if ((uint8_t)sub_14088b5a0(((struct s_14088b5a0_0 *)(a3))) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_145861d20(v5, v3) != 0), 0)) {
                    sub_14402ea60(a3, v15, sub_145de0870(v5, v3));
                }
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_145de0870)(v5, v3,   &v16);
                ((void (*)(FD_ANYARGS))sub_14402ea20)(*(uint64_u *)&local_70[16], v16);
            }
            if (local_79 == 0) {
                v17 = sub_140ef42e0(((void *)(*(uint64_u *)(((char *)(sub_141c9b8d0(a1->f0x14_32, ((void *)(a1->f0x18_64))))) + 64))));
                if (local_78 != 0 && (uint8_t)v17 != 0) {
                    if ((uint8_t)sub_1405514e0(*(uint16_u *)(local_78 + 40)) != 0) goto L_b11;
                }
                *(uint64_u *)local_70 = 0;
                v18 = a1->f0x14_32;
                v19 = (void *)a1->f0x18_64;
                v20 = (struct s_14402d430_0 *)sub_141c9b8d0(v18, v19);
                sub_14402d430(v20, sub_145de0870(v18, v19), (uint8_t)v13, local_70);
                a3 = (struct s_14402e340_2 *)local_78;
                if (a3 != NULL) {
                    v21 = ((uint64_t)(sub_141c9b8d0(a1->f0x14_32, ((void *)(a1->f0x18_64)))));
                    sub_14402ea70(((struct s_141d97b50_32 *)(a3)), ((struct s_14001a900_38 *)(*(uint64_u *)local_70)), ((void *)(v21)));
                }
            }
        }
    L_b11:
        v22 = a1->f0x14_32;
        v3 = (void *)a1->f0x18_64;
        v23 = (struct s_14402e340_2 *)sub_141c9b8d0(v22, v3);
        if (v23 != NULL) {
            if (v23->f0x58_32 != 3) {
                v5 = v22;
            } else {
                sub_1408ce070(v23, ((uint64_t)(v3)));
                v5 = a1->f0x14_32;
                v3 = (void *)a1->f0x18_64;
            }
            if (__builtin_expect(!!((uint8_t)sub_145de08c0(v5, v3) != 0), 1)) {
                a3 = v23;
            } else {
                sub_1457b8380(((void *)(v23->f0x40_64)));
                v5 = a1->f0x14_32;
                v3 = (void *)a1->f0x18_64;
                a3 = v23;
            }
        } else {
            v5 = v22;
        }
        v24 = (struct s_14402e340_35 *)sub_141c9b8d0(v5, v3);
        if (((v24 == NULL) | local_79) == 0 && (v15 == 0 || v24->f0x58_32 != 0)) {
            v9 = v12;
        }
    }
    v25 = (struct s_14402e340_36 *)sub_14045e690(v5, v3);
    if (__builtin_expect(!!(v25 == NULL), 0)) {
        v26 = 1;
        if (v9 != 0) {
            if ((uint8_t)sub_14045e6a0(v5, v3) != 0) {
                sub_145aeabf0(a1);
            }
        }
    } else {
        v27 = (struct s_14402e340_37 *)sub_141c9b8d0(v5, v3);
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            if (((v27->f0x58_32 == 0) | local_79 | v11) != 1) {
                return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | (v9 & 1));
            }
        }
        if (__builtin_expect(!!(v25->f0x58_32 == 0), 0)) {
            if (local_78 != 0) {
                sub_145f00be0(((struct s_140080e00_33 *)(local_78)), v25);
                v5 = a1->f0x14_32;
                v3 = (void *)a1->f0x18_64;
            }
            v28 = (struct s_14402eb20_0 *)sub_14045e690(v5, v3);
            sub_14402eb20(v28, sub_145de0870(v5, v3), (uint8_t)v13);
            v5 = a1->f0x14_32;
            v3 = (void *)a1->f0x18_64;
        }
        v29 = (struct s_14402e340_38 *)sub_14045e690(v5, v3);
        v30 = *(uint64_u *)&local_70[8];
        v31 = v29 == NULL;
        if (!v31 && (local_79 & (v29->f0x58_32 != 1)) == 0) {
            *(uint64_u *)v30 = ((uint64_u)(sub_1408ce070(v29, ((uint64_t)(v3)))));
            v32 = a1->f0x14_32;
            v3 = (void *)a1->f0x18_64;
            if ((uint8_t)sub_145de08c0(v32, v3) != 0) {
                v5 = v32;
            } else {
                v33 = v29->f0x28_32;
                v34 = (struct s_14402e340_42 *)sub_141b4e170(v32, v3);
                v35 = v34->f0x8_64;
                if (v35 == 0) {
                    v36 = 0;
                } else {
                    v36 = *(uint32_u *)(v34->f0x0_64 + (v35 << 2) - 4);
                }
                v30 = *(uint64_u *)&local_70[8];
                if (v33 == v36) {
                    v5 = v32;
                } else {
                    sub_1457b8380(((void *)(v29->f0x40_64)));
                    *(uint64_u *)v30 = 0;
                    v5 = a1->f0x14_32;
                    v3 = (void *)a1->f0x18_64;
                }
            }
        }
        v37 = ((uint64_t)(sub_14045e690(v5, v3)));
        if (!v31 && v37 == 0) {
            *(uint64_u *)local_70 = 0;
            sub_14402d430(v29, 0, 1, local_70);
            v38 = (struct s_14402ea70_0 *)local_78;
            if (v38 != NULL) {
                sub_14402ea70(v38, ((struct s_14001a900_38 *)(*(uint64_u *)local_70)), v29);
            }
            v5 = a1->f0x14_32;
            v3 = (void *)a1->f0x18_64;
        }
        v39 = (struct s_14402e340_39 *)sub_14045e690(v5, v3);
        if (__builtin_expect(!!(v39 != NULL), 0)) {
            v40 = v39->f0x58_32;
            if ((~v11 & (v40 != 2)) == 0) {
                if (v40 == 2) {
                    sub_14599b600(a1);
                    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | (v9 & 1));
                }
                if (v39->f0x5c_8 == 0) {
                    v30 = sub_14599b770(v5, v3);
                    v41 = v30 == *(uint64_u *)(((char *)(sub_141b4e170(v5, v3))) + 8);
                    sub_14402eb70(((struct s_14402eb70_0 *)(v39)), v41);
                } else {
                    sub_14402eb70(((struct s_14402eb70_0 *)(v39)), 1);
                    v42 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_14045e690(a1->f0x14_32, ((void *)(a1->f0x18_64))))) + 64) + 24);
                    sub_140b21db0(v42, local_70);
                    if (*(uint32_u *)local_70 == 0) {
                        v30 = (uint64_t)local_70;
                    } else {
                        sub_145aeac70(a1);
                        v30 = (uint64_t)local_70;
                    }
                }
                sub_14599b600(a1);
                return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | (v9 & 1));
            }
        }
        if (v39 != NULL) {
            v43 = 0;
        } else {
            v43 = *(uint64_u *)v30;
        }
        *(uint64_u *)v30 = v43;
        v26 = v12;
    }
    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | (v9 & v26));
}

uint64_t sub_14402e8a0(struct s_14402e8a0_0 *a1, struct s_141c9b8e0_1 *a2, struct s_14402e8a0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_14402e8a0_32 *v4;
    uint64_t v5, v7, v8, v9, v10;
    int32_t v6;
    uint8_t local_f8[48];
    uint8_t local_c8[148];

    v1 = a1->f0xfc_32;
    v2 = (void *)a1->f0x100_64;
    if ((uint8_t)sub_14045e630(v1, v2) == 0) {
        if ((uint8_t)sub_140299090(((void *)(a1->f0x108_64))) == 0) goto L_b6;
    }
    if (__builtin_expect(!!((uint8_t)sub_14402ea00(v1, v2) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145de08c0(v1, v2) == 0) {
        return 0;
    }
L_b6:
    v3 = ((char *)((void *)a1)) + 232;
    v4 = (struct s_14402e8a0_32 *)sub_145840bb0(a3);
    *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[116] = v256(0, 0, 0, 0);
    if ((void *)v4 == local_c8) {
        if (a3->f0xac_32 == 2) {
            v5 = 0;
            goto L_b17;
        }
    } else {
        v6 = v4->f0x90_32;
        *(uint32_u *)&local_c8[144] = v6;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = (int64_t)v6 << 2;
            v9 = 0;
            do {
                *(uint32_u *)(local_f8 + v9 + 64) = *(uint32_u *)(((char *)((void *)v4)) + v9 + 16);
                v9 = v9 + 4;
            } while (v8 != v9);
            v7 = *(int32_u *)&local_c8[144];
        }
        *(ptr_u *)local_c8 = &local_c8[16];
        *(uint64_u *)&local_c8[8] = v7;
        if (a3->f0xac_32 == 2) {
            if (v7 == 0) {
                v5 = 0;
                goto L_b17;
            }
            v5 = *(uint32_u *)&local_c8[16];
            goto L_b17;
        }
    }
    v10 = sub_14402d010(((struct s_1419cd540_0 *)(v3)), ((struct s_141c9b8e0_1 *)(sub_1404a5760(((void *)(a1->f0xd8_64)), a1->f0xe0_16))), a2, a3);
    return v10;
L_b17:
    v10 = sub_14402e050(a1, ((struct s_1419cd540_0 *)(v3)), sub_14402dfe0(a1->f0x4c_32, ((void *)(a1->f0x50_64)), v5), a2, ((uint64_t)(a3)));
    return v10;
}

int8_t sub_14402ea00(uint32_t a1, void *a2)
{
    bool v1;

    v1 = sub_14045e6d0(a1, a2) != 0;
    return v1;
}

void sub_14402ea20(struct s_14402ea20_0 *a1)
{
    uint64_t rdx;

    sub_14402edb0(((struct s_140057c80_38 *)(((char *)((void *)a1)) + 96)));
    if (a1->f0x58_32 != 2) {
        return;
    }
    sub_14402edc0(((struct s_14402edc0_0 *)(a1->f0x40_64)), rdx); return;
}

void sub_14402ea60(void *a1, uint32_t a2, uint64_t a3)
{
    if (a2 != 2) {
        return;
    }
    sub_14402ed80(a1, a3); return;
}

void sub_14402ea70(struct s_14402ea70_0 *a1, struct s_14402ea70_1 *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    if (a2 == NULL) {
        return;
    }
    a2->f0x18_64 = (uint64_t)a3;
    v1 = a1->f0x28_16;
    v2 = (void *)a1->f0x20_64;
    if (v1 != a1->f0x2a_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v5 + 128);
        memcpy(v4, v2, v5);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x2a_16 = v1 + 16;
        a1->f0x20_64 = (uint64_t)v4;
        v3 = a1->f0x28_16;
    }
    a1->f0x28_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    return;
}

void sub_14402eb20(struct s_14402eb20_0 *a1, uint64_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a1->f0x58_32 != 0), 0)) {
        return;
    }
    sub_1459af8c0(((void *)(a1->f0x40_64)));
    a1->f0x58_32 = 1;
    sub_145f00c90(((struct s_1403113f0_0 *)(((char *)((void *)a1)) + 96)));
    sub_141969770(a1, __noarg, a3); return;
}

void sub_14402eb70(struct s_14402eb70_0 *a1, uint8_t a2)
{
    struct s_14402ed20_0 *v1;
    uint32_t v2, v3, v5, v6, v7;
    void *v4;

    v1 = (struct s_14402ed20_0 *)a1->f0x40_64;
    if ((uint8_t)sub_140299090(v1) == 0) {
        return;
    }
    if (a2 == 0) {
        v2 = 0;
        sub_14402ed20(v1, v2); return;
    }
    v3 = a1->f0x30_32;
    v4 = (void *)a1->f0x38_64;
    if (sub_14402ec60(v3, v4, 0x174ba28b) != 0) {
        v2 = 0x174ba28b;
        sub_14402ed20(v1, v2); return;
    }
    if (sub_14402ec60(v3, v4, 0xff6220a6) != 0) {
        v2 = 0xff6220a6;
        sub_14402ed20(v1, v2); return;
    }
    if (__builtin_expect(!!(sub_14402ec60(v3, v4, 0x4bcd2941) != 0), 0)) {
        v2 = 0x4bcd2941;
        sub_14402ed20(v1, v2); return;
    }
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 2960 + (v6 & 0xf)))) {
                v2 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 2960 + (uint64_t)(v6 & 0xf) * 184 + 16);
                sub_14402ed20(v1, v2); return;
            }
            v7 = v6 + 1;
            v6 = v7;
        } while (v5 != v6);
        v6 = v5;
    }
    v2 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 2960 + (uint64_t)(v6 & 0xf) * 184 + 16);
    sub_14402ed20(v1, v2); return;
}

void *sub_14402ec60(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    bool v2;
    uint128_t v4, v8;
    void *v7, *v10;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 184 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 2960) + 16) + 8);
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 2960;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 184) == a3) {
                    v1 = v12 | (v6 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 184 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 2960) + 16) + 8);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 184 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 2960) + 16) + 8);
}

__regs_t sub_14402ed20(struct s_14402ed20_0 *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;

    VCALL(a1, 21)(a1,   &v1);
    v2 = sub_14402ed60(a1->f0x18_32);
    if (__builtin_expect(!!(((a2 == 0) | (uint8_t)v2) == 0), 0)) {
        return __tailcall(sub_140864100(a1, a2));
    }
    return __regs(  v2,   v1);
}

int8_t sub_14402ed60(uint32_t a1)
{
    uint32_t local_c;

    sub_140019da0(a1, &local_c);
    return local_c != 0;
}

uint64_t sub_14402ed80(void *a1, uint64_t a2)
{
    sub_1457b8390(a1);
    return VCALL(a1, 12)(a1, a2);
}

void sub_14402edb0(struct s_14402edb0_0 *a1)
{
    a1->f0x1c_32 = *(uint32_u *)&g_14a94378c;
    return;
}

uint64_t sub_14402edc0(struct s_14402edc0_0 *a1, uint64_t a2)
{
    a1->f0x1c_8 = 0;
    sub_1457b8390(a1);
    return VCALL(a1, 13)(a1, a2);
}

void sub_14402edf0(struct s_14402edf0_0 *a1, struct s_14402edf0_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_14402edf0_0 *v3;

    v1 = ((char *)((void *)a2)) + 16;
    v2 = 0;
    for (;;) {
        a2->f0x90_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)v2 << 2) + 16) = 0xb51a6a1a;
        v2 = (int32_t)a2->f0x90_32;
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_64 = v2;
        v3 = (struct s_14402edf0_0 *)a1->f0x10_64;
        if (v3 == NULL || a1 == v3) {
            break;
        } else {
            a1 = v3;
        }
    }
    return;
}

uint64_t sub_14402ee30(uint32_t a1, void *a2)
{
    return a1 != 0 ? (uint64_t)a2 : (uint64_t)&g_14999a1b8;
}

uint64_t sub_14402ee40(struct class_14658ed80 *a1)
{
    struct s_1420a8d90_0 *v1;
    uint64_t v2, v4;
    struct s_14402ee40_32 *v3;

    v1 = (struct s_1420a8d90_0 *)sub_14402db10(a1->f0x28_32);
    if (v1 == NULL) {
        v2 = 0x4bcd2941;
    } else {
        v3 = (struct s_14402ee40_32 *)sub_1420a8d90(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v3->f0x8_64,   &v4);
            if ((uint32_t)v4 != 0) {
                v2 = (uint32_t)v4;
            } else {
                v2 = v3->f0x0_32;
            }
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(a1)), v2)));
}

int32_t sub_14402eea0(struct s_14402eea0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1405514e0(a1->f0x28_16);
}

__regs_t sub_14402eec0(struct class_14658ed80 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_14402eec0_32 *v2;
    struct s_14402ef60_0 *v5;
    uint128_t v6;
    uint64_t v7;
    uint64_t local_20;

    v1 = a1->f0x2c_32;
    v2 = (struct s_14402eec0_32 *)sub_145f00cb0(a2);
    if (v2 == NULL) {
        v3 = *(uint32_u *)(a1->f0x10_64 + 12);
        v4 = v3 != 0 ? v3 : v1;
    } else {
        v4 = v2->f0x10_32;
    }
    v5 = (struct s_14402ef60_0 *)sub_14402db10(a1->f0x28_32);
    if (v5 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14402ef60(v5, v4, *(uint64_u *)(a1->f0x10_64 + 4)) != 0), 0)) {
            sub_14402cd40(((void *)(a1->f0x10_64)), a1->f0x20_32, &local_20);
            sub_14402efb0(((struct s_14088b410_0 *)(local_20)), v5);
            ((uint64_t (*)(FD_ANYARGS))sub_145879e50)(&local_20,   &v6,   &v7);
            return __regs(  v7,   v6);
        }
    }
    return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(a1)), 0x4bcd2941));
}

int32_t sub_14402ef60(struct s_14402ef60_0 *a1, uint32_t a2, uint64_t a3)
{
    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x118_8) == 0) {
        if ((uint8_t)sub_1458d68b0(a1, a3) == 0) {
            return 0;
        }
    }
    return sub_14402f120(((struct s_14045e5d0_0 *)(a1)), a2);
}

void sub_14402efb0(struct s_14402eff0_0 *a1, struct s_14402eff0_1 *a2)
{
    if ((uint8_t)sub_145de07f0(a1) == 0) {
        return;
    }
    sub_14402efe0(a1, a2); return;
}

void sub_14402efe0(struct s_14402eff0_0 *a1, struct s_14402eff0_1 *a2)
{
    sub_14402eff0(a1, a2); return;
}

void sub_14402eff0(struct s_14402eff0_0 *a1, struct s_14402eff0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x118_8) == 0) {
        return;
    }
    if ((uint8_t)sub_14402f0b0(a1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_141d1b8d0(a1, ((struct s_141d1b8d0_1 *)(a2))) == 0) {
        return;
    }
    v1 = a1->f0x18_16;
    v2 = (void *)a1->f0x10_64;
    if (v1 != a1->f0x1a_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v5 + 128);
        memcpy(v4, v2, v5);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x1a_16 = v1 + 16;
        a1->f0x10_64 = (uint64_t)v4;
        v3 = a1->f0x18_16;
    }
    a1->f0x18_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    return;
}

uint64_t sub_14402f0b0(struct s_14402f0b0_0 *a1, void *a2)
{
    uint64_t v1, v4;
    uint16_t v2;
    void *v3;

    v1 = a1->f0x10_64;
    v2 = a1->f0x18_16;
    v3 = (void *)(v1 + ((uint64_t)v2 << 3));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return (v1 & 0xffffffffffffff00) | ((a1->f0x30_64 == (uint64_t)a2) | (v1 != (uint64_t)v3));
    }
    v4 = (uint32_t)v2 << 3;
    do {
        if (*(uint64_u *)v1 == (uint64_t)a2) {
            return (v1 & 0xffffffffffffff00) | ((a1->f0x30_64 == (uint64_t)a2) | (v1 != (uint64_t)v3));
        }
        v1 = v1 + 8;
        v4 = v4 - 8;
    } while (v4 != 0);
    v1 = (uint64_t)v3;
    return (v1 & 0xffffffffffffff00) | ((a1->f0x30_64 == (uint64_t)a2) | (v1 != (uint64_t)v3));
}

void sub_14402f0f0(struct s_14402f0f0_0 *a1, struct s_14402f0f0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    a1->f0x1c_32 = a3;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x38_32;
    }
    a1->f0x30_32 = v1;
    a1->f0x120_64 = (uint64_t)a2;
    return;
}

void sub_14402f110(struct s_14402f120_0 *a1)
{
    sub_14402f120(a1, 0); return;
}

int32_t sub_14402f120(struct s_14402f120_0 *a1, uint32_t a2)
{
    struct s_14402f120_32 *v1;
    struct s_14402f120_33 *v2;
    uint32_t v3;

    if ((uint8_t)sub_14045e5d0(a1) == 0) {
        v1 = (struct s_14402f120_32 *)sub_14402f1c0(a1->f0x3c_32, ((struct s_14000e2a0_40 *)(a1->f0x40_64)), a2);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_14402f120_33 *)sub_145f00cb0(((void *)(v1->f0xa0_64)));
            if (v2 != NULL) {
                a1->f0x28_32 = v2->f0x10_32;
            }
        }
        sub_14402d010(((struct s_1419cd540_0 *)(((char *)((void *)a1)) + 232)), 0, ((struct s_141c9b8e0_1 *)(((char *)((void *)a1)) + 88)), v1);
        if ((uint8_t)sub_14045e640(a1->f0xfc_32, ((void *)(a1->f0x100_64))) == 0) {
            v3 = 0;
        } else {
            sub_140864100(((struct class_1462f1ef0 *)(((char *)((void *)a1)) + 296)), a2);
            v3 = 1;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

struct s_14402f1c0_1 *sub_14402f1c0(uint32_t a1, struct s_14402f1c0_1 *a2, uint32_t a3)
{
    struct s_14402f1c0_1 *v1, *v3;
    uint64_t v2;

    if (a1 == 0) {
        return ((struct s_14000e2a0_40 *)(sub_14402f210(a1, ((struct s_14402f210_1 *)(a2)))));
    }
    v1 = a2;
    v2 = 1;
    for (;;) {
        v3 = v1->f0xb0_32 == a3 ? v1 : NULL;
        if (v3 != NULL) break;
        if (v2 < a1) {
            v1 = ((struct s_14000e2a0_40 *)(((char *)((void *)v1)) + 184));
            v2 = v2 + 1;
        } else {
            break;
        }
    }
    if (v3 != NULL) {
        return v3;
    }
    return ((struct s_14000e2a0_40 *)(sub_14402f210(a1, ((struct s_14402f210_1 *)(a2)))));
}

uint64_t sub_14402f210(uint32_t a1, struct s_14402f210_1 *a2)
{
    struct class_14658df70 *v1;
    uint8_t local_1c[4];

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == 0)) == 0), 1)) {
        v1 = (struct class_14658df70 *)a2->f0xa0_64;
        if (v1 != NULL) {
            sub_14402f270(local_1c);
            a2 = ((uint8_t (*)(FD_ANYARGS))v1->vt->vf1)(v1, local_1c)   != 0 ? NULL : a2;
        }
    } else {
        a2 = NULL;
    }
    return (uint64_t)a2;
}

void sub_14402f270(void *a1)
{
    *(uint32_u *)a1 = 0x5bbe199;
    return;
}

int8_t sub_14402f280(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;

    v1 = a2;
    if (v1 > a3) {
        *(uint32_u *)a4 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a3 << 2));
    }
    return v1 > a3;
}

void sub_14402f2a0(struct s_14402f2a0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v7, v8, v13, v14, v15;
    uint32_t v3, v4, v9;
    struct class_14658de38 *v6, *v10, *v11, *v12;
    void *v16;
    uint8_t local_1e8[32];
    uint8_t local_1c8[24];
    uint8_t local_1b0[24];
    uint8_t local_198[148];
    uint8_t local_f8[180];

    *(v256_u *)&local_198[116] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    if (a4 >= 2) {
        v1 = 1;
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a3)) + (v1 << 2));
            if (v3 != 0) {
                *(uint32_u *)&local_198[144] = v2 + 1;
                *(uint32_u *)(local_1e8 + ((int64_t)(int32_t)v2 << 2) + 96) = v3;
                v2 = *(int32_u *)&local_198[144];
                *(ptr_u *)local_198 = &local_198[16];
                *(uint64_u *)&local_198[8] = v2;
            }
            v1 = v1 + 1;
        } while (a4 != v1);
    }
    ((struct class_14658de38 *)((struct class_14658de38 *)local_f8))->ctor();
    *(uint32_u *)&local_f8[176] = *(uint32_u *)a2;
    ((struct class_14658df70 *)((struct class_14658df70 *)local_1b0))->ctor(a2);
    sub_14402f520(((struct class_14658de38 *)(local_f8)), ((struct class_14658df70 *)(local_1b0)));
    sub_14402cfc0(((struct s_14402cfc0_0 *)(local_f8)), ((struct s_1400f9670_36 *)(local_198)));
    v4 = a1->f0x3c_32;
    if (v4 != a1->f0x38_32) {
        v5 = v4;
        v6 = (struct class_14658de38 *)a1->f0x40_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v8 = v7 * 184;
        sub_144fc9930(local_1c8, 0);
        v6 = (struct class_14658de38 *)sub_144d9c140(8, v8);
        sub_144fd9d80(*(uint64_u *)local_1c8);
        v9 = a1->f0x3c_32;
        if (v9 != 0) {
            v10 = (struct class_14658de38 *)a1->f0x40_64;
            *(uint64_u *)&local_1c8[16] = v7;
            *(uint64_u *)&local_1c8[8] = v9;
            v11 = v6;
            v12 = v10;
            v13 = (uint64_t)v9 * 184;
            do {
                if (v11 != NULL) {
                    ((struct class_14658df20 *)((struct class_14658df20 *)v11))->ctor_2(v12);
                    v11->vt = ((struct class_14658de38_vtbl *)((void *)&g_14658de38));
                    v11->f0xb0_32 = v12->f0xb0_32;
                }
                v11 = ((struct class_14658de38 *)(((char *)((void *)v11)) + 184));
                v12 = ((struct class_14658de38 *)(((char *)((void *)v12)) + 184));
                v13 = v13 - 184;
            } while (v13 != 0);
            v7 = *(uint64_u *)&local_1c8[16];
            v14 = *(uint64_u *)&local_1c8[8] * 184;
            do {
                ((struct class_14658df20 *)((struct class_14658df20 *)v10))->dtor();
                v10 = ((struct class_14658de38 *)(((char *)((void *)v10)) + 184));
                v14 = v14 - 184;
            } while (v14 != 0);
        }
        v15 = a1->f0x40_64;
        sub_144fc9930(local_1c8, 0);
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        sub_144fd9d80(*(uint64_u *)local_1c8);
        a1->f0x40_64 = (uint64_t)v6;
        a1->f0x38_32 = v7;
        v5 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = v5 + 1;
    if (v6 != NULL) {
        v16 = ((char *)((void *)v6)) + (uint64_t)(uint32_t)v5 * 184;
        ((struct class_14658df20 *)((struct class_14658df20 *)v16))->ctor_2(((struct class_14658de38 *)(local_f8)));
        *(ptr_u *)v16 = (void *)&g_14658de38;
        *(uint32_u *)(((char *)(v16)) + 176) = *(uint32_u *)&local_f8[176];
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_1b0))->dtor();
    ((struct class_14658df20 *)((struct class_14658df20 *)local_f8))->dtor();
    return;
}

struct class_14658df70 *class_14658df70::ctor(void *a2)
{
    ((struct class_14658df30 *)((struct class_14658df30 *)this))->ctor();
    this->vt = ((struct class_14658df70_vtbl *)((void *)&g_14658df70));
    this->f0x10_32 = *(uint32_u *)a2;
    return this;
}

void sub_14402f520(struct class_14658de38 *a1, struct class_14658df70 *a2)
{
    struct class_14658df70 *v1;

    v1 = (struct class_14658df70 *)a1->f0xa0_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    a1->f0xa0_64 = a2->vt->vf5(a2);
    return;
}

struct class_14658df20 *class_14658df20::ctor_2(struct class_14658de38 *a2)
{
    struct class_14658df20 *self = this;
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v7;
    struct class_14658df70 *v6;

    self->vt = ((struct class_14658df20_vtbl *)((void *)&g_14658df20));
    *(v256_u *)(((char *)((void *)self)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x8_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 124) = v256(0, 0, 0, 0);
    if ((void *)a2 != self) {
        v1 = a2->f0x98_32;
        v2 = ((char *)((void *)self)) + 24;
        self->f0x98_32 = v1;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = (int64_t)v1 << 2;
            v5 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 24);
                v5 = v5 + 4;
            } while (v4 != v5);
            v3 = (int32_t)self->f0x98_32;
        }
        self->f0x8_64 = (uint64_t)v2;
        self->f0x10_64 = v3;
    }
    self->f0xa8_8 = a2->f0xa8_8;
    self->f0xa9_8 = a2->f0xa9_8;
    self->f0xac_32 = a2->f0xac_32;
    v6 = (struct class_14658df70 *)a2->f0xa0_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->vt->vf5(v6);
    }
    self->f0xa0_64 = v7;
    return self;
}

struct class_14658de38 *class_14658de38::deleting_dtor(uint32_t a2)
{
    ((struct class_14658df20 *)((struct class_14658df20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

struct class_14659e650 *class_14658de38__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6ffd0));
}

int8_t class_14658df70__vf1(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14402f270(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_14658df30__vf1(((uint64_t)((struct class_14658df30 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_14658df70__vf2(uint64_t a1, void *a2)
{
    sub_14402f270(a2);
    return a2;
}

void *sub_14402f6d0(uint64_t a1, void *a2)
{
    class_14658df30__vf2(((uint64_t)((struct class_14658df30 *)__noarg)), a2);
    return a2;
}

struct class_14658df70 *class_14658df70::vf5()
{
    struct class_14658df70 *v1;

    v1 = (struct class_14658df70 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_64 = this->f0x8_64;
        v1->vt = ((struct class_14658df70_vtbl *)((void *)&g_14658df70));
        v1->f0x10_32 = this->f0x10_32;
    }
    return v1;
}

void *class_14658df30__vf2(uint64_t a1, void *a2)
{
    sub_14402f750(a2);
    return a2;
}

void sub_14402f750(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c706e0;
    return;
}

int8_t class_14658df30__vf1(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_14402f750(&local_14);
    return local_14 == *(uint32_u *)a2;
}

struct class_14658df30 *class_14658df30::vf5()
{
    struct class_14658df30 *v1;

    v1 = (struct class_14658df30 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_64 = this->f0x8_64;
        v1->vt = ((struct class_14658df30_vtbl *)((void *)&g_14658df30));
    }
    return v1;
}

void *class_14658ec90__vf2(uint64_t a1, void *a2)
{
    sub_14402f7e0(a2);
    return a2;
}

void sub_14402f7e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71020;
    return;
}

void sub_14402f7f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c710e0;
    return;
}

int8_t class_14658ec90__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14402f7e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658ef20__vf1(((uint64_t)((struct class_14658ef20 *)__noarg)), &local_18);
    }
    return v3;
}

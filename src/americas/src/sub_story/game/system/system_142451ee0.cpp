#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142451ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/physics/physics_14199e0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9b80.h"
#include "americas/src/sub_story/game/system/system_144dd9ba0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de70.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"

uint64_t class_1461d96f0::vf17()
{
    struct s_1407afa80_0 *v1;

    v1 = (struct s_1407afa80_0 *)sub_142452140(((struct s_140001440_32 *)(this->f0x3e8_64)));
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1407af4e0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), v1, 0)));
}

uint64_t class_1461d96f0::vf18()
{
    struct s_142451f20_32 *v1;

    v1 = (struct s_142451f20_32 *)sub_1424520e0(((struct s_140001440_32 *)(this->f0x3e8_64)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_14199e130(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), v1->f0x8_32);
}

void class_1461d96f0::vf20(struct s_1402232b0_2 *a2)
{
    struct s_1404a7680_0 *v1;
    struct s_142451f50_32 *v2;
    struct s_142451f50_33 *v3;
    uint8_t local_40[8];
    uint128_t local_38;

    if (this->f0x3e8_64 == 0) {
        return;
    }
    v1 = (struct s_1404a7680_0 *)this->vf28();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142451f50_32 *)this->f0x410_64;
    if (v2 != NULL) {
        sub_1402232b0(((struct s_14003ef50_0 *)(v2->f0xe0_64)), ((struct s_1401767c0_0 *)(v2->f0x100_64)), a2);
    }
    local_38 = *(uint128_t *)&g_1475a0c50;
    sub_1450864d0(((struct s_14007c4d0_32 *)(&local_38)), local_40);
    *(uint32_u *)&local_40[4] = 0xffffffff;
    v3 = (struct s_142451f50_33 *)this->f0x1c8_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_144e66270(v3->f0x1c_32) != 0) {
            *(uint64_u *)local_40 = *(uint64_u *)(this->f0x1c8_64 + 28);
        }
    }
    sub_140203990(v1, *(uint64_u *)local_40, ((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 832)), a2);
    return;
}

uint64_t class_1461d96f0::vf29()
{
    struct s_142452020_32 *v1;

    v1 = (struct s_142452020_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1404cba60(v1->f0x9c_32)));
}

int8_t class_1461d9250::vf33(uint64_t a2)
{
    return this->f0x3e8_64 == a2;
}

uint64_t class_1461d96f0::vf62()
{
    struct s_1448790b0_0 *v1;
    struct s_142452050_32 *v2;

    if (this->f0x250_8 == 1) {
        v1 = (struct s_1448790b0_0 *)this->f0x410_64;
        if (v1 != NULL) {
            sub_1448790b0(v1, ((struct s_140003340_34 *)(((char *)((void *)this)) + 576)));
        }
    }
    v2 = (struct s_142452050_32 *)this->f0x3e8_64;
    if (v2 != NULL) {
        v2 = (struct s_142452050_32 *)sub_140fdb9a0(v2->f0x9c_32);
        if (v2 != NULL) {
            *(uint16_u *)(((char *)((void *)v2)) + 34) = this->f0x240_16;
        }
    }
    return (uint64_t)v2;
}

void class_1461d96f0::vf63()
{
    struct s_144879130_0 *v1;

    if (this->f0x264_8 == 1) {
        v1 = (struct s_144879130_0 *)this->f0x410_64;
        if (v1 != NULL) {
            sub_144879130(v1, ((struct s_140003340_34 *)(((char *)((void *)this)) + 596))); return;
        }
    }
    return;
}

uint64_t sub_1424520e0(struct s_1424520e0_0 *a1)
{
    void *v1;
    struct s_1424520e0_32 *v2;
    uint32_t v3;
    uint32_t local_c;

    if (a1 != NULL) {
        v1 = (void *)sub_144dd9ba0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1424520e0_32 *)sub_144e7de70(v1);
            if (v2 != NULL) {
                sub_144dd3330(((void *)(v2->f0x18_32)), &local_c);
                v3 = local_c;
                return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 21)));
            }
        }
    }
    return 0;
}

uint64_t sub_142452140(struct s_142452140_0 *a1)
{
    void *v1;
    struct s_142452140_32 *v2;
    uint32_t v3;
    uint32_t local_c;

    if (a1 != NULL) {
        v1 = (void *)sub_144dd9ba0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_142452140_32 *)sub_144e7de70(v1);
            if (v2 != NULL) {
                sub_144dd3330(((void *)(v2->f0x14_32)), &local_c);
                v3 = local_c;
                return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v3, 54)));
            }
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2610.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2630.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"

uint64_t sub_1406294e0(struct s_1406294e0_0 *a1, struct s_1406295d0_1 *a2)
{
    struct s_1406294e0_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[64];

    local_90 = (uint64_t)a1;
    v1 = (struct s_1406294e0_32 *)sub_1406295b0(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x20_8 != 255) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 4)(v2);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
        }
    }
    local_7c = (uint32_t)sub_1406295d0(a1, a2);
    v4 = sub_140629670(a1, a2);
    local_84 = 1;
    local_88 = 1;
    local_80 = v4;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a2);
    v1 = (struct s_1406294e0_32 *)sub_140629710(v1, &local_90, ((struct s_1404e9720_34 *)(local_78)), &local_7c, ((uint64_t)(&local_80)), ((uint64_t)(&local_88)), ((uint64_t)(&local_84)));
    return (uint64_t)v1;
}

void *sub_1406295b0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fa1860(a1);
    return (void *)(v1 != 0 ? v1 + 4080 : v1);
}

int32_t sub_1406295d0(struct s_1406295d0_0 *a1, struct s_1406295d0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    if ((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a1->f0x20_64))) != 0) {
        v1 = (uint32_t)sub_1407b2610(a1->f0x9c_32);
        if (v1 > 2) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(g_14641ce00 + ((uint64_t)v1 << 2));
        }
    } else if ((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a2->f0x20_64))) != 0) {
        v2 = (uint32_t)sub_1407b2630(a1->f0x9c_32) == 1;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v2 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * 6.1035156e-5f);
    }
    return v2;
}

int32_t sub_140629670(struct s_140629670_0 *a1, struct s_140629670_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    if ((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a1->f0x20_64))) != 0) {
        v1 = (uint32_t)sub_1407b2610(a1->f0x9c_32) != 1;
    } else if ((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a2->f0x20_64))) != 0) {
        v2 = (uint32_t)sub_1407b2630(a1->f0x9c_32);
        if (v2 > 2) {
            v1 = 1;
        } else {
            v1 = *(uint32_u *)(g_14641ce0c + ((uint64_t)v2 << 2));
        }
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v1 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v4 & 0x7fff) * 6.1035156e-5f);
    }
    return v1;
}

int32_t sub_140629710(struct s_140629710_0 *a1, void *a2, struct s_145072400_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v5;
    int8_t v4;
    struct class_146369b70 *v6, *v7;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = a1->f0x20_8;
    if (v4 != -1) {
        v5 = *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v4 << 3));
        if (v5 != NULL) {
            VCALL(v5, 3)(v5);
        }
    }
    v6 = (struct class_146369b70 *)a1->f0x18_64;
    if (v6 != NULL) {
        v6->vt->vf0(v6, 1);
        a1->f0x18_64 = 0;
    }
    v7 = (struct class_146369b70 *)sub_144f97130(336);
    ((struct class_146369b70 *)(v7))->ctor(((struct s_140001440_32 *)(*(uint64_u *)a2)), a3, *(uint32_u *)a4, *(uint32_u *)v1, *(uint32_u *)v2, *(uint32_u *)v3);
    v7->vt->vf2__purecall(v7);
    a1->f0x20_8 = 3;
    a1->f0x18_64 = (uint64_t)v7;
    return sub_1406297f0(*(uint32_u *)(a1->f0x28_64 + 156));
}

int32_t sub_1406297f0(uint32_t a1)
{
    struct s_1406297f0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_1406297f0_32 *)(*(ptr_u *)&g_14ab760a0));
    v2 = sub_144fa1860(a1);
    return sub_140916c10(((struct class_1461fd800 *)(*(uint64_u *)(v1->f0x440_64 + 1256))), ((void *)(v2)));
}

struct class_146369b70 *class_146369b70::ctor(struct s_140001440_32 *a2, struct s_1404e9720_34 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm0;
    uint128_t xmm3;
    uint32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    ((struct class_146369ab0 *)((struct class_146369ab0 *)this))->ctor(a2);
    this->vt = ((struct class_146369b70_vtbl *)((void *)&g_146369b70));
    *(uint128_u *)(((char *)((void *)this)) + 44) = v_eq32x4(xmm0, xmm0);
    this->f0x48_32 = a4;
    this->f0x4c_32 = v1;
    this->f0x50_32 = v2;
    this->f0x54_32 = v3;
    sub_1406298e0(((struct s_1406298e0_0 *)(((char *)((void *)this)) + 88)));
    sub_1410975e0(((struct class_1464029b0 *)(((char *)((void *)this)) + 160)), a3);
    this->f0x110_64 = 0;
    this->f0x140_32 = 0;
    this->f0x144_8 = 0;
    sub_140629910(this, a2);
    sub_140c982f0(this, a4, __noarg, xmm3);
    this->f0x144_8 = 0;
    return this;
}

struct s_1406298e0_0 *sub_1406298e0(struct s_1406298e0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x38_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    return a1;
}

void sub_140629910(struct class_146369b70 *a1, struct s_140629910_1 *a2)
{
    struct s_140629910_32 *v1;

    a1->f0x118_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x1f_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0, 0, 0, 0);
    a1->f0x27_8 = (uint8_t)sub_144e238f0(a2->f0x9c_32);
    a1->f0x28_8 = 0;
    v1 = (struct s_140629910_32 *)sub_144fab120(a2->f0x9c_32);
    if (v1 != NULL) {
        a1->f0x28_8 = (uint8_t)sub_14062de20(*(uint32_u *)v1->f0x1a0_64);
    }
    return;
}

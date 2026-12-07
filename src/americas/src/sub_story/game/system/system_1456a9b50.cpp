#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a9b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140a33210.h"
#include "americas/src/sub_story/game/physics/physics_1417f05f0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/system/system_1456a9570.h"
#include "americas/src/sub_story/game/peds/peds_1457e4460.h"

uint64_t sub_1456a9b50(struct s_1456a9b50_0 *a1, uint32_t a2, struct s_1456a9d00_0 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x12c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 23) << 1)) = 0xffff;
    return sub_1456a9ca0(a3);
}

void sub_1456a9be0(struct s_1456a9be0_0 *a1, struct s_1456a9be0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_146529090 *)((struct class_146529090 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146529090::vf2()
{
    if (__builtin_expect(!!((this->f0x8_8 & 1) == 0), 0)) {
        this->vt->vf4(this); return;
    }
    return;
}

void sub_1456a9c40(struct s_1456a9c40_0 *a1, uint64_t a2)
{
    sub_1456a9c60(a1->f0x4_32, ((struct s_1456a9c60_1 *)(a1->f0x8_64)), a2); return;
}

void sub_1456a9c60(int32_t a1, struct s_1456a9c60_1 *a2, uint64_t a3)
{
    struct s_1456a9c60_32 *v1;
    struct s_1456a9c60_33 *v2;
    uint32_t v3;

    if (a1 >= 92) {
        v1 = (struct s_1456a9c60_32 *)a2->f0x2d8_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafb0));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

uint64_t sub_1456a9ca0(struct s_1456a9d00_0 *a1)
{
    uint64_t v1;
    struct s_1456a9ca0_32 *v2;

    v1 = sub_144f21090(a1, 91);
    if (a1 != NULL && (uint8_t)v1 == 0) {
        sub_1456a9d00(a1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafb0));
        v1 = sub_1455060a0(v2, a1);
        if (v2->f0x18_64 != 0) {
            return sub_140189080(v2, a1);
        }
    }
    return v1;
}

void sub_1456a9d00(struct s_1456a9d00_0 *a1)
{
    a1->f0x540_64 = 16;
    a1->f0x330_64 = 16;
    a1->f0x20_64 = 16;
    return;
}

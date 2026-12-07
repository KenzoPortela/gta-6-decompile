#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/task/ai_1404c7b10.h"
#include "americas/src/sub_story/game/system/system_14074bfa0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/stats/stats_145059fd0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

uint64_t sub_140698d00(void *a1)
{
    uint64_t v1, v5;
    uint128_t v2, v3, v6;
    float v4;

    v1 = VCALL(a1, 5)(a1);
    if ((uint8_t)v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_140698dc0)(((char *)(a1)) + 56,   &v2);
        ((void (*)(FD_ANYARGS))sub_140698dc0)(((char *)(a1)) + 72,   &v3);
        v4 = as_f32((uint32_t)v3) + as_f32((uint32_t)v2);
        v5 = sub_140698dd0(((struct s_1401807d0_0 *)(((char *)(a1)) + 88)));
        v1 = sub_140698dd0(((struct s_1401807d0_0 *)(((char *)(a1)) + 104)));
        if (!(1.0f >= v4)) {
            v1 = v1 + v5;
            if (v1 >= 1000) {
                v6 = sub_14127b340(insert128(v3, as_u32(v4 / (float)(int64_t)(mulhi_u64(v1 >> 3, 0x20c49ba5e353f7cf) >> 4)), 0, 32));
                return sub_140698fc0(((struct s_1401807d0_0 *)(((char *)(a1)) + 120)), v6);
            }
        }
    }
    return v1;
}

void sub_140698dc0(struct s_140698e70_0 *a1)
{
    sub_140698df0(a1); return;
}

uint64_t sub_140698dd0(struct s_140698e00_0 *a1)
{
    return sub_140698de0(a1);
}

uint64_t sub_140698de0(struct s_140698e00_0 *a1)
{
    return sub_140698e00(a1);
}

void sub_140698df0(struct s_140698e70_0 *a1)
{
    sub_140698e70(a1); return;
}

uint64_t sub_140698e00(struct s_140698e00_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_18[12];

    if (__builtin_expect(!!((uint8_t)sub_140203db0(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a922f98;
        *(uint32_u *)&local_18[8] = a1->f0x8_32;
        *(uint64_u *)local_18 = a1->f0x0_64;
        v1 = sub_140698e40(((struct s_14019bbb0_0 *)(((char *)(v2)) + 8)), ((struct s_14001b020_1 *)(local_18)));
    }
    return v1;
}

uint64_t sub_140698e40(struct s_14019bbb0_0 *a1, struct s_140698e40_1 *a2)
{
    uint32_t v1;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_140698ee0)(a1, local_10, (uint8_t)v1);
}

void sub_140698e70(struct s_140698e70_0 *a1)
{
    void *v1;
    uint8_t local_18[12];

    if ((uint8_t)sub_140203db0(((struct s_1401807d0_0 *)(a1))) != 0) {
        v1 = *(ptr_u *)&g_14a922f98;
        *(uint32_u *)&local_18[8] = a1->f0x8_32;
        *(uint64_u *)local_18 = a1->f0x0_64;
        sub_140698eb0(((struct s_14019bbb0_0 *)(((char *)(v1)) + 8)), ((struct s_14001b020_1 *)(local_18)));
    }
    return;
}

void sub_140698eb0(struct s_14019bbb0_0 *a1, struct s_140698eb0_1 *a2)
{
    uint32_t v1;
    uint8_t local_10[12];

    v1 = a2->f0x8_32;
    *(uint32_u *)&local_10[8] = v1;
    *(uint64_u *)local_10 = a2->f0x0_64;
    ((uint64_t (*)(FD_ANYARGS))sub_140affa10)(a1, local_10, (uint8_t)v1);
    return;
}

uint64_t sub_140698ee0(struct s_14019bbb0_0 *a1, struct s_140698ee0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_24[12];

    sub_14019bbb0(a1, ((struct s_1401807d0_0 *)(local_24)), a2);
    a2->f0x8_32 = *(uint32_u *)&local_24[8];
    a2->f0x0_64 = *(uint64_u *)local_24;
    v1 = (void *)sub_145059fd0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 20)(v1);
    }
    return v2;
}

uint64_t sub_140698f40(struct s_140698f40_0 *a1)
{
    v256_t v1, v2;
    uint128_t v3;

    v1 = zext256_64((uint64_t)&a1->f0x18_64 ^ a1->f0x18_64);
    v2 = and256(v_shuffle64x4(v1, v1, 0, 0, 0, 0), *(v256_u *)&g_14616f6a0);
    v3 = trunc128_256(v2) | extract128_256(v2, 128);
    return v3 | v_shuffle32x4(v3, v3, 2, 3, 2, 3);
}

int32_t class_1463f13e0::vf5()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1450c9710(this->f0x8_8)));
    return ((uint64_t)this & 0xffffffffffffff00) | (((*(uint8_t *)(v1 + 210) ^ 1) & *(uint8_t *)(v1 + 209)) | ((*(uint8_t *)(v1 + 186) ^ 1) & *(uint8_t *)(v1 + 185)));
}

int32_t sub_140698fc0(struct s_140203db0_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_140203db0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_14074c030(a1, a2);
}

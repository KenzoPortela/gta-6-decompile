#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ad4860.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_140129a70.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401629f0.h"
#include "americas/src/sub_story/game/physics/physics_14032fbf0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590a60.h"
#include "americas/src/sub_story/game/audio/audio_1406764d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ed070.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"

int16_t sub_140ad4860(struct s_140ad4860_0 *a1, struct s_140ad4860_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6, v7;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = *(uint32_u *)&g_14993d6dc;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14993d6e0;
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v5)) + 8))(*(uint64_u *)v5);
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != v6);
    }
    v7 = ((struct class_146564e30 *)((struct class_146564e30 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v7;
}

int16_t class_146564e30::vf2()
{
    sub_1406ed080(((struct s_14037d9c0_0 *)(this)));
    return sub_140ad4900(((struct s_140129ad0_0 *)(this)));
}

int16_t sub_140ad4900(struct s_140ad4900_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 48) == 2 && (a1->f0x4ea_8 & 0x10) != 0), 0)) {
        sub_140590a60(v1);
    }
    return sub_140ad4980(a1);
}

void sub_140ad4940(struct s_140ad4940_0 *a1, uint64_t a2)
{
    struct s_140ad4940_33 *v1;
    struct s_140ad4940_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 65) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 512)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974920));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

int16_t sub_140ad4980(struct s_140ad4980_0 *a1)
{
    uint16_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = a1->f0x4a0_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = 8;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = *(uint16_u *)(a1->f0x498_64 + v2);
        if (v5 <= 2047) {
            sub_1403375f0(v5);
            v3 = a1->f0x4a0_16;
        }
        v4 = v4 + 1;
        v2 = v2 + 12;
        if (v4 >= v3) break;
    }
    return v3;
}

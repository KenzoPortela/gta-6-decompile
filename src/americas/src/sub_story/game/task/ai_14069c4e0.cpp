#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

uint64_t class_1464725d0::vf5()
{
    uint64_t v1;
    struct s_14069c4e0_32 *v2;
    uint32_t v3, v4, v6;
    void *v5;

    sub_14069c630(((void *)(*(uint64_u *)&g_14a9e88c0)));
    v1 = this->f0x38_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(this->f0x48_64);
    }
    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a4b9c48));
    v3 = v2->f0xc_32;
    for (;;) {
        if (v3 == 0) break;
        v4 = v3 - 1;
        v5 = (void *)v2->f0x0_64;
        v6 = v4 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2)) & v2->f0x30_32) != 0)) != 0) {
            v3 = v4;
        } else {
            sub_14069c560(((struct s_14069c560_0 *)(((char *)(v5)) + v6 * v2->f0x8_32)));
            v3 = v4;
        }
    }
    return sub_14069c650();
}

void sub_14069c560(struct s_14069c560_0 *a1)
{
    uint64_t v1;
    struct s_14069c560_32 *v2;
    void *v3;

    if (a1 == NULL || (a1->f0x14_8 & 4) == 0) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0 && (uint8_t)(*(uint8_t *)(v1 + 250) - 12) >= 3) {
        v2 = (struct s_14069c560_32 *)sub_144fe39f0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            v3 = (void *)sub_1451a56d0(((struct class_146628a10 *)(v2->f0x78_64)));
            if (v3 != NULL) {
                VCALL(v3, 134)(v3); return;
            }
        }
    }
    return;
}

uint64_t class_1466be710::vf134()
{
    uint64_t rdx;

    this->f0x336_8 = this->f0x336_8 | 4;
    return sub_14069c5d0(((struct class_1466c1a00 *)(this)), rdx);
}

uint64_t sub_14069c5d0(struct class_1466c1a00 *a1, uint64_t a2)
{
    uint64_t rax;
    void *v1, *v5;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x68_32 == 0;
    v3 = (v1 == NULL) | v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = VCALL(v1, 48)(v1, v3);
        if ((uint8_t)v4 != 0) {
            v5 = (void *)a1->f0x20_64;
            return VCALL(v5, 134)(v5);
        }
    } else {
        v4 = (rax & 0xffffffffffffff00) | v2;
    }
    return v4;
}

uint64_t class_1466af610::vf134()
{
    uint64_t rdx;

    this->f0x5e8_8 = 1;
    return sub_14069c5d0(((struct class_1466c1a00 *)(this)), rdx);
}

uint128_t sub_14069c630(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint64_u *)&g_14abbef40;
    v2 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    *(uint64_u *)((uint64_t)a1 + 0x131f1c) = v2;
    return v2;
}

uint64_t sub_14069c650(void)
{
    struct s_14069c650_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v6;
    void *v4;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_14069c6c0(((struct s_1404f4ef0_55 *)(*(uint64_u *)(((char *)(v4)) + v5 * v1->f0x8_32 + 64))));
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec8f0));
        }
        v6 = v3 + 1;
        v3 = v6;
    } while ((uint32_t)v2 != v3);
    return (uint64_t)v1;
}

void sub_14069c6c0(struct s_14069c6d0_0 *a1)
{
    if (a1 != NULL) {
        sub_14069c6d0(a1); return;
    }
    return;
}

void sub_14069c6d0(struct s_14069c6d0_0 *a1)
{
    a1->f0x105_8 = a1->f0x105_8 | 8;
    return;
}

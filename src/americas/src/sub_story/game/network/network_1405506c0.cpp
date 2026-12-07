#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

uint64_t class_1463fc300::vf132(uint64_t x1)
{
    return sub_140550710(this);
}

void sub_1405506d0(struct s_14042fa70_0 *a1, uint32_t a2, uint128_t a3)
{
    if (a1 != NULL) {
        sub_14042fa70(a1, a2, a3); return;
    }
    return;
}

void *sub_1405506e0(struct s_1405506e0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 141), 0)) {
        a1 = NULL;
    }
    return (void *)a1;
}

uint64_t sub_140550710(struct class_1463fc300 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_140550710_32 *v4;

    v1 = ((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf132();
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return v1;
    }
    v2 = a1->f0x2c0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    }
    return 0;
}

uint64_t class_1463fbe50::vf132()
{
    uint32_t v1, v3, v4, v5;
    struct s_1405507a0_32 *v2;
    void *v6, *v7;

    v1 = this->f0x190_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                return ((uint64_t)(sub_144f92180(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v7)) + 28), *(uint64_u *)(((char *)(v7)) + 32))));
            }
        }
    }
    return 0;
}

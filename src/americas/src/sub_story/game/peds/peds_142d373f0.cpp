#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d373f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a180.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/task/ai_142d325c0.h"
#include "americas/src/sub_story/game/task/ai_142d37380.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t class_146369d10__vf5(uint64_t a1, struct s_142d373f0_1 *a2, struct s_142d373f0_2 *a3, uint64_t a4)
{
    struct s_142d373f0_32 *v1;
    void *v2;
    uint32_t v3, v7, v8;
    uint64_t v4, v6;
    struct s_142d373f0_33 *v5;
    uint128_t local_28;

    v1 = (struct s_142d373f0_32 *)sub_142d37680(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_140de5ee0(a2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v3 = v1->f0x38_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 1)) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    v1 = (struct s_142d373f0_32 *)sub_143c99820(v2, a4, v1->f0x20_32, v1->f0x24_32, v6, ((uint64_t)(&local_28)));
    return (uint64_t)v1;
}

void *sub_142d374d0(uint64_t a1, struct s_142d374d0_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_140de5ee0(a2->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_143c997e0(v1, a4)));
}

uint64_t class_146369d10::vf8(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v9, *v12;
    struct s_142d37500_32 *v2;
    struct s_142d37500_33 *v3;
    uint64_t v4, v8;
    struct s_142d37500_34 *v5;
    uint128_t v6;
    uint16_t v7;
    v256_t v10, v11;
    uint32_t local_98;
    uint8_t local_88[80];

    v1 = (void *)(uint64_t)this->vt;
    local_98 = a5;
    ((struct class_146369d10_vtbl *)v1)->vf5(this, a2, a3, a4);
    v2 = (struct s_142d37500_32 *)sub_144da6540(a2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_142d37500_33 *)v2->f0x2788_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    if (this->f0x30_16 == 0) {
        return (uint64_t)v2;
    }
    v4 = 0;
    do {
        v5 = ((struct s_140003340_34 *)(*(ptr_u *)(this->f0x28_64 + (v4 << 3))));
        v6 = *(uint128_u *)v5;
        *(uint32_u *)&local_88[16] = v5->f0x10_32;
        *(uint128_t *)local_88 = v6;
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_88[20])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_88[40])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_88[60])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_88[20])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_88[40])));
        v7 = v3->f0xf8_16;
        if (v7 != v3->f0xfa_16) {
            v8 = v7;
        } else {
            sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)v3)) + 240)), (uint64_t)v7 + 16, v7);
            v8 = v3->f0xf8_16;
        }
        v9 = (void *)v3->f0xf0_64;
        v4 = v4 + 1;
        v3->f0xf8_16 = v8 + 1;
        v10 = *(v256_u *)local_88;
        v11 = *(v256_u *)&local_88[32];
        v12 = ((char *)(v9)) + ((uint32_t)((uint64_t)(uint16_t)v8 * 5) << 4);
        *(v256_u *)(((char *)(v12)) + 48) = *(v256_u *)&local_88[48];
        *(v256_u *)(((char *)(v12)) + 32) = v11;
        *(v256_u *)v12 = v10;
        v2 = (struct s_142d37500_32 *)(uint64_t)this->f0x30_16;
    } while (v4 < (uint64_t)v2);
    return (uint64_t)v2;
}

int8_t sub_142d37650(uint64_t a1, struct s_142d37650_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_140de5ee0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    return sub_143c997d0(v1, a4);
}

void *sub_142d37680(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0x30e0d9ee);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, __noarg, 0x30e0d9ee)   != 0) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf6b29a99)   != 0 ? v1 : NULL;
            return v2;
        }
    }
    return NULL;
}

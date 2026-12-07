#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a616c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140699030.h"

struct s_141a616c0_0 *sub_141a616c0(struct s_141a616c0_0 *a1)
{
    struct s_141a61710_16 *v1;
    void *v2;

    *(uint128_u *)&a1->f0x10_64 = 0;
    v1 = (struct s_141a61710_16 *)sub_141a61710(a1, 0);
    a1->f0x10_64 = (uint64_t)v1;
    *(uint128_u *)((void *)v1 + 8) = 0;
    v2 = (void *)v1 + 24;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = (uint64_t)v2;
    return a1;
}

struct s_141a61710_16 *sub_141a61710(struct s_141a61710_0 *a1, uint32_t a2)
{
    struct s_141a61710_16 *v1, *v2, *v3;
    struct s_141a61710_32 *v4;

    v1 = (struct s_141a61710_16 *)a1->f0x18_64;
    if (v1 == NULL) {
        return sub_141a61780(a1, a2);
    }
    v2 = v1;
    while (v2->f0x2_16 < (uint16_t)a2) {
        v2 = (struct s_141a61710_16 *)v2->f0x8_64;
        if (v2 == NULL) {
            return sub_141a61780(a1, a2);
        }
    }
    v3 = (struct s_141a61710_16 *)v2->f0x8_64;
    if (v2 == v1) {
        a1->f0x18_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
        }
        v2->f0x8_64 = 0;
        return v2;
    }
    v4 = (struct s_141a61710_32 *)v2->f0x10_64;
    v4->f0x8_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)v4;
    }
    *(uint128_u *)&v2->f0x8_64 = 0;
    return v2;
}

struct s_141a61780_16 *sub_141a61780(void *a1, uint32_t a2)
{
    uint16_t v1;
    struct class_14663bde0 *v2;
    struct s_141a61780_16 *v3;

    v1 = (uint16_t)a2 > 256 ? a2 : 256;
    v2 = *(ptr_u *)&g_14abcc310;
    v3 = (struct s_141a61780_16 *)v2->vt->vf14__purecall(v2, a1, (uint64_t)((uint32_t)v1 << 5) | 0x18, 0);
    v3->f0x2_16 = v1;
    v3->f0x0_16 = 0;
    return v3;
}

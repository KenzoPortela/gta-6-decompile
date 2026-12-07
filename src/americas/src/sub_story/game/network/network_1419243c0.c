#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419243c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/task/ai_140699030.h"

struct s_1419243c0_0 *sub_1419243c0(struct s_1419243c0_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = 0xffffffffffffffe0;
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    sub_141924400(a1, a2);
    sub_1406990c0(a1, (__clobbered_rdx & 0xffffffffffff0000) | 1);
    return a1;
}

void sub_141924400(struct s_141924400_0 *a1, uint64_t a2)
{
    struct s_141924430_16 *v1;

    v1 = (struct s_141924430_16 *)sub_141924430(a1, (a2 & 0xffffffffffff0000) | 256);
    a1->f0x10_64 = (uint64_t)v1;
    *(uint128_u *)((void *)v1 + 8) = 0;
    a1->f0x8_64 = (uint64_t)v1 + 32;
    a1->f0x0_64 = (uint64_t)v1;
    return;
}

struct s_141924430_16 *sub_141924430(struct s_141924430_0 *a1, uint32_t a2)
{
    struct s_141924430_16 *v1, *v2, *v3;
    struct s_141924430_32 *v4;

    v1 = (struct s_141924430_16 *)a1->f0x18_64;
    if (v1 == NULL) {
        return sub_1419244a0(a1, a2);
    }
    v2 = v1;
    while (v2->f0x2_16 < (uint16_t)a2) {
        v2 = (struct s_141924430_16 *)v2->f0x8_64;
        if (v2 == NULL) {
            return sub_1419244a0(a1, a2);
        }
    }
    v3 = (struct s_141924430_16 *)v2->f0x8_64;
    if (v2 == v1) {
        a1->f0x18_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
        }
        v2->f0x8_64 = 0;
        return v2;
    }
    v4 = (struct s_141924430_32 *)v2->f0x10_64;
    v4->f0x8_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)v4;
    }
    *(uint128_u *)&v2->f0x8_64 = 0;
    return v2;
}

struct s_1419244a0_16 *sub_1419244a0(void *a1, uint32_t a2)
{
    uint16_t v1;
    struct class_14663bde0 *v2;
    uint64_t v3;
    struct s_1419244a0_16 *v4;

    v1 = (uint16_t)a2 > 256 ? a2 : 256;
    v2 = *(ptr_u *)&g_14abcc310;
    v3 = v2->vt->vf14__purecall(v2, a1, (uint64_t)((uint32_t)v1 << 5) + 63, 0);
    v4 = (struct s_1419244a0_16 *)((v3 + 31) & 0xffffffffffffffe0);
    v4->f0x2_16 = v1;
    v4->f0x0_16 = 0;
    v4->f0x18_64 = v3;
    return v4;
}

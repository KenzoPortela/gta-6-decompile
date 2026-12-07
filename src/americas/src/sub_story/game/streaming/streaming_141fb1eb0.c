#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fb1eb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e9d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct s_141fb1eb0_16 *sub_141fb1eb0(uint64_t a1, void *a2)
{
    struct s_141fb1eb0_16 *v1;
    uint64_t v2;

    sub_140004b40(&g_1478d5468);
    v1 = (struct s_141fb1eb0_16 *)&g_1478d57e0;
    v2 = 0;
    while (v1->f0x0_64 != 0) {
        if (v2 == 31) {
            __trap("bp");
        }
        v1 = (void *)v1 + 48;
        v2 = v2 + 1;
    }
    v1->f0x8_64 = a1;
    v1->f0x0_64 = (uint64_t)a2;
    v1->f0x28_32 = 4096;
    *(uint128_u *)((void *)v1 + 24) = 0;
    v1->f0x10_64 = (v2 << 12) + (uint64_t)g_1478d5e00;
    if (*(int32_u *)&g_14693a080 < (int32_t)v2) {
        *(uint32_u *)&g_14693a080 = v2;
    }
    sub_144d9dab0(&g_1478d5468);
    return v1;
}

uint64_t sub_141fb1f40(uint64_t a1, void *a2)
{
    uint64_t v1;

    if (sub_140e4e9d0(a2) == 0) {
        if (*(uint8_t *)(a2 + strlen(a2) - 1) == 47) {
            return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5eb0 + 360))(&g_1478f5eb0, a2);
        }
        v1 = 0xffffffff;
    } else {
        v1 = 128;
    }
    return v1;
}

int32_t sub_141fb1fa0(void)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;
    void *v3;

    sub_140004b40(&g_1478d5468);
    if (*(uint64_u *)&g_1478d57e0 == 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0xffffffffffffffff;
        v3 = (void *)&g_1478d5810;
        for (;;) {
            if (v2 == 30) {
                v2 = 31;
                break;
            }
            v2 = v2 + 1;
            if (*(uint64_u *)v3 != 0) {
                v3 = v3 + 48;
            } else {
                break;
            }
        }
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 < 31);
    }
    sub_144d9dab0(&g_1478d5468);
    return v1;
}

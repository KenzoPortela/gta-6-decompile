#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"

void sub_1400f9e50(void *a1)
{
    struct s_1400f9e50_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    void *v5;

    sub_140004b40(&g_1478a9870);
    v1 = (struct s_1400f9e50_32 *)sub_1400f9ed0();
    v2 = v1->f0x4_32;
    if (v2 == v1->f0x0_32) {
        v3 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_1458073f0)(v1, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
        v4 = v1->f0x4_32;
    } else {
        v4 = v2;
    }
    v5 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v4 + 1;
    *(uint128_u *)(v5 + ((uint64_t)(uint32_t)v4 << 4)) = *(uint128_u *)a1;
    sub_144d9dab0(&g_1478a9870); return;
}

void *sub_1400f9ed0(void)
{
    return (void *)g_1478a9890 + ((*(uint32_u *)&g_1478a9980 % 3) << 4);
}

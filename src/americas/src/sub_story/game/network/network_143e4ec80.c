#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4ec80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/text/text_1403df0e0.h"
#include "americas/src/sub_story/game/network/network_14086d980.h"
#include "americas/src/sub_story/game/renderer/renderer_141985980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e4ec80(struct s_143e4ec80_0 *a1)
{
    struct s_143e4ec80_32 *v1;
    uint32_t v2;
    struct s_143e4ec80_33 *v3;
    uint64_t v4;
    uint32_t local_24;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = *(ptr_u *)&g_1498d56f0;
    if ((uint8_t)sub_143e4ed00(v1->f0x70_64, v1->f0x78_32, a1, &local_20, &local_24)   != 0) {
        v2 = local_24;
        *(uint64_u *)local_18 = local_20;
        *(uint32_u *)&local_18[8] = v2;
        *(uint32_u *)&local_18[12] = 0;
        v3 = (struct s_143e4ec80_33 *)a1->f0x718_64;
        ((fn_t)v3->f0x68_64)(v3, local_18);
        v4 = local_20;
        if (v4 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 1);
        }
    }
    return;
}

uint64_t sub_143e4ed00(void *a1, uint32_t a2, struct s_143e4ed00_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2;
    struct s_143e4ed00_32 *v3;
    void *v4;

    v1 = a5;
    if (a2 == 0) {
        return 0;
    }
    v2 = a3->f0x708_32;
    v3 = *(ptr_u *)(a1 + ((uint64_t)(v2 % a2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v2 != v3->f0x0_32) {
        v3 = (struct s_143e4ed00_32 *)v3->f0x18_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = (void *)~ror64(ror64(v3->f0x8_64, 33) ^ v3->f0x10_64, 31);
    return VCALL(v4, 4)(v4, a3, a4, v1);
}

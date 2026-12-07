#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145752300.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

void sub_145752300(struct s_14133ea40_0 *a1, void *a2, struct class_1466998a0 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_128[32];
    uint128_t local_108;
    uint64_t local_f8;
    uint8_t local_d8[48];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)a5;
    v2 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(a4 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_f8))->ctor_2(a3, v3, a4);
    local_f8 = (uint64_t)&g_14669b0e0;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[24] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[40] = 0x3f80000000000000;
    local_108 = *(uint128_t *)v1;
    sub_14133ea10(a1, ((struct s_14133ea40_1 *)(&local_f8)), &local_108, ((uint64_t)(local_d8)));
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
        *(uint64_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0x3f80000000000000;
        *(uint128_t *)&local_128[16] = 0;
    } else {
        v4 = a3->vt->vf30(a3, v2);
        a3->vt->vf33(a3, (uint32_t)v4, local_128);
    }
    sub_141343060(((struct s_14133ea40_1 *)(&local_f8)), local_d8, ((struct s_14007c4d0_32 *)(local_128)), local_68, ((uint64_t)(local_88)), ((uint64_t)(local_a8)));
    *(uint128_t *)a2 = *(uint128_t *)&local_a8[16];
    return;
}

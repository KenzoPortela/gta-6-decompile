#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444e1140.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"
#include "americas/src/sub_story/game/animation/animation_145b26f20.h"
#include "americas/src/sub_story/game/animation/animation_145b26fe0.h"

void sub_1444e1140(void *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v10;
    struct s_1444e1140_32 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12, *v13, *v14;
    uint128_t local_38;

    v1 = sub_145b26f20(a2);
    if ((uint32_t)v1 > 127) {
        return;
    }
    v2 = (uint32_t)v1;
    if (*(uint8_t *)(g_149e1dae0 + v2) != 0) {
        return;
    }
    if (*(uint64_u *)(g_149e1db68 + v2 * 216) == 0) {
        return;
    }
    if (a3 > 15) {
        return;
    }
    if (a4 > 15) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1463bd850 *)((struct class_1463bd850 *)v12))->ctor_3((uint32_t)v1);
            v13 = ((char *)(v12)) + 296;
            if (*(uint32_u *)v13 != a3) {
                *(uint32_u *)v13 = a3;
            }
            v14 = ((char *)(v12)) + 320;
            if (*(uint32_u *)v14 != (uint32_t)a4) {
                *(uint32_u *)v14 = a4;
            }
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), ((struct s_1400016d0_33 *)(v12)), 142, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

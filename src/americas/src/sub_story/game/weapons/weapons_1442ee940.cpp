#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ee940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d245a0.h"
#include "americas/src/sub_story/game/peds/peds_142fda820.h"
#include "americas/src/sub_story/game/weapons/weapons_1440d82d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1465d5830__vf3(uint64_t a1, struct s_1442ee940_1 *a2, struct s_1442ee940_2 *a3)
{
    uint64_t v1, v5, v6, v7, v8, v11, v16, v17, v18, v19, v22, v24;
    void *v2, *v3, *v12, *v14, *v23;
    struct s_1442ee940_35 *v4;
    bool v9, v20;
    uint32_t v10, v21;
    struct class_1463afad0 *v13;
    struct s_1442ee940_37 *v15;
    uint8_t local_f8[196];

    v1 = ((uint64_t)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0))) + 156));
    v2 = (void *)sub_144d9f7c0(*(uint32_u *)v1);
    sub_141d245a0(((struct s_141d245a0_0 *)(a3)));
    v3 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v1) + 1632))), 62);
    if (v3 != NULL) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((struct class_1463afad0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((struct class_1463afad0 *)(v13))->ctor(((struct s_142fdaa70_1 *)(((char *)((void *)a3)) + 80)), ((void *)(VCALL(v3, 149)(v3))));
                v14 = ((char *)((void *)a3)) + 72;
                goto L_b19;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_f8[56] = 0;
    *(uint64_u *)local_f8 = 0x1ffff00000000;
    *(uint8_t *)&local_f8[8] = 0;
    *(uint32_u *)&local_f8[12] = 0;
    *(uint8_t *)&local_f8[48] = 0;
    *(uint32_u *)&local_f8[64] = 0;
    *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[130] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[168] = 0;
    *(uint64_u *)&local_f8[176] = 0x4cbebc2000000000;
    *(uint32_u *)&local_f8[184] = 0;
    *(uint32_u *)&local_f8[192] = 0xbf800000;
    sub_1440d8810(((struct s_14049c3c0_0 *)(((char *)(v2)) + 7120)), local_f8);
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 == v19) {
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = (void *)v15->f0x0_64;
            if (v23 == NULL) break;
            v13 = ((struct class_1463afad0 *)(((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16));
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v13);
            }
            ((struct class_1463afad0 *)(v13))->ctor(((struct s_142fdaa70_1 *)(((char *)((void *)a3)) + 80)), local_f8);
            v14 = ((char *)((void *)a3)) + 72;
            goto L_b19;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
L_b19:
    sub_1408e2990(v14, ((struct s_1400016d0_33 *)(v13)));
    v24 = sub_141d24590(v2);
    a3->f0x68_8 = 1;
    return v24;
}

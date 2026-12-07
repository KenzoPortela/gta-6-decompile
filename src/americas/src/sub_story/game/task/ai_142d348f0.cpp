#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d348f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/task/ai_142d34890.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t class_146374630::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    struct s_142d348f0_33 *v2;
    bool v7, v17;
    uint32_t v8, v18;
    void *v10, *v11, *v20;
    struct s_142d348f0_32 *v12;

    if (sub_144da6540(a2->f0x9c_32) == 0) {
        v1 = ((uint64_t)(sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x1026be21, this->f0x28_32)));
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v11))->ctor((uint32_t)v1, 0, 1, 0);
    } else {
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) {
                __trap("bp");
            }
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 != v16) {
                v13 = v17 ? v13 : v16;
            } else {
                break;
            }
        }
        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        v19 = v12->f0x28_64 + v14;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
        v20 = (void *)v12->f0x0_64;
        if (v20 == NULL) {
            __trap("bp");
        }
        v11 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
        if (v12->f0x18_64 != 0) {
            sub_14004c030(v12, v11);
        }
        ((struct class_146517f10 *)((struct class_146517f10 *)v11))->ctor(0);
    }
    return (uint64_t)v11;
}

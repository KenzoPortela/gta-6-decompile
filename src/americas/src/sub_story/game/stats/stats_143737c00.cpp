#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143737c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/task/ai_1434f0e00.h"
#include "americas/src/sub_story/game/task/ai_143737ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t class_1464ed7d0::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v7, v8, v9, v10, v13, v18, v19;
    struct s_145224ba0_1 *v2;
    uint8_t v3;
    uint32_t v4, v5, v12;
    struct s_143737c00_32 *v6;
    bool v11;
    void *v14, *v15, *v17, *v20;
    uint16_t v16;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    uint8_t local_648[16];
    uint8_t local_638[760];
    uint64_t local_288;
    uint8_t local_280[560];

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    v2 = (struct s_145224ba0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    v3 = (v2 != NULL) & (v1 != 0);
    v4 = ((uint64_t)a2 & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        return v4;
    }
    v5 = this->f0x14_32;
    *(uint32_u *)local_648 = v5;
    *(uint64_u *)&local_648[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_648)), v5);
    *(uint32_u *)&local_648[4] = 0x3f000000;
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_638))->ctor(((struct s_140007b80_0 *)(local_648)), v2);
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_280[556] = this->f0x1c_32;
    *(uint32_u *)&local_638[756] = this->f0x18_32;
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v15))->ctor_6(((struct s_140f21460_2 *)(local_638)));
            *(ptr_u *)a3 = v15;
            *(ptr_u *)local_638 = (void *)&g_1466e1680;
            v16 = *(uint16_u *)&local_280[18];
            if (v16 != 0) {
                v17 = *(ptr_u *)&local_280[8];
                v18 = (uint32_t)v16 << 3;
                v19 = 0;
                do {
                    v20 = ((char *)(v17)) + v19;
                    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)v20));
                    if (v21 != NULL) {
                        sub_1450cb0e0(v21, v20);
                    }
                    v19 = v19 + 8;
                    *(uint64_u *)v20 = 0;
                } while (v18 != v19);
                if (v17 != NULL) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
            }
            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_280));
            if (v22 != NULL) {
                sub_1450cb0e0(v22, local_280);
            }
            *(uint64_u *)local_280 = 0;
            v23 = (struct s_1450cb0e0_0 *)local_288;
            if (v23 == NULL) {
                return v4;
            }
            sub_1450cb0e0(v23, &local_288);
            return v4;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

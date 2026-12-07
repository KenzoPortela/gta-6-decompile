#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c84dc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/network/network_1417f1b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/physics/physics_1446673a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144695320.h"
#include "americas/src/sub_story/game/renderer/renderer_144695350.h"
#include "americas/src/sub_story/game/control/control_144a372b0.h"
#include "americas/src/sub_story/game/network/network_1452cb800.h"

struct class_14665cbc0 *sub_143c84dc0(void *a1, void *a2, struct s_143c84dc0_2 *a3)
{
    struct s_143c84dc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_14665cbc0 *v10;
    uint8_t v13, v14;
    struct class_1466cb1e0 *v15;
    uint128_t v16;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14665cbc0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14665cbc0 *)(v10))->ctor(256, 0);
            v11 = ((char *)((void *)v10)) + 304;
            v12 = *(uint64_u *)v11;
            v13 = *(uint8_t *)(((char *)(a1)) + 3);
            if ((uint8_t)!((v12 >> 28) & 1) != v13) {
                v12 = (v12 & 0xffffffffefffffff) | ((uint32_t)(v13 ^ 1) << 28);
                *(uint64_u *)v11 = v12;
            }
            v14 = *(uint8_t *)(((char *)(a1)) + 4);
            if ((uint8_t)(((uint32_t)v12 & 4) >> 2) != v14) {
                *(uint64_u *)v11 = (v12 & 0xfffffffffffffffb) + ((uint64_t)v14 << 2);
            }
            sub_144695320(((struct s_141120aa0_48 *)(v10)), *(uint8_t *)a1 ^ 1);
            *(ptr_u *)(((char *)((void *)v10)) + 16) = a2;
            v10->vt->vf41(v10);
            v10->vt->vf39(v10);
            if (*(uint8_t *)(((char *)(a1)) + 6) != 1) {
                return v10;
            }
            v15 = (struct class_1466cb1e0 *)((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)a3))->vf4();
            if (v15 == NULL) {
                return v10;
            }
            if (*(uint8_t *)(((char *)(a1)) + 7) == 1) {
                ((void (*)(FD_ANYARGS))sub_1452cb800)(a3,   &v16);
                sub_1417f1b50(v15, v16);
            }
            ((struct class_14665cbc0 *)(v10))->vf83(((struct class_1463ca1c0 *)(v15)));
            if (*(uint8_t *)a1 == 0) {
                sub_144695350(((struct s_141120aa0_48 *)(v10)), (a3->f0xb2d_8 & 2) == 0);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

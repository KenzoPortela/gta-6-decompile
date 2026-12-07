#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d35170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_142d2f2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t class_1463743b0__vf11(uint64_t a1, struct s_142d35170_1 *a2, struct s_142d35170_2 *a3)
{
    struct s_142d35170_32 *v1;
    struct s_142d35170_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v16, v17;
    bool v7;
    uint32_t v8, v14;
    void *v10, *v11, *v12, *v15, *v18;
    struct s_145224ba0_1 *v19;
    uint8_t local_78[64];

    if (sub_144da10f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_142d35170_32 *)sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_78)));
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v11))->ctor(((struct s_1401013c0_1 *)(local_78)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v11)), 8);
            v12 = ((char *)(v11)) + 1976;
            v13 = *(uint64_u *)v12;
            if ((~v13 & 0x302020004020000) != 0) {
                *(uint64_u *)v12 = v13 | 0x302020004020000;
            }
            *(uint32_u *)(((char *)(v11)) + 2920) = 1024;
            v14 = v1->f0x1c_32;
            if (v14 == 0) {
                return (uint64_t)v11;
            }
            v15 = (void *)v1->f0x20_64;
            v16 = (uint64_t)v14 << 3;
            v17 = 0;
            do {
                v18 = *(ptr_u *)(((char *)(v15)) + v17);
                if (v18 == NULL) goto continue_b15;
                v19 = (struct s_145224ba0_1 *)VCALL(v18, 7)(v18);
                if (v19 != NULL) {
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), v19);
                    sub_140d17a40(((struct class_1463ca1c0 *)(v11)), ((struct s_1401013c0_1 *)(local_78)), -1.0f, 0);
                }
            continue_b15:
                v17 = v17 + 8;
            } while (v16 != v17);
            return (uint64_t)v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

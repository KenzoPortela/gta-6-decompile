#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444dce90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_142d38440.h"
#include "americas/src/sub_story/game/camera/camera_1433d34e0.h"

void sub_1444dce90(void *a1, void *a2, float a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_1444dce90_32 *v1;
    uint8_t v2, v3, v4, v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11;
    void *v13, *v14, *v16, *v17, *v18;
    uint128_t v15;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    v6 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v1->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v12 = v1->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v1->f0x30_32;
            v13 = (void *)v1->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v1->f0x8_32 * (uint32_t)v6;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v14);
            }
            v15 = (uint128_t)as_u32(a3);
            local_68 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            local_78 = *(uint128_t *)a2;
            ((struct class_1463fd1f0 *)((struct class_1463fd1f0 *)v14))->ctor(&local_78, &local_68, 0, a4, 0, v4);
            v16 = ((char *)(v14)) + 432;
            if (*(uint8_t *)v16 != v5) {
                *(uint8_t *)v16 = v5;
            }
            v17 = ((char *)(v14)) + 504;
            if (*(uint8_t *)v17 != v3) {
                *(uint8_t *)v17 = v3;
            }
            v18 = ((char *)(v14)) + 528;
            if (*(uint8_t *)v18 != v2) {
                *(uint8_t *)v18 = v2;
            }
            local_88 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_88)), ((struct s_1400016d0_33 *)(v14)), 192, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

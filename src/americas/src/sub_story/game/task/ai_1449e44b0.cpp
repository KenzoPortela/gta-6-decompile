#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e44b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_1449c1780.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"

uint64_t sub_1449e44b0(struct s_1449e44b0_0 *a1, struct s_141213170_1 *a2, uint64_t a3, uint128_t a4, uint64_t a5)
{
    uint128_t xmm0;
    struct s_1449e44b0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v12, v13, v14, v17;
    bool v7, v15;
    uint32_t v8, v16;
    void *v10, *v11, *v18;
    uint128_t local_48;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        v3 = a5;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v2 << 2;
            v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v2 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v9 = v1->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
        v10 = (void *)v1->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v11);
            a3 = (uint32_t)a3;
        }
        ((struct class_1466a7800 *)((struct class_1466a7800 *)v11))->ctor(a2, a3, a4, v3);
    } else {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v12 = (uint64_t)(uint32_t)v2 << 2;
            v13 = (*(uint32_u *)(v1->f0x28_64 + v12) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v13);
            v15 = v2 == v14;
            if (v2 != v14) {
                v2 = v15 ? v2 : v14;
            } else {
                break;
            }
        }
        v16 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v17 = v1->f0x28_64 + v12;
        *(uint32_u *)v17 = *(uint32_u *)v17 | v1->f0x30_32;
        v18 = (void *)v1->f0x0_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v11 = ((char *)(v18)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v1, v11,   &xmm0);
        }
        local_48 = v_shuffle32x4(xmm0, a4, -1, 4, -1, -1);
        ((struct class_1466ac480 *)((struct class_1466ac480 *)v11))->ctor(a2, &local_48, 20, 0, 0, 2, 1, 1);
    }
    return (uint64_t)v11;
}

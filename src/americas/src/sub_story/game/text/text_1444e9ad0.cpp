#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444e9ad0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/camera/camera_14304c9a0.h"

void sub_1444e9ad0(void *a1, uint64_t a2)
{
    struct s_1444e9ad0_34 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v17;
    bool v6, v15;
    uint32_t v7, v16;
    void *v9, *v18;
    struct class_1463be4b0 *v10, *v11;
    uint128_t local_28;

    if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1280) == 0) {
        return;
    }
    if ((((uint32_t)a2 != -1) & ((int32_t)a2 < 1)) != 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if ((uint32_t)a2 == -1) {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 != v5) {
                v2 = v6 ? v2 : v5;
            } else {
                break;
            }
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v8 = v1->f0x28_64 + v3;
        *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
        v9 = (void *)v1->f0x0_64;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = ((struct class_1463be4b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        a2 = 0;
        v11 = v10;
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
        v10 = ((struct class_1463be4b0 *)(((char *)(v18)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
            a2 = (uint32_t)a2;
        }
        v11 = v10;
    }
    ((struct class_1463be4b0 *)(v10))->ctor(a2);
    local_28 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_28)), ((struct s_1400016d0_33 *)(v11)), 41, 0.0, 0, 0, 0, 0, 0);
    return;
}

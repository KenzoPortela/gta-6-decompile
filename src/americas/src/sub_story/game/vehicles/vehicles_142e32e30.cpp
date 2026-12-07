#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/system/system_141944e30.h"
#include "americas/src/sub_story/game/system/system_145e89790.h"

void sub_142e32e30(void *a1)
{
    uint32_t v1, v3, v4, v13;
    struct s_142e32e30_32 *v2;
    void *v5, *v7, *v15, *v16;
    struct s_142e32e30_33 *v6;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v8 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v14 = v6->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v6->f0x30_32;
            v15 = (void *)v6->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v6->f0x8_32 * (uint32_t)v8;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v16);
            }
            local_28 = *(uint128_t *)(((char *)(a1)) + 48);
            local_38 = *(uint128_t *)(((char *)(a1)) + 32);
            local_48 = *(uint128_t *)(((char *)(a1)) + 16);
            ((struct class_1466ae8a0 *)((struct class_1466ae8a0 *)v16))->ctor_2(&local_48, &local_38, &local_28);
            local_50 = (uint64_t)v16;
            sub_1412129f0(((struct s_1400016d0_33 *)(v7)), &local_50);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

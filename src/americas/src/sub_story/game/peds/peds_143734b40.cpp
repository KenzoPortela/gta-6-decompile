#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143734b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464ee4a0__vf6(uint64_t a1, struct s_143734b40_1 *a2, void *a3)
{
    void *v1, *v11, *v12;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_143734b40_32 *v3;
    bool v8;
    uint32_t v9;
    uint128_t v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a2->f0x50_64;
    v2 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    if (VCALL(v1, 57)(v1)   != 0) {
        local_48 = *(uint128_t *)(VCALL(v1, 57)(v1)   + 112);
        sub_144dc3790(&local_48, &local_58);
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
                v13 = local_58;
                local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_38 = v13;
                ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v12))->ctor(5, 0, &local_38, 1, ((uint64_t)(&local_28)), 0x7f800000);
                *(ptr_u *)a3 = v12;
                return 1;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d38440.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1433d34e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_1463fd1f0 *class_146373870__vf11(uint64_t a1, void *a2)
{
    struct s_142d38440_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463fd1f0 *v10;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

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
            v10 = ((struct class_1463fd1f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = u128(0x41a0000041a00000, 0x41a0000041a00000);
            local_48 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_48, local_38);
            ((struct class_1463fd1f0 *)(v10))->ctor(local_38, &local_28, 0, 0xffffffff, 0, 0);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

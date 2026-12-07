#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15170.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/network/network_140e1eee0.h"
#include "americas/src/sub_story/game/physics/physics_14300dae0.h"
#include "americas/src/sub_story/game/camera/camera_143e53e60.h"

void sub_141c15170(struct class_14655ce30 *a1)
{
    struct s_141c15170_32 *v1;
    uint64_t v2, v5, v6, v9, v10;
    uint32_t v3;
    void *v4, *v8;
    uint16_t v7;
    uint8_t local_38[12];

    v1 = (struct s_141c15170_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x85_8 & 0x20) == 0), 1)) {
        return;
    }
    v2 = v1->f0x10_64;
    sub_141c15220(local_38, v2);
    v3 = *(uint32_u *)&local_38[8];
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(ptr_u *)local_38;
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        do {
            sub_143e53e60(a1, *(uint32_u *)(v4 + v6), 0);
            v6 = v6 + 4;
        } while (v5 != v6);
        v1 = (struct s_141c15170_32 *)a1->f0x20_64;
    }
    v7 = v1->f0xf8_16;
    if (v7 != 0) {
        v8 = (void *)v1->f0xf0_64;
        v9 = (uint32_t)v7 << 2;
        v10 = 0;
        for (;;) {
            sub_14300dae0(v2, *(uint32_u *)(v8 + v10));
            v10 = v10 + 4;
            if (v9 == v10) break;
        }
    }
    return;
}

void sub_141c15220(struct s_141c15220_0 *a1, uint64_t a2)
{
    uint32_t v1, v7;
    void *v2, *v3;
    uint64_t v4, v5, v6;

    v1 = *(uint32_u *)&g_147f02884;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147f02888;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != a2) {
        if (v4 == 8) {
            *(uint128_u *)a1 = 0;
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 3) != 0) {
        v6 = *(uint64_u *)&g_147f02878 + ((v5 & 0x7fffffff8) << 1);
        v7 = *(uint32_u *)(v6 + 4);
        a1->f0x0_64 = *(uint64_u *)(v6 + 8);
        a1->f0x8_32 = v7;
        return;
    }
    *(uint128_u *)a1 = 0;
    return;
}

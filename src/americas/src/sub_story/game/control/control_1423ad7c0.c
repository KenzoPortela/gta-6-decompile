#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423ad7c0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/animation/animation_145b56c80.h"

void sub_1423ad7c0(struct s_1423ad7c0_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[196];

    if (a1->f0x131_8 != 0) {
        return;
    }
    *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[40] = v256(0, 0, 0, 0);
    *(uint64_u *)local_e8 = 0x4decd373e5721204;
    *(uint32_u *)&local_e8[192] = 3;
    *(uint32_u *)&local_e8[8] = 0xabb1e011;
    *(ptr_u *)local_f8 = local_e8;
    *(uint64_u *)&local_f8[8] = 3;
    sub_1423ad8b0(a1, local_f8);
    sub_145b56c80(a1);
    if (*(uint64_u *)&local_f8[8] == 0) {
        v1 = *(uint64_u *)local_f8;
        v2 = 0;
    } else {
        v2 = (int64_t)*(int32_u *)&local_e8[192] - 1;
        *(uint32_u *)&local_e8[192] = v2;
        *(ptr_u *)local_f8 = local_e8;
        *(uint64_u *)&local_f8[8] = v2;
        v1 = (uint64_t)local_e8;
    }
    sub_1403877d0(&local_100, v1, v2);
    a1->f0x110_64 = local_100;
    return;
}

void sub_1423ad8b0(struct s_1423ad8b0_0 *a1, struct s_1423ad8b0_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if ((void *)&a1->f0x150_64 == a2) {
        return;
    }
    v1 = a2->f0xd0_32;
    v2 = (void *)a1 + 352;
    a1->f0x220_32 = v1;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (int64_t)v1 << 2;
        v5 = 0;
        do {
            *(uint32_u *)(v2 + v5) = *(uint32_u *)((void *)a2 + v5 + 16);
            v5 = v5 + 4;
        } while (v4 != v5);
        v3 = (int32_t)a1->f0x220_32;
    }
    a1->f0x150_64 = (uint64_t)v2;
    a1->f0x158_64 = v3;
    return;
}

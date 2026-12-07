#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbd2c0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65070.h"

void sub_144bbd2c0(struct s_144bbd2c0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;
    v256_t v4;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (void *)a1->f0xd20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   != 0) {
        sub_14006e840(VCALL(v1, 21)(v1), local_68, a3);
        if (*(uint8_t *)local_68 != 0) {
            v2 = *(uint32_u *)&local_68[4];
            if (v2 != -1) {
                v3 = *(uint128_t *)a5;
                local_78 = *(uint128_t *)a4;
                local_88 = v3;
                sub_140c65070(local_68, &local_78, &local_88);
                a1->f0x134_32 = a2;
                a1->f0x138_32 = v2;
                v4 = *(v256_u *)&local_68[32];
                *(v256_u *)((void *)a1 + 320) = *(v256_u *)local_68;
                *(v256_u *)((void *)a1 + 352) = v4;
            }
        }
    }
    return;
}

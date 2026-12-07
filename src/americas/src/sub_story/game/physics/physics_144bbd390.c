#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbd390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65070.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"

void sub_144bbd390(struct s_144bbd390_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_144bbd390_32 *v1;
    uint32_t v2;
    uint128_t v3;
    v256_t v4;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[8];
    uint8_t local_b8[64];
    uint8_t local_78[72];

    v1 = (struct s_144bbd390_32 *)a1->f0xd20_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   != 0) {
        sub_14006e840(VCALL(v1, 21)(v1), local_f8, a3);
        if (*(uint8_t *)local_f8 != 0) {
            v2 = *(uint32_u *)&local_f8[4];
            if (v2 != -1) {
                v3 = *(uint128_t *)a5;
                local_108 = *(uint128_t *)a4;
                local_118 = v3;
                sub_140c65070(local_f8, &local_108, &local_118);
                sub_145025b00(local_78, a1->f0xd20_64, v2, 0, 0, 1);
                sub_14095b370(local_b8, local_78, local_f8);
                a1->f0x134_32 = a2;
                a1->f0x138_32 = v2;
                v4 = *(v256_u *)&local_b8[32];
                *(v256_u *)((void *)a1 + 320) = *(v256_u *)local_b8;
                *(v256_u *)((void *)a1 + 352) = v4;
            }
        }
    }
    return;
}

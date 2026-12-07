#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8b3a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t sub_141b8b3a0(struct s_141b8b3a0_0 *a1, void *a2, struct s_141b8b3a0_2 *a3)
{
    uint32_t v1, v7;
    void *v2, *v6;
    uint64_t v3, v4;
    struct s_141b8b3a0_32 *v5;
    uint8_t local_138[258];

    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_138, 0, a2);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a3->f0x4_32 = 0;
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5->f0x4_32 == 0) goto continue_b5;
        v6 = (void *)v5->f0x18_64;
        if (v6 == NULL) break;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6, local_138)   != 0) break;
    continue_b5:
        v4 = v4 + 8;
        if (v3 == v4) {
            a3->f0x4_32 = 0;
            return 0;
        }
    }
    v7 = v5->f0x10_32;
    a3->f0x10_32 = v7;
    *(uint128_u *)a3 = *(uint128_u *)v5;
    return 1;
}

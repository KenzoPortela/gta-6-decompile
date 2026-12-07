#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169afe0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b0b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t sub_14169afe0(struct s_14169afe0_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_14169afe0_32 *v4;
    uint8_t local_128[258];

    *(uint32_u *)a2 = 0xffffffff;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, a3);
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b5;
        if ((uint8_t)sub_14169b0b0(v4->f0x28_64, v4->f0x30_16, local_128) != 0) {
            *(uint32_u *)a2 = v2;
            return ((uint64_t)local_128 & 0xffffffffffffff00) | 1;
        }
        v3 = a1->f0x18_16;
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}

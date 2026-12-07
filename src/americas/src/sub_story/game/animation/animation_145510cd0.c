#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145510cd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_141371280.h"
#include "americas/src/sub_story/game/animation/animation_1413712d0.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

int32_t sub_145510cd0(struct s_140004b40_0 *a1, struct s_145510cd0_1 *a2, struct class_1462e6510 *a3)
{
    uint32_t v1, v3, v4, v6;
    uint64_t v2, v5;
    v256_t v7;
    uint8_t local_88[48];

    v1 = a2->f0xc_32;
    v2 = a2->f0x18_64;
    v3 = a2->f0x20_32;
    v4 = 0;
    v5 = 0;
    do {
        if ((uint32_t)sub_145450f20(a1, v4) == 0) goto continue_b2;
        v6 = a2->f0x0_32;
        if (v6 == 18) {
            a2->f0x0_32 = v4;
            sub_1413712d0(a1, a2, a3);
        } else {
            if (a2->f0x2f_8 == 0) {
                if ((uint8_t)sub_141371280(v4, v6) == 0) goto continue_b2;
            }
            *(uint32_u *)&local_88[16] = 0;
            *(uint64_u *)&local_88[4] = 0xffffffffffffffff;
            *(uint128_u *)&local_88[32] = 0;
            *(uint32_u *)local_88 = v4;
            *(uint32_u *)&local_88[12] = v1;
            *(uint64_u *)&local_88[24] = v2;
            *(uint32_u *)&local_88[32] = v3;
            sub_1413712d0(a1, local_88, a3);
            if (*(uint8_t *)&local_88[47] == 1) {
                if (a2->f0x2f_8 != 1) goto continue_b2;
                if ((uint8_t)sub_141371280(v4, a2->f0x0_32) == 0) goto continue_b2;
            }
            v7 = *(v256_u *)local_88;
            *(v256_u *)((void *)a2 + 16) = *(v256_u *)&local_88[16];
            *(v256_u *)a2 = v7;
        }
        v5 = (v5 & 0xffffffffffffff00) | 1;
    continue_b2:
        v4 = v4 + 1;
    } while (v4 != 18);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

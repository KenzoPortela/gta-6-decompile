#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242ecb0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_1414d88e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/network/network_141dff060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"

void sub_14242ecb0(struct s_14242ecb0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v11;
    struct s_14242ecb0_32 *v3;
    uint32_t v6, v10;
    struct s_1414d88e0_1 *v7;
    uint128_t v8;
    uint8_t v9;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint32_t local_5c;

    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v2;
    a1->f0x618_16 = v2;
    a1->f0x61a_16 = ((uint32_t)v2 >> 16) & 0x7fff;
    sub_1400f2130(a1, a1);
    a1->f0x651_8 = 1;
    v3 = (struct s_14242ecb0_32 *)a1->f0x360_64;
    if (v3->f0x3c_32 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            sub_144dd3330(*(uint32_u *)((void *)v3 + v4 + 64), &local_7c);
            v6 = local_7c;
            *(uint128_t *)local_78 = 0;
            if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v6, local_78) != 0) {
                if ((uint8_t)sub_1450865c0(local_78) != 0) {
                    v7 = *(ptr_u *)local_78;
                    if ((uint8_t)sub_144dd33e0(v7, *(uint64_u *)&local_78[8], 17, 2) != 0 && v7 != NULL) goto continue_b6;
                }
            }
            v7 = NULL;
        continue_b6:
            v8 = *(uint8_t *)(a1->f0x360_64 + v4 + 72);
            v9 = movemask32x4(v_sext8to32x4((uint32_t)v_eq8x16(v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) & u128(0x102040801020408, 0x102040801020408), u128(0x102040801020408, 0x102040801020408))));
            sub_1414d88e0(a1, v7, v9 >> 3, (v9 & 4) >> 2, (v9 & 2) >> 1, v9 & 1);
            v3 = (struct s_14242ecb0_32 *)a1->f0x360_64;
            v5 = v5 + 1;
            v4 = v4 + 12;
        } while (v5 < v3->f0x3c_32);
    }
    sub_144dd3330(v3->f0x14_32, &local_5c);
    v10 = local_5c;
    a1->f0x380_64 = sub_144dd3550(sub_144ddb100(2), v10, 21);
    if (a1->f0x5ec_32 != 0) {
        a1->f0x5ec_32 = 0;
    }
    a1->f0x5f0_64 = 0;
    v11 = a1->f0x5f8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x5f8_64 = 0;
    a1->f0x5e8_32 = 0;
    sub_1415223f0((void *)a1 + 1536);
    sub_1415223f0((void *)a1 + 1548);
    a1->f0x624_32 = 0;
    a1->f0x62c_32 = 0;
    *(uint64_u *)((void *)a1 + 1588) = 0;
    *(uint64_u *)((void *)a1 + 1596) = 0x4cbebc2000000000;
    return;
}

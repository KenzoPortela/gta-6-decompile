#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458195c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/network/network_140422dc0.h"
#include "americas/src/sub_story/game/network/network_140423410.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/audio/audio_142102e40.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_1458195c0(struct s_1458195c0_0 *a1, struct s_1458195c0_1 *a2, struct s_1458195c0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v10;
    struct s_1458195c0_32 *v3;
    void *v6;
    struct s_1458195c0_33 *v7;
    struct s_1458195c0_34 *v8;
    uint128_t v9;
    uint8_t local_2c[4];

    v1 = a1->f0x100_32;
    if (v1 == 0) {
        if ((uint8_t)sub_140422f90(a2->f0x9c_32) != 0) {
            return 4;
        }
    }
    v2 = a1->f0xb8_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    v7 = (struct s_1458195c0_33 *)sub_144fab120(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
                    v8 = (struct s_1458195c0_34 *)sub_144fab120(a2->f0x9c_32);
                    if (v7 != NULL && v8 != NULL && v7->f0x1a0_64 == v8->f0x1a0_64) {
                        return v1;
                    }
                }
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_140423410)(a2->f0x9c_32, a3->f0x28_32,   &v9);
    v10 = a1->f0x100_32;
    if (v10 == 1) {
        if (1e-6f > as_f32((uint32_t)v9)) {
            return 3;
        }
        if ((uint8_t)sub_140423560(a2, a3->f0x28_32, local_2c) != 0) {
            return 3;
        }
        return a1->f0x100_32;
    }
    if (v10 != 3) {
        return v10;
    }
    if (as_f32((uint32_t)v9) > 0.99f) {
        return 1;
    }
    return 3;
}

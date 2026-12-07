#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1422f9ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"

void *sub_1422f9ee0(struct s_1422f9ee0_0 *a1, struct s_1422f9ee0_1 *a2)
{
    uint128_t xmm1;
    void *v1, *v6;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = a2->f0x0_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v1 + v5), v3)) & v_eq32x4(xmm1, xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                return v1;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    a1->f0x4_32 = v2 + 1;
    if (v1 == NULL) {
        return v1;
    }
    v6 = v1 + ((uint64_t)v2 << 3);
    *(uint32_u *)v6 = a2->f0x0_32;
    *(uint32_u *)(v6 + 4) = a2->f0x4_32;
    return v1;
}

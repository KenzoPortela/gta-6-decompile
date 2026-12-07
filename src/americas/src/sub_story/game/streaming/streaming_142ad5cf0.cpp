#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5cf0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5bc0.h"

uint64_t class_14632de90::vf4(struct s_140095400_0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6;
    uint16_t v3;
    void *v4;
    uint128_t v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 8)   == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x8_64;
        v3 = this->f0x10_16;
        v4 = (void *)(v2 + ((uint64_t)v3 << 3));
        if (v3 == 0) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
        }
        v5 = *(uint64_u *)(a2->f0x8_64 + ((uint64_t)a3 << 3));
        v6 = (uint32_t)v3 << 3;
        do {
            if (__builtin_expect(!!((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)v2, v5)) & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 0)) {
                return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
            }
            v2 = v2 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
        v2 = (uint64_t)v4;
        v1 = (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v4);
    }
    return v1;
}

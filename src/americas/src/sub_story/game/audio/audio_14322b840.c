#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322b840.h"

void sub_14322b840(struct s_14322b840_0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint32_t v3;

    if (a1->f0x258_64 != 0) {
        v1 = *(uint128_t *)((void *)a1 + 752);
        v2 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v3 = a1->f0xc4_32;
            a1->f0xc4_16 = v3 | 4;
            if (a1->f0x338_32 != 3) {
                a1->f0xc4_16 = v3 | 0xc;
            }
        }
    }
    *(uint128_t *)((void *)a1 + 752) = *(uint128_t *)a2;
    return;
}

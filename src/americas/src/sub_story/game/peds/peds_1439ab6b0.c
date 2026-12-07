#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ab6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"

void sub_1439ab6b0(void *a1, uint8_t a2)
{
    void *v1, *v4;
    v256_t v2, v3;
    uint128_t local_238;
    uint8_t local_228[68];
    uint8_t local_1d8[48];
    uint8_t local_1a8[48];
    uint8_t local_178[232];

    if (a1 != NULL && (*(uint8_t *)(a1 + 0x35c14) & a2) == 0) {
        if (*(uint8_t *)(a1 + 0x35bdc) != 1 || *(uint8_t *)(a1 + 0x35bdd) != 1) {
            v1 = a1 + 0x356f0;
            *(uint8_t *)local_228 = 255;
            sub_1407bb1c0(&local_228[16]);
            *(uint32_u *)&local_228[48] = 0x7f7fffff;
            *(uint64_u *)&local_228[52] = 0;
            *(uint64_u *)&local_228[60] = 0x7f7fffff7f7fffff;
            local_238 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(local_1d8, &local_238);
            local_238 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(local_1a8, &local_238);
            local_238 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(local_178, &local_238);
            *(uint16_u *)&local_178[198] = 255;
            *(uint64_u *)&local_178[200] = 0x1ffff00000000;
            *(uint64_u *)&local_178[224] = 0xffffffffffffffff;
            memcpy(v1, local_228, 496);
            local_238 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(local_228, &local_238);
            v2 = *(v256_u *)&local_228[16];
            *(v256_u *)(a1 + 0x358e0) = *(v256_u *)local_228;
            *(v256_u *)(a1 + 0x358f0) = v2;
            local_238 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(local_228, &local_238);
            v3 = *(v256_u *)&local_228[16];
            *(v256_u *)(a1 + 0x35910) = *(v256_u *)local_228;
            *(v256_u *)(a1 + 0x35920) = v3;
            sub_144e2cca0(a1 + 0x308d0);
            sub_14090f910(a1 + 0x31330);
            v4 = a1 + 0x35c15;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0x7f;
        }
    }
    return;
}

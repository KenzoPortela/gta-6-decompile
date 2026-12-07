#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142038640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87530.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"

uint64_t class_1464765b0::vf6()
{
    struct s_142038640_32 *v1;
    uint128_t local_258;
    uint8_t local_248;
    uint8_t local_238[52];
    uint8_t local_1f8[48];
    uint8_t local_1c8[48];
    uint8_t local_198[232];

    sub_140b87750(((struct s_1408abf30_32 *)(this->f0x8_64)), ((struct s_140214df0_32 *)(this->f0x10_64)), 0.0);
    v1 = (struct s_142038640_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v1 = (struct s_142038640_32 *)sub_1450bd950(v1->f0x9c_32);
        if (v1 != NULL) {
            local_248 = 255;
            sub_1407bb1c0(((struct s_1403c72a0_45 *)(local_238)));
            *(uint32_u *)&local_238[32] = 0x7f7fffff;
            *(uint64_u *)&local_238[36] = 0;
            *(uint64_u *)&local_238[44] = 0x7f7fffff7f7fffff;
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(((struct s_140066dc0_0 *)(local_1f8)), &local_258);
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(((struct s_140066dc0_0 *)(local_1c8)), &local_258);
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(((struct s_140066dc0_0 *)(local_198)), &local_258);
            *(uint16_u *)&local_198[198] = 255;
            *(uint64_u *)&local_198[200] = 0x1ffff00000000;
            *(uint64_u *)&local_198[224] = 0xffffffffffffffff;
            memcpy(((char *)((void *)v1)) + 4336, &local_248, 496);
            local_248 = 255;
            sub_1407bb1c0(((struct s_1403c72a0_45 *)(local_238)));
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            *(uint32_u *)&local_238[32] = 0x7f7fffff;
            *(uint64_u *)&local_238[36] = 0;
            *(uint64_u *)&local_238[44] = 0x7f7fffff7f7fffff;
            sub_1453d0450(((struct s_140066dc0_0 *)(local_1f8)), &local_258);
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(((struct s_140066dc0_0 *)(local_1c8)), &local_258);
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(((struct s_140066dc0_0 *)(local_198)), &local_258);
            *(uint16_u *)&local_198[198] = 255;
            *(uint64_u *)&local_198[200] = 0x1ffff00000000;
            *(uint64_u *)&local_198[224] = 0xffffffffffffffff;
            memcpy(((char *)((void *)v1)) + 5424, &local_248, 496);
            local_248 = 255;
            sub_1407bb1c0(((struct s_1403c72a0_45 *)(local_238)));
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            *(uint32_u *)&local_238[32] = 0x7f7fffff;
            *(uint64_u *)&local_238[36] = 0;
            *(uint64_u *)&local_238[44] = 0x7f7fffff7f7fffff;
            sub_1453d0450(((struct s_140066dc0_0 *)(local_1f8)), &local_258);
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(((struct s_140066dc0_0 *)(local_1c8)), &local_258);
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(((struct s_140066dc0_0 *)(local_198)), &local_258);
            *(uint16_u *)&local_198[198] = 255;
            *(uint64_u *)&local_198[200] = 0x1ffff00000000;
            *(uint64_u *)&local_198[224] = 0xffffffffffffffff;
            memcpy(((char *)((void *)v1)) + 5968, &local_248, 496);
            local_248 = 255;
            sub_1407bb1c0(((struct s_1403c72a0_45 *)(local_238)));
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            *(uint32_u *)&local_238[32] = 0x7f7fffff;
            *(uint64_u *)&local_238[36] = 0;
            *(uint64_u *)&local_238[44] = 0x7f7fffff7f7fffff;
            sub_1453d0450(((struct s_140066dc0_0 *)(local_1f8)), &local_258);
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(((struct s_140066dc0_0 *)(local_1c8)), &local_258);
            local_258 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1453d0450(((struct s_140066dc0_0 *)(local_198)), &local_258);
            *(uint16_u *)&local_198[198] = 255;
            *(uint64_u *)&local_198[200] = 0x1ffff00000000;
            *(uint64_u *)&local_198[224] = 0xffffffffffffffff;
            v1 = (struct s_142038640_32 *)memcpy(((char *)((void *)v1)) + 6512, &local_248, 496);
        }
    }
    return (uint64_t)v1;
}

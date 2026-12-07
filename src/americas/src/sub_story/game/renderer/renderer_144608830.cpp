#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144608830.h"
#include "americas/src/sub_story/game/audio/audio_1446087d0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

uint64_t class_1466446c0::vf4()
{
    void *v1;
    uint64_t v2, v6;
    v256_t v3;
    uint128_t v4, v5;
    uint128_t local_68;
    uint8_t local_58[64];

    if (sub_145073c10() != 0) {
        v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
        if (v1 != NULL) {
            if (VCALL(v1, 4)(v1)   != 0) {
                v2 = VCALL(v1, 4)(v1);
                v3 = *(v256_u *)(v2 + 80);
                *(v256_u *)&local_58[16] = *(v256_u *)(v2 + 64);
                *(v256_u *)&local_58[32] = v3;
                v4 = *(uint128_t *)VCALL(v1, 6)(v1, trunc128_256(v3));
                *(uint128_t *)local_58 = *(uint128_t *)&local_58[32];
                local_68 = v4;
                v5 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_68)), ((struct s_140005a50_0 *)(local_58)));
                v6 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v5) & v_fcmp_ole32x4(v5, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
        }
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

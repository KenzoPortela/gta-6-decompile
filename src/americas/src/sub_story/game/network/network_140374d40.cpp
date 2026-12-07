#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140374d40.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

uint64_t class_146644900::vf4()
{
    uint64_t v1, v3, v9;
    void *v2;
    uint128_t v4, v6, v7, v8, v10, v11, v12;
    float v5;
    uint128_t local_38;
    uint128_t local_28;

    if (sub_145073c10() != 0) {
        v1 = sub_145220e30();
        v2 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
        if (v2 != NULL) {
            v3 = VCALL(v2, 6)(v2);
            v4 = *(uint128_t *)(v1 + 112);
            v5 = this->f0x18_f32;
            v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (__builtin_expect(!!(v5 * v5 >= as_f32((uint32_t)v8)), 0)) {
                v9 = (v3 & 0xffffffffffffff00) | 1;
                return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
            }
            local_38 = *(uint128_t *)v3;
            local_28 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(rsqrtps(v8), v4);
            v10 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_38)), ((struct s_140005a50_0 *)(&local_28)));
            v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v10))), 0, 32);
            v9 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v12) & v_fcmp_ole32x4(v12, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
            return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
        }
    }
    v9 = 0;
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}

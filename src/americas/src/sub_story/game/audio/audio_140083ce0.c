#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140083ce0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

__regs_t sub_140083ce0(uint64_t a1, void *a2)
{
    void *rax;
    uint64_t v1;
    uint128_t v2, v3, v4, v5;
    float v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_28);
        rax = (void *)((uint64_t (*)(FD_ANYARGS))sub_140422040)(a2, &local_38);
        v3 = v_fsub32x4(local_38, local_28);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (!(v6 > 400.0f)) {
            if (!(v6 > 100.0f)) {
                if (!(v6 > 25.0f)) {
                    if (!(v6 > 9.0f)) {
                        v2 = 0;
                    } else {
                        v7 = f32_fma(f32_sqrt(v6), 0.5f, -1.5f);
                        v2 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
                    }
                } else {
                    v8 = f32_fma(f32_sqrt(v6), 0.2f, -1.0f);
                    v2 = v_select32x4(insert128(0x3e4ccccd, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8) + 1.0f), 0, 32));
                }
            } else {
                v9 = f32_fma(f32_sqrt(v6), 0.1f, -1.0f);
                v2 = v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), insert128(0x40400000, as_u32(f32_fma(f32_min_x86(1.0f, v9), 3.0f, 2.0f)), 0, 32));
            }
        } else {
            v2 = 0x40a00000;
        }
    }
    return __regs(  (uint64_t)rax,   v2);
}

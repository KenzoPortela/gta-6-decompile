#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1403d5710.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/task/ai_1403d5a80.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_1452471c0.h"

int32_t class_146401a10::vf2(struct s_14006aff0_33 *a2)
{
    struct s_1403d5710_32 *v1;

    if (a2->f0x0_32 != 6) {
        return 0;
    }
    if ((uint8_t)sub_1452471c0(((struct s_1400c9040_32 *)(*(uint64_u *)(this->f0x8_64 + 160))), 9) == 0) {
        return 0;
    }
    v1 = (struct s_1403d5710_32 *)this->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144ee2e60(v1, 9) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_145146220(((struct s_1400c9040_32 *)(v1->f0xa0_64)), 0) == 0 || this->f0x328_32 == 8) {
        return 0;
    }
    if ((uint8_t)this->sub_1403d5860(((struct s_1403d5860_1 *)(a2))) != 0) {
        return 1;
    }
    return this->sub_1403d57a0(a2);
}

int8_t class_146401a10::sub_1403d57a0(void *a2)
{
    v256_t v1, v2, v6, v7;
    uint32_t v3, v5;
    int32_t v4, v8;
    void *v9;
    uint8_t local_78[96];

    sub_140a18e10(((struct s_140a18e10_0 *)(local_78)));
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)(a2)) + 32);
    v3 = *(uint32_u *)&g_14abbef44;
    *(v256_u *)&local_78[48] = *(v256_u *)(((char *)(a2)) + 48);
    *(v256_u *)&local_78[32] = v2;
    *(v256_u *)local_78 = v1;
    *(uint32_u *)&local_78[80] = v3;
    *(uint32_u *)&local_78[84] = 1;
    v4 = this->f0x328_32;
    if (v4 <= 7) {
        v5 = this->f0x320_32;
        v6 = *(v256_u *)local_78;
        v7 = *(v256_u *)&local_78[32];
        v8 = v5 != 7 ? v5 + 1 : 0;
        v9 = ((char *)((void *)this)) + (int64_t)v8 * 96;
        *(v256_u *)(((char *)(v9)) + 96) = *(v256_u *)&local_78[64];
        *(v256_u *)(((char *)(v9)) + 64) = v7;
        *(v256_u *)(((char *)(v9)) + 32) = v6;
        this->f0x320_32 = v8;
        this->f0x328_32 = v4 + 1;
    }
    return v4 < 8;
}

int8_t class_146401a10::sub_1403d5860(struct s_1403d5860_1 *a2)
{
    void *v1, *v6;
    uint128_t v2, v7, v8, v9, v10, v11, v12;
    uint64_t v3, v15, v16, v18;
    uint32_t v4, v13;
    int32_t v5, v14;
    uint8_t v17;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;

    if (__builtin_expect(!!((int32_t)this->f0x328_32 > 0), 0)) {
        v1 = ((char *)((void *)this)) + 32;
        v2 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v3 = 1;
        for (;;) {
            v4 = this->f0x324_32;
            v5 = (uint32_t)v3 + v4;
            v6 = ((char *)(v1)) + (int64_t)(int32_t)(v5 - ((v5 > -1 ? (uint32_t)v5 : (uint32_t)(v3 + v4 + 7)) & 0xfffffff8)) * 96;
            sub_1403d5a80(&local_bc, *(uint64_u *)(((char *)(v6)) + 48));
            sub_1403d5a80(&local_c0, a2->f0x30_64);
            if (local_bc == local_c0 && *(uint32_u *)(((char *)(v6)) + 56) == a2->f0x38_32 && *(uint8_t *)(((char *)(v6)) + 60) == a2->f0x3c_8 && *(uint8_t *)(((char *)(v6)) + 61) == a2->f0x3d_8 && *(uint32_u *)(((char *)(v6)) + 64) == a2->f0x40_32) {
                v7 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                v8 = *(uint128_t *)(((char *)(v6)) + 32);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v7), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f) {
                    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v_fadd32x4(*(uint128_t *)(((char *)(v6)) + 16), *(uint128_u *)(((char *)((void *)a2)) + 16)));
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v12 = v_fadd32x4(v8, v7);
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                            local_a8 = v11;
                            sub_14027f110(v6, &local_a8);
                            local_b8 = v12;
                            sub_1412d2560(v6, &local_b8);
                            v13 = this->f0x324_32;
                            v14 = (uint32_t)v3 + v13;
                            v15 = (int64_t)(int32_t)(v14 - ((v14 > -1 ? (uint32_t)v14 : (uint32_t)(v3 + v13 + 7)) & 0xfffffff8)) * 96;
                            v16 = (uint64_t)v1 + v15 + 84;
                            *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                            v17 = 1;
                            break;
                        }
                    }
                }
            }
            v18 = (uint32_t)(v3 + 1);
            if ((int32_t)v3 >= (int32_t)this->f0x328_32) {
                v17 = 0;
                break;
            }
            v3 = v18;
        }
    } else {
        v17 = 0;
    }
    return v17;
}

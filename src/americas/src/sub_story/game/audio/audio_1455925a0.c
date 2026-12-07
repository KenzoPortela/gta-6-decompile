#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455925a0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"

int32_t sub_1455925a0(struct s_1455925a0_0 *a1)
{
    uint128_t xmm8;
    int32_t v1, v2, v6;
    void *v3, *v14, *v17;
    uint64_t v4, v12, v13, v15, v24;
    uint8_t v5, v8, v9;
    int32_t v7;
    struct s_1455925a0_32 *v10;
    int16_t v11;
    uint128_t v16, v18, v19, v20, v21, v22, v23;

    if (__builtin_expect(!!((int32_t)a1->f0x1d4_32 > 64), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x14_32;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v1 = 2;
        } else {
            v3 = (void *)a1->f0x0_64;
            v4 = 0;
            v5 = 1;
            v6 = 0;
            v7 = 0;
            v8 = 1;
            v9 = 1;
            do {
                v10 = *(ptr_u *)((void *)a1 + (v4 << 3) + 24);
                v11 = v10->f0x6c_16;
                if (v11 == 0) goto continue_b20;
                if ((v5 & 1) == 0) goto continue_b20;
                v12 = (uint64_t)v3 + (int64_t)(int32_t)a1->f0x1d8_32 * 96 + 48;
                v13 = (int32_t)v6;
                v14 = (void *)(v10->f0x28_64 + 32);
                v15 = 1;
                do {
                    if (*(uint16_u *)(v12 + (v13 << 1)) != 0xffff) {
                        v16 = *(uint128_t *)(v14 - 16);
                        v17 = v3 + (int64_t)v7 * 48;
                        v18 = *(uint128_t *)(v17 + 16);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb4000000b4000000, 0xb4000000b4000000)), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v16, u128(0x3400000034000000, 0x3400000034000000)))) & 7) != 0) {
                            v5 = 0;
                        } else {
                            v19 = *(uint128_t *)(v14 - 32);
                            v20 = *(uint128_t *)v17;
                            if ((~(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xb4000000b4000000, 0xb4000000b4000000)), v20) & v_fcmp_ole32x4(v20, v_fadd32x4(v19, u128(0x3400000034000000, 0x3400000034000000)))) & v_eq32x4(xmm8, xmm8)) != 0) {
                                v5 = 0;
                            } else {
                                v21 = *(uint128_t *)v14;
                                v22 = *(uint128_t *)(v17 + 32);
                                v5 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v21, u128(0xb4000000b4000000, 0xb4000000b4000000)), v22) & v_fcmp_ole32x4(v22, v_fadd32x4(v21, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0;
                            }
                        }
                        if ((v8 & 1) == 0) {
                            v8 = 0;
                        } else {
                            v23 = *(uint128_t *)(v17 + 32);
                            v8 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xb4000000b4000000, 0xb4000000b4000000)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v23, u128(0x3400000034000000, 0x3400000034000000)))) & 7) == 0;
                        }
                        if ((v9 & 1) == 0) {
                            v9 = 0;
                        } else {
                            v24 = sub_144dacd30(a1, v6);
                            v9 = (uint8_t)v24 ^ 1;
                        }
                        v7 = v7 + 1;
                    }
                    v13 = v13 + 1;
                    if (v15 >= v11) break;
                    v14 = v14 + 80;
                    v6 = v6 + 1;
                    v15 = v15 + 1;
                } while ((v5 & 1) != 0);
                v6 = v13;
            continue_b20:
                v4 = v4 + 1;
            } while (v4 < v2 && (v5 & 1) != 0);
            v1 = ((uint32_t)(v9 & v5 & v8) & 1) + 1;
        }
    }
    return v1;
}

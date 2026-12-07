#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403c9e80.h"
#include "americas/src/sub_story/game/task/ai_145242d00.h"

int32_t sub_1403c9e80(void *a1, void *a2, void *a3)
{
    uint64_t rbx;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14;
    uint64_t v9;
    uint32_t v10;
    uint8_t local_2d8[32];
    uint8_t local_2b8[532];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    *(uint32_u *)&local_2b8[528] = 0;
    v3 = v_shuffle32x4(v1, 0x3f800000, 0, 1, 2, 4);
    v4 = v_fsub32x4(v_shuffle32x4(v2, 0x3f800000, 0, 1, 2, 4), v3);
    v5 = v_fmul32x4(v4, u128(0x3f800000, 0x0));
    *(uint128_t *)local_2b8 = v3;
    v6 = v_fmuladd32x4(v4, 0x3f800000, v3);
    v7 = v_fadd32x4(v5, v3);
    v8 = v_fadd32x4(v6, v5);
    *(uint128_t *)&local_2b8[16] = v7;
    *(uint128_t *)&local_2b8[32] = v8;
    *(uint128_t *)&local_2b8[48] = v6;
    *(uint32_u *)&local_2b8[256] = 5;
    *(uint128_t *)&local_2b8[64] = v3;
    v9 = sub_1403ca160(a1, local_2b8);
    v10 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)(local_2d8 + (uint64_t)(uint32_t)v9 * 272 + 288) != 0) {
        return v10;
    }
    *(uint32_u *)&local_2b8[528] = 0;
    *(uint128_t *)local_2b8 = v6;
    *(uint128_t *)&local_2b8[16] = v8;
    v11 = v_fmuladd32x4(v4, 0x3f8000003f800000, v3);
    v12 = v_fadd32x4(v11, v5);
    *(uint128_t *)&local_2b8[32] = v12;
    *(uint128_t *)&local_2b8[48] = v11;
    *(uint32_u *)&local_2b8[256] = 5;
    *(uint128_t *)&local_2b8[64] = v6;
    if (*(uint32_u *)(local_2d8 + (uint64_t)(uint32_t)sub_1403ca160(a1, local_2b8) * 272 + 288) != 0) {
        return v10;
    }
    v13 = v_fmuladd32x4(v4, 0x3f80000000000000, v3);
    *(uint32_u *)&local_2b8[528] = 0;
    *(uint128_t *)local_2b8 = v11;
    *(uint128_t *)&local_2b8[16] = v12;
    v14 = v_fadd32x4(v13, v5);
    *(uint128_t *)&local_2b8[32] = v14;
    *(uint128_t *)&local_2b8[48] = v13;
    *(uint32_u *)&local_2b8[256] = 5;
    *(uint128_t *)&local_2b8[64] = v11;
    if (*(uint32_u *)(local_2d8 + (uint64_t)(uint32_t)sub_1403ca160(a1, local_2b8) * 272 + 288) == 0) {
        *(uint32_u *)&local_2b8[528] = 0;
        *(uint128_t *)local_2b8 = v13;
        *(uint128_t *)&local_2b8[16] = v14;
        *(uint128_t *)&local_2b8[32] = v7;
        *(uint128_t *)&local_2b8[48] = v3;
        *(uint32_u *)&local_2b8[256] = 5;
        *(uint128_t *)&local_2b8[64] = v13;
        if (*(uint32_u *)(local_2d8 + (uint64_t)(uint32_t)sub_1403ca160(a1, local_2b8) * 272 + 288) == 0) {
            *(uint32_u *)&local_2b8[528] = 0;
            *(uint32_u *)&local_2b8[256] = 5;
            *(uint128_t *)local_2b8 = v3;
            *(uint128_t *)&local_2b8[16] = v6;
            *(uint128_t *)&local_2b8[32] = v11;
            *(uint128_t *)&local_2b8[48] = v13;
            *(uint128_t *)&local_2b8[64] = v3;
            if (*(uint32_u *)(local_2d8 + (uint64_t)(uint32_t)sub_1403ca160(a1, local_2b8) * 272 + 288) == 0) {
                *(uint32_u *)&local_2b8[528] = 0;
                *(uint32_u *)&local_2b8[256] = 5;
                *(uint128_t *)local_2b8 = v7;
                *(uint128_t *)&local_2b8[16] = v8;
                *(uint128_t *)&local_2b8[32] = v12;
                *(uint128_t *)&local_2b8[48] = v14;
                *(uint128_t *)&local_2b8[64] = v7;
                v10 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(local_2d8 + (uint64_t)(uint32_t)sub_1403ca160(a1, local_2b8) * 272 + 288) != 0);
            }
        }
    }
    return v10;
}

int32_t sub_1403ca160(void *a1, struct s_1403ca160_1 *a2)
{
    void *v1;
    uint128_t local_38;

    if (a2->f0x100_32 == 0) {
        return 0;
    }
    v1 = (void *)a2 + 272;
    local_38 = *(uint128_u *)a1;
    sub_145242d00(a2, v1, &local_38);
    if (a2->f0x210_32 == 0) {
        return 1;
    }
    local_38 = *(uint128_u *)(a1 + 16);
    sub_145242d00(v1, a2, &local_38);
    if (a2->f0x100_32 == 0) {
        return 0;
    }
    local_38 = *(uint128_u *)(a1 + 32);
    sub_145242d00(a2, v1, &local_38);
    if (a2->f0x210_32 == 0) {
        return 1;
    }
    local_38 = *(uint128_u *)(a1 + 48);
    sub_145242d00(v1, a2, &local_38);
    if (a2->f0x100_32 != 0) {
        local_38 = *(uint128_u *)(a1 + 64);
        sub_145242d00(a2, v1, &local_38);
        if (a2->f0x210_32 == 0) {
            return 1;
        }
        local_38 = *(uint128_u *)(a1 + 80);
        sub_145242d00(v1, a2, &local_38);
    }
    return 0;
}

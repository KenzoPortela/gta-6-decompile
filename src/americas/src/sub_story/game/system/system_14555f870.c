#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555f870.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1407a62f0.h"
#include "americas/src/sub_story/game/camera/camera_14527ac80.h"

int32_t sub_14555f870(void *a1, struct s_14555f870_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v2, *v3, *v4, *v8, *v9, *v12;
    uint64_t v5, v6, v10, v13, v17, v18, v20, v23;
    uint32_t v7, v11;
    uint128_t v14, v15, v16, v19, v21, v22;
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[112];

    *(uint128_t *)&local_d8[96] = xmm6;
    v1 = a1 + 4640;
    *(uint128_t *)&local_d8[16] = *(uint128_t *)v1;
    v2 = a1 + 4624;
    *(uint128_t *)&local_d8[32] = *(uint128_u *)v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_d8[48] = *(uint128_t *)v2;
    *(uint128_t *)&local_d8[64] = *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_d8[80] = 0;
    v3 = a1 + 1121;
    v4 = a1 + 2032;
    v5 = 0xffffffffffffffb0;
    v6 = 0;
    do {
        if (*(uint8_t *)v3 != 0) goto continue_b2;
        if ((*(uint8_t *)v4 & 2) != 0) {
            v7 = *(uint32_u *)(v3 - 209);
            v8 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v9 = v8 + ((uint32_t)(uint16_t)v7 << 4);
            if (*(uint16_u *)(v9 + 8) != (uint16_t)(v7 >> 16)) {
                v10 = 0;
            } else {
                v10 = *(uint64_u *)v9;
            }
            v11 = a2->f0x0_32;
            v12 = v8 + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) {
                v13 = 0;
            } else {
                v13 = *(uint64_u *)v12;
            }
            if (v10 != v13) goto continue_b2;
        }
        v14 = *(uint128_t *)((void *)a2 + 96);
        *(ptr_u *)&local_128[40] = v3;
        v15 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)(local_128 + v5 + 176)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = sub_14527ac80(a2->f0x0_64, a2->f0xc0_64);
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) {
            v18 = 0;
            v3 = *(ptr_u *)&local_128[40];
        } else {
            v3 = *(ptr_u *)&local_128[40];
            v19 = *(uint128_t *)(v3 - 113);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
                v20 = 0;
                v6 = (uint32_t)((v20 & 0xffffffffffffff00) | ((uint8_t)v20 | (uint8_t)v6 | (*(uint8_t *)v4 >> 1)));
                goto continue_b2;
            }
            v21 = *(uint128_t *)(v3 - 65);
            v22 = *(uint128_t *)((void *)a2 + 144);
            *(uint8_t *)&local_128[39] = *(uint8_t *)(v4 + 5);
            local_e8 = v21;
            *(uint128_t *)local_d8 = v22;
            local_f8 = v19;
            if ((uint8_t)sub_1407a62f0(local_d8, &local_e8, &local_f8) != 0) {
                v23 = ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | (((uint8_t)v17 & *(uint8_t *)&local_128[39]) ^ 1);
                v3 = *(ptr_u *)&local_128[40];
                v6 = (uint32_t)((v23 & 0xffffffffffffff00) | ((uint8_t)v23 | (uint8_t)v6 | (*(uint8_t *)v4 >> 1)));
                goto continue_b2;
            }
            v18 = 0;
            v3 = *(ptr_u *)&local_128[40];
        }
        v6 = (uint32_t)((v18 & 0xffffffffffffff00) | ((uint8_t)v18 | (uint8_t)v6 | (*(uint8_t *)v4 >> 1)));
    continue_b2:
        v3 = v3 + 224;
        v4 = v4 + 1;
        v5 = v5 + 16;
    } while (v5 != 0);
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

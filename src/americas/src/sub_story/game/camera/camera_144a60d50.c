#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a60d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_144a60d50(struct class_1466ccba0 *a1, struct s_144a60d50_1 *a2, void *a3, void *a4)
{
    struct s_144dc2ce0_2 *v1;
    uint32_t v2, v4, v17, v21, v22, v23;
    struct s_144dc2c90_1 *v3, *v9;
    uint64_t v5, v26, v27;
    uint128_t v6;
    float v7;
    int32_t v8, v11, v12;
    uint16_t v10, v13;
    struct s_144a60d50_36 *v14;
    void *v15, *v16, *v24, *v25;
    int16_t v18;
    struct s_144a60d50_38 *v19;
    int64_t v20, v28;
    uint8_t local_188[56];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint8_t local_b8[112];

    if ((int32_t)a2->f0x15f0_32 < 1) {
        return;
    }
    if (sub_144dc2c90(a1->f0x18_32, a1->f0x20_64) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        return;
    }
    v1 = (struct s_144dc2ce0_2 *)sub_14000b0d0(a1->f0x10_64, a1);
    sub_144dc2ce0(local_148, a1->f0x10_64, v1);
    v2 = *(uint32_u *)local_148;
    a1->f0x18_32 = v2;
    v3 = *(ptr_u *)&local_148[8];
    a1->f0x20_64 = (uint64_t)v3;
    if (sub_144dc2c90(v2, v3) != 0) {
        v4 = v2;
    } else {
        sub_1402f1f00((void *)a1 + 24);
        v4 = a1->f0x18_32;
        v3 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    if (sub_144dc2c90(v4, v3) == 0) {
        return;
    }
    a1->f0x18c_32 = *(uint32_u *)a4;
    *(uint32_u *)sub_144dc2c90(v4, v3) = 3;
    v5 = sub_144dc2c90(a1->f0x18_32, v3) + 211;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
    *(uint8_t *)(sub_144dc2c90(a1->f0x18_32, v3) + 212) = 1;
    v6 = *(uint128_t *)a3;
    *(uint16_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[60] = 0;
    *(uint8_t *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[36] = 0x2300000000;
    *(uint128_t *)&local_b8[16] = 0;
    *(v256_u *)&local_b8[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_b8 = v6;
    *(uint32_u *)&local_b8[44] = 0;
    *(uint16_u *)&local_b8[33] = 0;
    sub_1451bb950(a2, local_b8);
    v7 = (float)*(int32_u *)&local_b8[52];
    local_14c = 0;
    local_150 = 0;
    sub_1402f7d20(a2, a1->f0x8_64, local_148, insert128(__clobbered_xmm2, as_u32(v7 + *(float_u *)&local_b8[64]), 0, 32), 0, &local_14c, &local_150);
    v8 = local_14c;
    v9 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    v10 = (v8 > 1 ? v8 : 1) - 1;
    *(uint16_u *)(sub_144dc2c90(a1->f0x18_32, v9) + 4) = v10;
    v11 = a2->f0x15f0_32 - 1;
    v12 = local_150 + 1;
    v13 = v12 >= v11 ? v11 : v12;
    *(uint16_u *)(sub_144dc2c90(a1->f0x18_32, v9) + 6) = v13;
    v14 = (struct s_144a60d50_36 *)sub_144dc2c90(a1->f0x18_32, v9);
    v14->f0xc_32 = 0;
    v15 = (void *)v14->f0x10_64;
    v16 = (void *)v14 + 24;
    if (((v15 == NULL) | (v16 == v15)) == 0) {
        sub_144d9c130(v15);
        v9 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v14->f0x10_64 = (uint64_t)v16;
    v14->f0x8_32 = 10;
    v17 = a1->f0x18_32;
    v18 = *(uint16_u *)(sub_144dc2c90(v17, v9) + 4);
    v19 = (struct s_144a60d50_38 *)sub_144dc2c90(v17, v9);
    if (v18 >= (int16_t)v19->f0x6_16) {
        return;
    }
    v20 = v18;
    do {
        v21 = v19->f0xc_32;
        if (v21 == v19->f0x8_32) {
            v22 = (v21 < 2 ? 1 : v21 >> 1) + v21;
            if (v22 < 11) {
                v23 = v21;
                v24 = (void *)v19 + 24;
            } else {
                v24 = (void *)sub_144d9c140(4, (uint64_t)v22 << 4);
                v23 = v19->f0xc_32;
            }
            if (v23 != 0) {
                memcpy(v24, v19->f0x10_64, (uint64_t)v23 << 4);
            }
            v25 = (void *)v19->f0x10_64;
            if (((v25 == NULL) | ((uint64_t)v19 + 24 == (uint64_t)v25)) == 0) {
                sub_144d9c130(v25);
            }
            v19->f0x10_64 = (uint64_t)v24;
            v19->f0x8_32 = v22;
            v26 = v19->f0xc_32;
        } else {
            v26 = v21;
            v24 = (void *)v19->f0x10_64;
        }
        v19->f0xc_32 = v26 + 1;
        v27 = ((uint64_t)(uint32_t)v26 << 4) + (uint64_t)v24;
        if (v24 != NULL) {
            *(uint64_u *)v27 = 0xbf800000;
            *(uint32_u *)(v27 + 8) = 0;
            *(uint16_u *)(v27 + 12) = 0xffff;
        }
        v28 = v20 + 1;
        *(uint32_u *)v27 = *(uint32_u *)(local_188 + (v20 << 2) + 64);
        v19 = (struct s_144a60d50_38 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
        v20 = v28;
    } while (v20 < (int16_t)v19->f0x6_16);
    return;
}

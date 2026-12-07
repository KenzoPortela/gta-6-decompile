#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a60390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/camera/camera_1438046e0.h"
#include "americas/src/sub_story/game/camera/camera_144a60200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_144a60390(struct class_1466ccba0 *a1, struct s_144a60390_1 *a2, uint8_t a3, struct s_144a60390_3 *a4, uint64_t a5)
{
    uint128_t v1, v2;
    struct s_144a60390_34 *v3;
    float v4;
    struct s_144dc2ce0_2 *v5;
    uint32_t v6, v8, v17, v21, v22, v23;
    struct s_144dc2c90_1 *v7, *v11;
    uint64_t v9, v10, v26, v27;
    uint16_t v12, v13;
    struct s_144a60390_37 *v14;
    void *v15, *v16, *v24, *v25;
    int16_t v18;
    struct s_144a60390_39 *v19;
    int64_t v20, v28;
    uint8_t local_158[68];
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[4];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = *(uint128_t *)a5;
    if (sub_144dc2c90(a1->f0x18_32, a1->f0x20_64) != 0) {
        return;
    }
    if (a3 != 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x190_32;
    }
    local_114 = 0xbf800000;
    local_e8 = v1;
    if ((uint8_t)sub_144a60720(a2, &local_e8, v2, &local_114) == 0) {
        if (a3 == 0) {
            return;
        }
        *(uint128_t *)local_d8 = 0;
        v3 = (struct s_144a60390_34 *)a1->f0x8_64;
        VCALL(v3, 138)(v3, local_f8, 0);
        if ((uint8_t)sub_1438046e0(a4->f0x68_64, local_f8, local_d8) == 0) {
            return;
        }
        local_108 = *(uint128_t *)local_d8;
        if ((uint8_t)sub_144a60720(a2, &local_108, 0.0, &local_114) == 0) {
            return;
        }
        if ((uint8_t)sub_144a60200() != 0) {
            local_114 = as_u32((float)(int32_t)a2->f0x1684_32 + a2->f0x1690_f32);
        }
        a1->f0x195_8 = 1;
    }
    v4 = as_f32(local_114);
    if (0.0f > v4) {
        return;
    }
    v5 = (struct s_144dc2ce0_2 *)sub_14000b0d0(a1->f0x10_64, a1);
    sub_144dc2ce0(local_d8, a1->f0x10_64, v5);
    v6 = *(uint32_u *)local_d8;
    a1->f0x18_32 = v6;
    v7 = *(ptr_u *)&local_d8[8];
    a1->f0x20_64 = (uint64_t)v7;
    if (sub_144dc2c90(v6, v7) != 0) {
        v8 = v6;
    } else {
        sub_1402f1f00((void *)a1 + 24);
        v8 = a1->f0x18_32;
        v7 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v9 = sub_144dc2c90(v8, v7);
    if (v9 == 0) {
        return;
    }
    *(uint32_u *)v9 = 3;
    v10 = sub_144dc2c90(a1->f0x18_32, v7) + 211;
    *(uint8_t *)v10 = *(uint8_t *)v10 | 4;
    *(uint8_t *)(sub_144dc2c90(a1->f0x18_32, v7) + 212) = 1;
    *(uint32_u *)local_10c = 0;
    local_110 = 0;
    sub_1402f7d20(a2, a1->f0x8_64, local_d8, v4, 0, local_10c, &local_110);
    v11 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    v12 = *(uint16_u *)local_10c;
    *(uint16_u *)(sub_144dc2c90(a1->f0x18_32, v11) + 4) = v12;
    v13 = local_110 + 1;
    *(uint16_u *)(sub_144dc2c90(a1->f0x18_32, v11) + 6) = v13;
    v14 = (struct s_144a60390_37 *)sub_144dc2c90(a1->f0x18_32, v11);
    v14->f0xc_32 = 0;
    v15 = (void *)v14->f0x10_64;
    v16 = (void *)v14 + 24;
    if (((v15 == NULL) | (v16 == v15)) == 0) {
        sub_144d9c130(v15);
        v11 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v14->f0x10_64 = (uint64_t)v16;
    v14->f0x8_32 = 10;
    v17 = a1->f0x18_32;
    v18 = *(uint16_u *)(sub_144dc2c90(v17, v11) + 4);
    v19 = (struct s_144a60390_39 *)sub_144dc2c90(v17, v11);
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
        *(uint32_u *)v27 = *(uint32_u *)(local_158 + (v20 << 2) + 128);
        v19 = (struct s_144a60390_39 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
        v20 = v28;
    } while (v20 < (int16_t)v19->f0x6_16);
    return;
}

int32_t sub_144a60720(struct s_144a60720_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint128_t v1, v2, v4;
    float v3;
    uint32_t v5;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[112];

    if ((int32_t)a1->f0x15f0_32 < 1) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        local_c8 = 0;
        local_b8 = *(uint128_t *)a2;
        if ((uint8_t)sub_14513baf0(a1, &local_b8, a3, &local_c8, 0, 0xffffffff, 0xffffffff, 1, 0) == 0) {
            return 0;
        }
        v2 = local_c8;
        *(uint16_u *)&local_a8[48] = 0;
        *(uint64_u *)&local_a8[52] = 0xffffffffffffffff;
        *(uint64_u *)&local_a8[60] = 0;
        *(uint8_t *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[36] = 0x2300000000;
        *(uint128_t *)&local_a8[16] = 0;
        *(v256_u *)&local_a8[80] = v256(0, 0, 0, 0);
        *(uint128_t *)local_a8 = v2;
        *(uint32_u *)&local_a8[44] = 0;
        *(uint16_u *)&local_a8[33] = 0;
        sub_1451bb950(a1, local_a8);
        v3 = (float)*(int32_u *)&local_a8[52] + *(float_u *)&local_a8[64];
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a1, insert128(__clobbered_xmm3, as_u32(v3), 0, 32), 1,   &v4);
        v5 = ((uint64_t)local_a8 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)a3) > as_f32((uint32_t)v4));
        if (as_f32((uint32_t)a3) > as_f32((uint32_t)v4)) {
            return v5;
        }
        *(float_u *)a4 = v3;
        return v5;
    }
    return 0;
}

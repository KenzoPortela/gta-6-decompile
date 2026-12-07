#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140038300.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int32_t sub_140daed40(struct s_140daed80_0 *a1, struct s_140daed40_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint16_t v2;
    uint8_t local_20[28];

    v1 = a2->f0x0_8;
    v2 = a2->f0x2_16;
    *(uint32_u *)local_20 = 0;
    *(uint8_t *)&local_20[4] = v1;
    *(ptr_u *)&local_20[8] = (void *)a2 + 4;
    *(uint64_u *)&local_20[16] = 256;
    *(uint32_u *)&local_20[24] = v2;
    return ((int32_t (*)(FD_ANYARGS))sub_140daed80)(a1, local_20, v1, v2);
}

int32_t sub_140daed80(struct s_140daed80_0 *a1, struct s_140daed80_1 *a2, uint64_t a3)
{
    uint64_t r14;
    uint8_t v1, v8;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6, v7, v9, v10;
    struct s_140daed80_33 *v11;
    struct s_140daed80_34 *v12;
    uint8_t local_58[16];
    uint64_t local_40;

    sub_144fd9dd0(&local_40, sub_14023cb90());
    v1 = a2->f0x4_8;
    v2 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 == 1) {
        if (v2 == NULL) {
            v3 = 0;
            sub_144fd9d80(local_40);
            return v3;
        }
        v4 = (void *)&g_1462fe760;
    } else if (v1 != 0) {
        if (v2 == NULL) {
            v3 = 0;
            sub_144fd9d80(local_40);
            return v3;
        }
        v4 = (void *)&g_1462fe740;
    } else {
        if (v2 == NULL) {
            v3 = 0;
            sub_144fd9d80(local_40);
            return v3;
        }
        v4 = (void *)&g_1462fe720;
    }
    *(ptr_u *)v2 = v4;
    v5 = a2->f0x8_64;
    if (v5 == 0) {
        v3 = 0;
    } else {
        v6 = a2->f0x10_64;
        if (v6 == 0) {
            v3 = 0;
        } else {
            v7 = a1->f0x18_64;
            if (v7 > v5 || v5 + v6 > v7 + *(uint32_u *)(a1->f0x8_64 + 28)) {
                v3 = 0;
            } else {
                *(uint128_t *)local_58 = 0;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v4 + 8)))(v2, a1, v5, v6, local_58)   == 0) {
                    v8 = 0;
                    v9 = 0;
                } else {
                    r14 = VCALL(v2, 2)(v2, local_58);
                    v9 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(r14, 1);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2, local_58, v9, r14)   == 0) {
                        if (v9 == 0) {
                            v8 = 0;
                            v9 = 0;
                        } else {
                            sub_144d9c130(v9);
                            v8 = 0;
                            v9 = 0;
                        }
                    } else {
                        v8 = 1;
                    }
                }
                *(uint32_u *)&local_58[4] = 0;
                v10 = *(uint64_u *)&local_58[8];
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                if (v8 == 0) {
                    v3 = 0;
                } else {
                    if (a2->f0x0_32 == 0) {
                        v11 = (struct s_140daed80_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
                        if (v11 == NULL) {
                            v3 = 0;
                            goto L_b28;
                        }
                        v11->f0x0_64 = (uint64_t)&g_1462fe540;
                        v11->f0x8_64 = (uint64_t)&g_1462fe580;
                        v11->f0x10_64 = 0;
                        v12 = (struct s_140daed80_34 *)&g_1462fe540;
                    } else {
                        v11 = (struct s_140daed80_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
                        if (v11 == NULL) {
                            v3 = 0;
                            goto L_b28;
                        }
                        v11->f0x0_64 = (uint64_t)&g_1462fe560;
                        v12 = (struct s_140daed80_34 *)&g_1462fe560;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v12->f0x8_64))(v11, a2->f0x18_32)   == 0) {
                        v3 = 0;
                    } else {
                        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 2))(v11, v9, r14, a2->f0x8_64, a2->f0x10_64);
                    }
                    VCALL(v11, 0)(v11, 1);
                L_b28:
                    if (((v8 ^ 1) | (v9 == 0)) == 0) {
                        sub_144d9c130(v9);
                    }
                }
            }
        }
    }
    VCALL(v2, 0)(v2, 1);
    sub_144fd9d80(local_40);
    return v3;
}

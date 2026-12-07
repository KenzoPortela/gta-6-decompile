#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141138f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411390a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411396e0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

uint64_t sub_141a84900(void *a1, uint64_t a2, struct s_141a84900_2 *a3)
{
    uint8_t local_38[48];

    *(v256_u *)local_38 = *(v256_u *)a3;
    *(uint32_u *)&local_38[32] = a3->f0x20_32;
    *(uint32_u *)&local_38[44] = a3->f0x2c_32;
    *(uint64_u *)&local_38[36] = a3->f0x24_64;
    return sub_141a84940(a1, a2, local_38);
}

int32_t sub_141a84940(void *a1, uint32_t a2, struct s_141a84940_2 *a3)
{
    uint64_t rbp;
    struct s_141a84940_33 *v1;
    struct s_141a84940_34 *v2, *v3;
    uint64_t v4, v5, v6, v7, v8, v10, v11, v12;
    uint32_t v9;
    uint8_t local_338[32];
    uint8_t local_318[64];
    uint8_t local_2d8[296];
    uint8_t local_1b0[64];
    uint8_t local_170[136];
    uint8_t local_e8[168];

    if ((int32_t)a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0) {
        v1 = (struct s_141a84940_33 *)&g_14ab6c948;
    } else {
        v1 = (struct s_141a84940_33 *)(*(uint64_u *)a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)a2 << 2)) * 40 + 136);
    }
    v2 = (struct s_141a84940_34 *)v1->f0x8_64;
    v3 = v2 != NULL ? v2 : (struct s_141a84940_34 *)&g_14ab6c9c8;
    if (v3->f0x0_64 == 0 || v3->f0x8_64 == 0) {
        if ((uint8_t)sub_144fc2ca0(v3->f0x10_32) != 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    if (a3->f0x28_32 - 1 >= 2 && a2 > 1 && a2 - 14 >= 4) {
        return 0;
    }
    *(uint64_u *)local_1b0 = 0x300000002;
    *(uint32_u *)&local_1b0[8] = 0;
    *(uint8_t *)&local_1b0[12] = 0;
    *(uint16_u *)&local_1b0[13] = 257;
    *(uint32_u *)&local_1b0[15] = 0;
    *(uint16_u *)&local_1b0[19] = 0;
    *(v256_u *)&local_1b0[24] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1b0[56] = local_170;
    *(uint32_u *)&local_1b0[48] = 4;
    *(v256_u *)local_338 = v256(0, 0, 0, 0);
    v4 = sub_1411380f0(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)), v3, local_338, local_1b0);
    *(uint32_u *)&local_1b0[52] = 0;
    v5 = (uint32_t)v4;
    v6 = *(uint64_u *)&local_1b0[56];
    if ((uint64_t)local_170 != v6 && v6 != 0) {
        sub_144d9c130(v6);
    }
    if ((uint8_t)sub_141a84c40(a1, v3, (uint32_t)v4, a3) == 0) {
        return 0;
    }
    *(v256_u *)local_318 = *(v256_u *)a3;
    *(uint32_u *)&local_318[32] = a3->f0x20_32;
    *(uint32_u *)&local_318[44] = a3->f0x2c_32;
    *(uint64_u *)&local_318[36] = a3->f0x24_64;
    *(ptr_u *)&local_318[56] = local_2d8;
    *(uint64_u *)&local_318[48] = 4;
    sub_141138610(local_1b0, a3);
    if ((uint8_t)sub_141a84eb0(*(uint64_u *)a1, v3, (uint32_t)v4, a3) != 0) {
        a3->f0x28_32 = 1;
        v5 = 0xffffffff;
        v7 = 0;
    } else if (a3->f0x28_32 - 1 > 1) {
        v7 = 2;
    } else {
        v5 = 0xffffffff;
        v7 = 0;
    }
    v8 = sub_1411396e0(a1, v3, v7, (uint32_t)v5, a3->f0x18_64, local_318, a3, local_1b0);
    v9 = v8;
    if ((uint8_t)v8 != 0) {
        sub_1411390a0(a1, local_318);
    }
    *(uint32_u *)&local_170[124] = 0;
    v10 = *(uint64_u *)&local_170[128];
    if ((uint64_t)local_e8 != v10 && v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_170[120] = 6;
    *(uint64_u *)&local_170[128] = 0;
    *(uint32_u *)&local_1b0[28] = 0;
    v11 = *(uint64_u *)&local_1b0[32];
    if ((uint64_t)&local_1b0[40] != v11 && v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_318[52] = 0;
    v12 = *(uint64_u *)&local_318[56];
    if ((uint64_t)local_2d8 == v12 || v12 == 0) {
        return v9;
    }
    sub_144d9c130(v12);
    return v9;
}

int8_t sub_141a84c40(void *a1, struct s_141a84c40_1 *a2, uint32_t a3, struct s_141a84c40_3 *a4)
{
    struct s_141a84c40_33 *v1;
    struct s_141a84c40_35 *v2;
    void *v3;
    struct s_141a84c40_37 *v4;
    uint64_t v5, v12, v13, v14, v15, v16, v18;
    uint32_t v6, v8, v9, v11, v17;
    struct s_141a84c40_38 *v7;
    uint128_t v10;
    uint8_t local_3a8[24];
    uint8_t local_390[424];
    uint8_t local_1b8[40];
    uint8_t local_190[160];
    uint8_t local_f0[176];

    if ((uint8_t)sub_141138f10(a1, a2, a3, a4) == 0) {
        return 0;
    }
    v1 = (struct s_141a84c40_33 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
    v2 = *(ptr_u *)(sub_1450ab0d0(v1->f0x9c_32) + 16);
    v3 = (void *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, a2);
    if (a4->f0x18_64 == 0) {
        v4 = *(ptr_u *)(sub_140a1bb10(*(uint64_u *)a1 + 88, a2->f0x0_64, a2->f0x8_64, 0) + 8);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x18_32;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)&g_14abbe2e8;
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v5 = v8 * v7->f0x8_32 + v7->f0x0_64;
                    goto L_b8;
                }
            }
            v5 = 0;
        }
    L_b8:
        a4->f0x18_64 = v5;
    }
    if (a4->f0xb_8 == 1) {
        a4->f0x28_32 = 1;
    }
    if (a3 > 17 || !(((uint32_t)0x3c003 >> (a3 & 0x1f)) & 1)) {
        if (a4->f0x28_32 - 1 >= 2) {
            if (a4->f0x8_8 == 0) {
                sub_141138610(local_1b8, a4);
                v10 = *(uint128_u *)a2;
                *(uint128_t *)local_3a8 = v10;
                v11 = a4->f0x20_32;
                *(uint128_t *)local_1b8 = v10;
                *(uint32_u *)&local_3a8[16] = v11;
                *(uint64_u *)&local_1b8[16] = *(uint64_u *)&local_3a8[16];
                if ((uint8_t)sub_141a84eb0(*(uint64_u *)a1, local_3a8, a3, a4) == 0) {
                    if (v3 != NULL) {
                        sub_140b7a090(local_390, v3, v1);
                        v12 = sub_141138050(local_390);
                        *(uint32_u *)&local_390[412] = 0;
                        v13 = *(uint64_u *)&local_390[416];
                        if (v13 != 0) {
                            sub_144d9c130(v13);
                        }
                        *(uint32_u *)&local_390[408] = 0;
                        *(uint64_u *)&local_390[416] = 0;
                        *(uint32_u *)&local_390[380] = 0;
                        v14 = *(uint64_u *)&local_390[384];
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                        }
                        if ((uint8_t)v12 == 0) {
                            a4->f0x8_8 = 1;
                        }
                    }
                } else {
                    a4->f0x28_32 = 1;
                }
                *(uint32_u *)&local_190[148] = 0;
                v15 = *(uint64_u *)&local_190[152];
                if ((uint64_t)local_f0 != v15 && v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)&local_190[144] = 6;
                *(uint64_u *)&local_190[152] = 0;
                *(uint32_u *)&local_1b8[28] = 0;
                v16 = *(uint64_u *)&local_1b8[32];
                if ((uint64_t)local_190 != v16 && v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        }
    }
    v17 = a4->f0x28_32 - 1;
    if (v17 < 2) {
        v18 = v17;
    } else {
        v18 = sub_141138760(v1, a2, a3, a4);
        if ((uint8_t)v18 == 0) {
            return 0;
        }
    }
    return 1;
}

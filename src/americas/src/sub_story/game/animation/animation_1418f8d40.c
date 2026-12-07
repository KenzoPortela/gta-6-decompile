#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418f8d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/network/network_145537e20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dabb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dac30.h"

int32_t sub_1418f8d40(void)
{
    uint32_t v1, v2, v3, v8;
    struct s_1418f8d40_32 *v4;
    uint16_t v5;
    uint64_t v6, v7, v9, v10, v11, v12;
    uint32_t local_40;
    uint32_t local_3c;

    local_3c = 0;
    local_40 = 0;
    sub_1418f8f40(&local_3c, &local_40);
    v1 = local_3c;
    *(uint32_u *)&g_14a1e89e4 = 0;
    *(uint32_u *)&g_14a1e89f4 = 0;
    *(uint32_u *)&g_14a1e8a04 = 0;
    if (*(uint32_u *)&g_14a1e89e0 >= v1) {
        v2 = 0;
    } else {
        sub_1418f8e50(v1);
        v2 = *(uint32_u *)&g_14a1e89f4;
    }
    if (v2 < v1) {
        if (*(uint32_u *)&g_14a1e89f0 < v1) {
            sub_1452febe0(&g_14a1e89f0, v1);
        }
    }
    v3 = local_40;
    *(uint32_u *)&g_14a1e89f4 = v1;
    if (*(uint32_u *)&g_14a1e8a00 < v3) {
        sub_1455350b0(&g_14a1e8a00, v3);
    }
    v4 = *(ptr_u *)&g_14a1e89d8;
    v5 = v4->f0x8_16;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = v4->f0x0_64 + v6 * 24;
            v8 = *(uint32_u *)(v7 + 12);
            if (v8 == 0) goto continue_b12;
            v9 = 0;
            v10 = 16;
            do {
                v11 = sub_1452afeb0((uint16_t)v6, (uint32_t)v9);
                v12 = *(uint64_u *)(v7 + 16) + v10;
                sub_145537e20((uint32_t)v11, *(uint32_u *)(v12 - 4), *(uint64_u *)v12);
                v9 = v9 + 1;
                v10 = v10 + 88;
            } while (v8 != v9);
        continue_b12:
            v6 = v6 + 1;
        } while (v6 != v5);
    }
    sub_1418f8eb0();
    sub_1457dabb0(&g_14a1e89f0);
    return sub_1457dac30();
}

void sub_1418f8e50(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_14a1e89e4;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14a1e89e8, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_14a1e89e8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a1e89e8 = v1;
    *(uint32_u *)&g_14a1e89e0 = a1;
    return;
}

void sub_1418f8eb0(void)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    void *v5;

    v1 = *(uint32_u *)&g_14a1e89e0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14a1e89e4;
    if (v1 <= v2) {
        return;
    }
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_14a1e89e8;
        v4 = 0;
        v5 = NULL;
        v6 = 0;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        memcpy(v5, *(uint64_u *)&g_14a1e89e8, (uint64_t)*(uint32_u *)&g_14a1e89e4 << 3);
        v3 = *(uint64_u *)&g_14a1e89e8;
        v4 = v2;
        v6 = v2;
    }
    if (v3 != 0) {
        sub_144d9c130(v3);
        v6 = v4;
    }
    *(ptr_u *)&g_14a1e89e8 = v5;
    *(uint32_u *)&g_14a1e89e0 = v6;
    return;
}

void sub_1418f8f40(uint64_t a1, void *a2)
{
    uint16_t v1, v5;
    uint64_t v2, v6, v7, v14, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46;
    struct s_1418f8f40_34 *v3;
    void *v4;
    uint8_t v8;
    uint32_t v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint128_t v15;
    uint8_t local_24a8[56];
    uint8_t local_2470[16];
    uint8_t local_2458[9088];

    __chkstk();
    *(uint64_u *)&local_2470[8] = 64;
    *(uint64_u *)&local_24a8[32] = a1;
    *(ptr_u *)&local_24a8[48] = a2;
    *(uint64_u *)local_2458 = 0x8080808080808080;
    *(uint64_u *)&local_2458[8] = 0x8080808080808080;
    *(uint64_u *)&local_2458[144] = 0x8080808080808080;
    *(uint64_u *)&local_2458[152] = 0x8080808080808080;
    *(uint64_u *)&local_2458[288] = 0x8080808080808080;
    *(uint64_u *)&local_2458[296] = 0x8080808080808080;
    *(uint64_u *)&local_2458[432] = 0x8080808080808080;
    *(uint64_u *)&local_2458[440] = 0x8080808080808080;
    *(uint64_u *)&local_2458[576] = 0x8080808080808080;
    *(uint64_u *)&local_2458[584] = 0x8080808080808080;
    *(uint64_u *)&local_2458[720] = 0x8080808080808080;
    *(uint64_u *)&local_2458[728] = 0x8080808080808080;
    *(uint64_u *)&local_2458[864] = 0x8080808080808080;
    *(uint64_u *)&local_2458[872] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1008] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1016] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1152] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1160] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1296] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1304] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1440] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1448] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1584] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1592] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1728] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1736] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1872] = 0x8080808080808080;
    *(uint64_u *)&local_2458[1880] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2016] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2024] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2160] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2168] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2304] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2312] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2448] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2456] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2592] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2600] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2736] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2744] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2880] = 0x8080808080808080;
    *(uint64_u *)&local_2458[2888] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3024] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3032] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3168] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3176] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3312] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3320] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3456] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3464] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3600] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3608] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3744] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3752] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3888] = 0x8080808080808080;
    *(uint64_u *)&local_2458[3896] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4032] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4040] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4176] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4184] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4320] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4328] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4464] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4472] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4608] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4616] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4752] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4760] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4896] = 0x8080808080808080;
    *(uint64_u *)&local_2458[4904] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5040] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5048] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5184] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5192] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5328] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5336] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5472] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5480] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5616] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5624] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5760] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5768] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5904] = 0x8080808080808080;
    *(uint64_u *)&local_2458[5912] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6048] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6056] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6192] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6200] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6336] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6344] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6480] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6488] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6624] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6632] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6768] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6776] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6912] = 0x8080808080808080;
    *(uint64_u *)&local_2458[6920] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7056] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7064] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7200] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7208] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7344] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7352] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7488] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7496] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7632] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7640] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7776] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7784] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7920] = 0x8080808080808080;
    *(uint64_u *)&local_2458[7928] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8064] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8072] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8208] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8216] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8352] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8360] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8496] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8504] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8640] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8648] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8784] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8792] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8928] = 0x8080808080808080;
    *(uint64_u *)&local_2458[8936] = 0x8080808080808080;
    *(uint64_u *)&local_2458[9072] = 0x8080808080808080;
    *(uint64_u *)&local_2458[9080] = 0x8080808080808080;
    *(uint32_u *)a2 = 0;
    v1 = *(uint16_u *)(*(uint64_u *)&g_14a9ec8e0 + 152);
    *(uint64_u *)&local_24a8[40] = v1;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + (v2 << 3));
            v4 = *(ptr_u *)&local_24a8[48];
            v5 = v3->f0x18_16;
            *(uint32_u *)v4 = *(uint32_u *)v4 + v5;
            if (v5 == 0) goto continue_b10;
            v6 = 0;
            do {
                sub_1400bf7d0(v6 * 72 + v3->f0x10_64, local_2470);
                v7 = *(uint64_u *)local_2470;
                v8 = (uint8_t)v7 & 0x7f;
                v9 = (uint32_t)v7 >> 7;
                v10 = *(uint32_u *)&local_2470[8];
                if (v10 == 0) {
                    __trap("bp");
                }
                v11 = v10 - 1;
                v12 = v9;
                for (;;) {
                    v13 = v12 & v11;
                    v14 = (uint64_t)local_2458 + (uint64_t)v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            if (*(uint64_u *)(v14 + ((uint64_t)ctz32(v17) << 3) + 16) == v7) goto continue_b9;
                            v18 = (v17 - 1) & v17;
                            v17 = v18;
                        } while (v17 != 0);
                    }
                    v19 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v19 == 0) goto continue_1418f9479;
                    v20 = *(uint32_u *)&local_2470[12];
                    if (v20 == v10 * 1392 / 100) break;
                    v21 = ctz32(v19);
                    v23 = (v13 << 4) | v21;
                    v22 = v10 << 4;
                    *(uint8_t *)(v14 + v21) = v8;
                    *(uint32_u *)&local_2470[12] = v20 + 1;
                    if (__builtin_expect(!!(v23 == v22), 0)) {
                        v24 = v22;
                    } else {
                        v25 = v23;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_2458 + (uint64_t)(v25 >> 4) * 144 + (v25 & 0xf)))) {
                                v24 = v25;
                                goto L_b18;
                            }
                            v26 = v25 + 1;
                            v25 = v26;
                        } while (v22 != v25);
                        v24 = v22;
                    }
                L_b18:
                    *(uint64_u *)(local_2458 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 16) = v7;
                    goto continue_b9;
                continue_1418f9479:
                    v12 = v13 + 1;
                }
                __trap("bp");
            continue_b9:
                v6 = v6 + 1;
            } while (v6 != v5);
        continue_b10:
            v2 = v2 + 1;
        } while (v2 != *(uint64_u *)&local_24a8[40]);
    }
    *(uint32_u *)*(uint64_u *)&local_24a8[32] = *(uint32_u *)&local_2470[12];
    v27 = *(uint32_u *)&local_2470[8];
    if (v27 == 0) {
        return;
    }
    v28 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 7);
    v29 = 0;
    do {
        v30 = (uint64_t)local_24a8 + v29;
        v31 = v30 + 80;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v30 + 81;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v30 + 82;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v30 + 83;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v30 + 84;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v30 + 85;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v36)), 0)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v30 + 86;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v30 + 87;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = v30 + 88;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = v30 + 89;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = v30 + 90;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = v30 + 91;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v30 + 92;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v30 + 93;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v30 + 94;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v30 + 95;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v29 = v29 + 144;
    } while (v28 != v29);
    return;
}

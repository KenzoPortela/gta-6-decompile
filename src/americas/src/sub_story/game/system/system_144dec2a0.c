#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dec2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/network/network_141225c80.h"
#include "americas/src/sub_story/game/audio/audio_1440abc70.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/camera/camera_1452bb7b0.h"

uint64_t sub_144dec2a0(struct s_144dec4f0_0 *a1, void *a2, uint128_t a3)
{
    uint8_t local_1[1];

    return sub_144dec4f0(a1, a2, a3, local_1, sub_1440ad9b0);
}

void sub_144dec2c0(struct s_144dec2c0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v6, v8;
    uint64_t v2, v3, v4, v5, v18, v30;
    uint32_t v7, v9, v11, v12, v15, v17, v20, v21, v22, v23, v24, v25, v27, v28, v29;
    void *v10, *v13, *v16, *v19, *v26;
    uint128_t v14;

    v1 = a5;
    v2 = (uint32_t)a3;
    v3 = (((uint64_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = (uint32_t)v5 >> 7;
    v8 = v1;
    for (;;) {
        v9 = a1->f0x20_32;
        if (v9 != 0) {
            v10 = (void *)a1->f0x30_64;
            v11 = v9 - 1;
            v12 = v11 & v7;
            for (;;) {
                v13 = v10 + (uint64_t)v12 * 528;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    for (;;) {
                        v18 = ctz32(v17) << 5;
                        v19 = v16 + v18;
                        if (*(uint32_u *)(v19 + 16) == (uint32_t)a3 && *(uint64_u *)(v19 + 8) == (uint64_t)a2) {
                            return;
                        }
                        v20 = (v17 - 1) & v17;
                        if (v20 == 0) {
                            v8 = v1;
                            break;
                        }
                        v17 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v21 != 0) break;
                v12 = (v12 + 1) & v11;
            }
            v22 = a1->f0x24_32;
            if (v22 == v9 * 1392 / 100) {
                v23 = v22;
                goto continue_b18;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v13 + v24) = v6;
            a1->f0x24_32 = a1->f0x24_32 + 1;
            v25 = (v12 << 4) | v24;
            v26 = (void *)a1->f0x30_64;
            v27 = a1->f0x20_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            v30 = ((v28 & 0xf) << 5) + ((uint64_t)v26 + (uint64_t)(v28 >> 4) * 528);
            *(uint64_u *)(v30 + 16) = v5;
            *(ptr_u *)(v30 + 24) = a2;
            *(uint32_u *)(v30 + 32) = a3;
            *(uint16_u *)(v30 + 40) = v8 | ((uint32_t)(uint8_t)a4 << 8);
            break;
        }
        v23 = 0;
    continue_b18:
        sub_1452bb7b0((void *)a1 + 32, v23 << 1);
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    return;
}

uint64_t sub_144dec4f0(struct s_144dec4f0_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v7, v14, v19, v20;
    uint32_t v4, v5, v8, v9, v10, v11, v18;
    uint128_t v12, v13, v15, v16, v17;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a5;
    if (0.0f > as_f32((uint32_t)a3) || as_f32((uint32_t)a3) > 1.0f) {
        return 0;
    }
    v2 = a1->f0x20_64;
    v3 = v2 + (uint64_t)a1 + 32;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        return 0;
    }
    local_78 = a4;
    local_70 = a2;
    local_80 = v1;
    v5 = v4;
    v6 = 0;
    for (;;) {
        v7 = ((v5 - (uint32_t)v6) >> 1) + v6;
        if (as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(a1, (uint32_t)v7))) {
            v8 = v7 + 1;
            if (v8 >= v5) {
                v6 = v8;
                break;
            }
            v6 = v8;
        } else {
            if ((uint32_t)v6 >= (uint32_t)v7) break;
            v5 = v7;
        }
    }
    v9 = v4 - 1;
    v10 = (uint32_t)v6 >= v4 ? v9 : ((uint32_t)v6 == 0 ? 0 : (uint32_t)v6 - 1);
    v11 = (uint32_t)v6 < v4 ? (uint32_t)v6 : v9;
    v12 = sub_145076410(a1, v11);
    v13 = sub_145076410(a1, v10);
    v14 = v2 == 1 ? 0 : v3;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == as_f32((uint32_t)v12)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a3, as_u32((as_f32((uint32_t)a3) - as_f32((uint32_t)v13)) / (as_f32((uint32_t)v12) - as_f32((uint32_t)v13))), 0, 32));
    if (*(uint8_t *)(v14 + 5) != 0) {
        ((float (*)(FD_ANYARGS))sub_1401b4bc0)(a1, v10,   &v16);
        ((float (*)(FD_ANYARGS))sub_1401b4bc0)(a1, v11,   &v17);
    } else {
        v18 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v14 + 4) << 3));
        v19 = (((uint32_t)(((uint64_t)v4 << 2) + 0x100000007) + v18) & -v18) + v14;
        v16 = *(uint32_u *)(v19 + ((uint64_t)v10 << 2));
        v17 = *(uint32_u *)(v19 + ((uint64_t)v11 << 2));
    }
    if (a4 == 0) {
        return ((fn_t)v1)(a2, a2, v17, v15);
    }
    v20 = ((fn_t)v1)(a4, a2, v16, v17, (uint32_t)v15);
    return v20;
}

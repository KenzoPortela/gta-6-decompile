#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c58a60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/control/control_143e81a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c58a60(struct s_145c58a60_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v11, v13, v14;
    uint64_t v6, v7;
    void *v8;
    uint8_t v12;

    for (;;) {
    continue_b1:
        v1 = *(uint32_u *)&g_1498f7830;
        if (v1 != 0) {
            v2 = *(uint32_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = *(uint64_u *)&g_1498f7838;
            v7 = ((v5 >> 16) ^ v5) & v3;
            v8 = (void *)(v6 + v7 * 40);
            v9 = *(uint32_u *)v8;
            v10 = v9;
            while (v10 != v2) {
                if (v10 != 0) goto continue_145c58b45;
                v11 = *(uint32_u *)&g_1498f7834;
                if (v11 == v1 * 75 / 100) {
                    sub_145c58ba0(v1 << 1);
                    goto continue_b1;
                }
                *(uint32_u *)v8 = v2;
                v12 = 1;
                *(uint32_u *)&g_1498f7834 = v11 + 1;
                v7 = (uint32_t)(((uint64_t)v8 - v6) >> 3) * 0xcccccccd;
                for (;;) {
                    if (v1 == (uint32_t)v7) {
                        v7 = v1;
                        goto break_b9;
                    }
                    if (*(uint32_u *)(v6 + (uint64_t)(uint32_t)v7 * 40) != 0) goto break_b9;
                    v7 = (uint32_t)v7 + 1;
                }
            continue_145c58b45:
                v7 = ((uint32_t)(((uint64_t)v8 - v6 + 40) >> 3) * 0xcccccccd) & v3;
                v8 = (void *)(v6 + v7 * 40);
                v13 = *(uint32_u *)v8;
                v10 = v13;
            }
            if (v1 == (uint32_t)v7) {
                v12 = 0;
                v7 = v1;
                break;
            }
            do {
                if (*(uint32_u *)(v6 + (uint64_t)(uint32_t)v7 * 40) != 0) {
                    v12 = 0;
                    goto break_b9;
                }
                v14 = (uint32_t)v7 + 1;
                v7 = v14;
            } while (v1 != v14);
            v12 = 0;
            v7 = v1;
            break;
        }
        sub_145c58ba0(v1 << 1);
    }
break_b9:
    a1->f0x0_64 = v6;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v12;
    return;
}

void sub_145c58ba0(uint32_t a1)
{
    void *v1, *v4, *v23, *v24, *v32, *v33;
    uint32_t v2, v3, v25, v27, v28, v29;
    uint128_t v5, v9;
    uint64_t v6, v11, v14, v15, v17, v19, v20, v26, v30;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;
    struct s_145c58ba0_32 *v31;

    v1 = *(ptr_u *)&g_1498f7838;
    v2 = *(uint32_u *)&g_1498f7830;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_1498f7838 = v4;
    *(uint32_u *)&g_1498f7830 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)v4 = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 40) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + 80) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 120) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 160) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 200) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 240) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 280) = 0;
        }
        v11 = v11 + 8;
        v4 = v4 + 320;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = v1 + (uint64_t)v2 * 40;
    v24 = v1;
    for (;;) {
        v25 = *(uint32_u *)v24;
        if (v25 != 0) {
            v26 = *(uint64_u *)&g_1498f7838;
            v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = *(uint32_u *)&g_1498f7830 - 1;
            v30 = ((v28 >> 16) ^ v28) & v29;
            v31 = (struct s_145c58ba0_32 *)(v26 + v30 * 40);
            if (v31->f0x0_32 != 0) {
                v32 = (void *)(v26 + 40);
                do {
                    v30 = ((uint32_t)(((uint64_t)v32 + v30 * 40 - v26) >> 3) * 0xcccccccd) & v29;
                    v31 = (struct s_145c58ba0_32 *)(v26 + v30 * 40);
                } while (v31->f0x0_32 != 0);
            }
            v33 = v24 + 8;
            v31->f0x0_32 = v25;
            v31->f0x8_64 = 0;
            v31->f0x10_8 = 0;
            *(uint128_u *)((void *)v31 + 24) = 0;
            sub_14192d780((void *)v31 + 8, v33);
            sub_140d95680(v33);
            *(uint32_u *)v24 = 0;
        }
        v24 = v24 + 40;
        if (v24 == v23) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee53b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_1417465d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"

void sub_142ee53b0(struct s_142ee53b0_0 *a1, void *a2)
{
    void *v1, *v8, *v11, *v12, *v14, *v15, *v29, *v32, *v39;
    uint16_t v2;
    uint32_t v3, v33, v37, v38;
    uint64_t v4, v5, v6, v7, v9, v10, v30, v31, v34, v35, v36, v40;
    uint128_t v13, v20, v21, v22, v23, v27;
    v256_t v16, v17, v18, v19, v24, v25, v26, v28;

    if ((uint8_t)sub_144fd5ee0(a1->f0x8_64) == 0) {
        return;
    }
    v1 = (void *)a1->f0x210_64;
    v2 = a1->f0x218_16;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(v1 + v5) == v3) {
                v6 = v3;
                goto L_b11;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v2 != a1->f0x21a_16) {
        v7 = v2;
        v8 = v1;
        v9 = v2;
    } else {
        v10 = (uint64_t)v2 << 2;
        v8 = (void *)sub_144d9c140(4, v10 + 64);
        memcpy(v8, v1, v10);
        v11 = v8 + v10;
        v12 = v11 + 28;
        v13 = (uint64_t)v11 + 48;
        v14 = v11 + 52;
        v15 = v11 + 60;
        v16 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0));
        v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v16));
        v18 = v_eq32x8(v16, v16);
        v19 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v18);
        v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
        v21 = v_shuffle64x2((uint128_t)((uint64_t)v11 + 40), (uint128_t)((uint64_t)v11 + 44), 0, 2);
        v22 = v_shuffle64x2((uint128_t)((uint64_t)v11 + 32), (uint128_t)((uint64_t)v11 + 36), 0, 2);
        v23 = (uint64_t)v11 + 56;
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v12,   0.0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
        v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v23, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2(v13, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v21, v22), v256(0, 0, 0, 0))));
        v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v18);
        v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
        v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v15,   0.0,   trunc128_256(v28),   0,   extract128_256(v28, 128));
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        a1->f0x21a_16 = v2 + 16;
        a1->f0x210_64 = (uint64_t)v8;
        v7 = a1->f0x218_16;
        v9 = v7;
    }
    a1->f0x218_16 = (uint32_t)v7 + 1;
    *(uint32_u *)(v8 + (v9 << 2)) = *(uint32_u *)a2;
    v29 = (void *)a1->f0x210_64;
    v30 = a1->f0x218_16;
    sub_1417465d0(v29, v29 + (v30 << 2), v30);
    v6 = *(uint32_u *)a2;
L_b11:
    v31 = sub_140d302c0(a1->f0x8_64, v6, &g_14abb6900, 0xa1212100);
    if (v31 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 0))(v31, 0x4dd307d3)   == 0) {
        return;
    }
    v32 = (void *)a1->f0x228_64;
    v33 = a1->f0x224_32;
    if (v33 != 0) {
        v34 = (uint64_t)v33 << 3;
        v35 = 0;
        do {
            if (*(uint64_u *)(v32 + v35) == v31) {
                return;
            }
            v35 = v35 + 8;
        } while (v34 != v35);
    }
    if (v33 != a1->f0x220_32) {
        v36 = v33;
    } else {
        v37 = (v33 > 1 ? v33 >> 1 : 1) + v33;
        v32 = (void *)sub_144d9c140(8, (uint64_t)v37 << 3);
        v38 = a1->f0x224_32;
        if (v38 != 0) {
            v39 = (void *)a1->f0x228_64;
            if (v38 != 1) {
                if (v38 != 2) {
                    memcpy(v32, v39, (uint64_t)v38 << 3);
                } else {
                    *(uint128_u *)v32 = *(uint128_u *)v39;
                }
            } else {
                *(uint64_u *)v32 = *(uint64_u *)v39;
            }
        }
        v40 = a1->f0x228_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        a1->f0x228_64 = (uint64_t)v32;
        a1->f0x220_32 = v37;
        v36 = a1->f0x224_32;
    }
    a1->f0x224_32 = (uint32_t)v36 + 1;
    *(uint64_u *)(v32 + (v36 << 3)) = v31;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bfcc10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140bfd050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140bfcc10(struct s_140bfcc10_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm7;
    uint128_t v1, v24, v30, v32;
    void *v2, *v7, *v11, *v27, *v34, *v36;
    uint64_t v3, v4, v10, v12, v13, v15, v20, v21, v26, v33, v35, v37, v38, v40, v42;
    uint32_t v5, v6, v8, v9, v14, v16, v17, v18, v19, v39;
    v256_t v22, v23, v25, v28, v29, v31;
    struct s_140bfcc10_32 *v41;
    uint64_t local_b0;

    if (0.0f > as_f32((uint32_t)a3)) {
        return;
    }
    v1 = v_eq32x4(xmm7, xmm7);
    v2 = (void *)a1 + 248;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (uint32_t)(v4 >> 33) ^ (uint32_t)v4;
    for (;;) {
        v6 = a1->f0xe8_32;
        v7 = (void *)a1->f0xf0_64;
        if (v6 == 0) {
            v8 = 0;
        } else {
            v9 = v6 - 1;
            v10 = v9 & v5;
            v11 = v7 + (v10 << 4);
            v12 = *(uint64_u *)v11;
            while (v12 != a2) {
                if (v12 != 0) goto continue_140bfcf89;
                if (a1->f0xec_32 == v6 * 75 / 100) {
                    v8 = v6;
                    goto L_b28;
                }
                *(uint64_u *)v11 = a2;
                a1->f0xec_32 = a1->f0xec_32 + 1;
                v13 = a1->f0xf0_64;
                v14 = a1->f0xe8_32;
                v15 = (uint64_t)v11 - v13;
                v16 = v15 >> 4;
                if (v14 != (uint32_t)(v15 >> 4)) {
                    do {
                        if (*(uint64_u *)(v13 + ((uint64_t)v16 << 4)) != 0) {
                            *(uint32_u *)(v13 + ((uint64_t)v16 << 4) + 8) = a3;
                            sub_140bfd050(a1, a3); return;
                        }
                        v17 = v16 + 1;
                        v16 = v17;
                    } while (v14 != v16);
                    v16 = v14;
                }
                *(uint32_u *)(v13 + ((uint64_t)v16 << 4) + 8) = a3;
                sub_140bfd050(a1, a3); return;
            continue_140bfcf89:
                v10 = (uint32_t)(((uint64_t)v11 - (uint64_t)v7 + 16) >> 4) & v9;
                v11 = v7 + (v10 << 4);
                v12 = *(uint64_u *)v11;
            }
            for (;;) {
                if (v6 == (uint32_t)v10) {
                    return;
                }
                if (*(uint64_u *)(v7 + ((uint64_t)(uint32_t)v10 << 4)) != 0) {
                    return;
                }
                v10 = (uint32_t)v10 + 1;
            }
        }
    L_b28:
        v18 = v6 << 1;
        v19 = v18 < 33 ? 32 : v18;
        v20 = sub_144d9c140(8, (uint64_t)v19 << 4);
        v21 = ((uint64_t)v19 + 3) & 0xfffffffffffffffc;
        v22 = zext256_64((uint64_t)v19 - 1);
        v23 = v_shuffle64x4(v22, v22, 0, 0, 0, 0);
        a1->f0xf0_64 = v20;
        a1->f0xe8_32 = v19;
        v24 = trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000);
        v25 = xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = 0;
        v27 = (void *)(v20 + 48);
        do {
            v28 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v24) & 1) != 0) {
                *(uint64_u *)(v27 - 48) = 0;
            }
            v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
            v30 = v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v24);
            if (((uint8_t)((v_shuffle32x4(v30, v30, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v27 - 32) = 0;
            }
            v31 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25);
            v32 = extract64_256(v31, 128);
            if (((uint8_t)((v_shuffle64x2(v32, v32, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v27 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v31, 128), extract128_256(v31, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v27 = 0;
            }
            v26 = v26 + 4;
            v27 = v27 + 64;
        } while (v21 != v26);
        if (v8 != 0) {
            v33 = ((uint64_t)v8 << 4) + (uint64_t)v7;
            v34 = v7;
            do {
                v35 = *(uint64_u *)v34;
                if (v35 == 0) goto continue_b22;
                v36 = (void *)a1->f0xf0_64;
                v37 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
                v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
                v39 = a1->f0xe8_32 - 1;
                v40 = ((uint32_t)(v38 >> 33) ^ (uint32_t)v38) & v39;
                v41 = v36 + (v40 << 4);
                if (v41->f0x0_64 != 0) {
                    for (;;) {
                        v40 = (uint32_t)(((v40 << 4) + 16) >> 4) & v39;
                        v42 = v40 << 4;
                        local_b0 = v42;
                        v41 = v36 + v42;
                        if (v41->f0x0_64 == 0) break;
                    }
                }
                v41->f0x0_64 = v35;
                v41->f0x8_32 = *(uint32_u *)(v34 + 8);
                *(uint64_u *)v34 = 0;
            continue_b22:
                v34 = v34 + 16;
            } while ((uint64_t)v34 != v33);
        }
        if (((v7 == NULL) | (v2 == v7)) == 0) {
            sub_144d9c130(v7);
        }
    }
}

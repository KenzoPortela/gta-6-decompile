#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1050.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f84780.h"

int32_t sub_1456c1050(struct s_1456c1050_0 *a1, void *a2, struct s_1456c1050_2 *a3)
{
    uint128_t xmm4;
    uint8_t v1;
    uint64_t v2, v5, v6, v7, v11, v12, v13, v18, v19, v20, v24, v32, v33, v34;
    uint32_t v3, v8, v14, v15, v30;
    void *v4, *v10, *v16, *v31;
    uint128_t v9, v17, v22, v27, v29;
    v256_t v21, v23, v25, v26, v28;
    uint8_t local_48[16];

    v1 = a1->f0x8_8;
    if (v1 != 2) {
        if (v1 != 4) {
            if (v1 != 1) {
                if (v1 != 0) {
                    v2 = 0;
                } else {
                    v2 = sub_1401cfec0(a2, a3->f0x0_64, a3->f0x30_32, a1->f0x0_32, a1->f0x4_32, local_48);
                    if ((uint8_t)v2 == 0) {
                        return v2;
                    }
                    v3 = a1->f0x14_32;
                    if (v3 != 0) {
                        v4 = (void *)a1->f0x18_64;
                        v5 = (uint64_t)v3 << 3;
                        v6 = 0;
                        do {
                            v7 = v6 + 8;
                            *(uint128_t *)*(uint64_u *)(v4 + v6) = *(uint128_t *)local_48;
                            v6 = v7;
                        } while (v5 != v6);
                    }
                }
            } else {
                v2 = sub_1401cfec0(a2, a3->f0x0_64, a3->f0x30_32, a1->f0x0_32, a1->f0x4_32, local_48);
                if ((uint8_t)v2 == 0) {
                    return v2;
                }
                v8 = a1->f0x14_32;
                if (v8 != 0) {
                    v9 = *(uint128_t *)local_48;
                    v10 = (void *)a1->f0x18_64;
                    v11 = (uint64_t)v8 << 3;
                    v12 = 0;
                    do {
                        v13 = v12 + 8;
                        *(uint128_t *)*(uint64_u *)(v10 + v12) = v9;
                        v12 = v13;
                    } while (v11 != v12);
                }
            }
        } else {
            v2 = sub_140005d30(a2, a3->f0x0_64, a3->f0x30_32, a1->f0x0_32, a1->f0x4_32, local_48);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            v14 = a1->f0x14_32;
            if (v14 == 0) {
                return v2;
            }
            v15 = *(uint32_u *)local_48;
            v16 = (void *)a1->f0x18_64;
            v17 = v_eq32x4(xmm4, xmm4);
            v18 = (uint64_t)v14 + 0x1fffffffffffffff;
            v19 = v18 & 0x1fffffffffffffff;
            v20 = v19 - ((uint32_t)v18 & 3) + 4;
            v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
            v22 = trunc128_256(v21) | u128(0x8000000000000000, 0x8000000000000000);
            v23 = or256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v24 = 0;
            do {
                v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v22) & 1) != 0) {
                    *(uint32_u *)*(uint64_u *)(v16 + (v24 << 3)) = v15;
                }
                v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
                v27 = v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v22);
                if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v17) >> 32) & 1) != 0) {
                    *(uint32_u *)*(uint64_u *)(v16 + (v24 << 3) + 8) = v15;
                }
                v28 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
                v29 = extract64_256(v28, 128);
                if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v17) >> 64) & 1) != 0) {
                    *(uint32_u *)*(uint64_u *)(v16 + (v24 << 3) + 16) = v15;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v17) >> 96) & 1) != 0) {
                    *(uint32_u *)*(uint64_u *)(v16 + (v24 << 3) + 24) = v15;
                }
                v24 = v24 + 4;
            } while (v20 != v24);
        }
    } else {
        v2 = sub_1401cfec0(a2, a3->f0x0_64, a3->f0x30_32, a1->f0x0_32, a1->f0x4_32, local_48);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v30 = a1->f0x14_32;
        if (v30 != 0) {
            v31 = (void *)a1->f0x18_64;
            v32 = (uint64_t)v30 << 3;
            v33 = 0;
            do {
                v34 = v33 + 8;
                *(uint128_t *)*(uint64_u *)(v31 + v33) = *(uint128_t *)local_48;
                v33 = v34;
            } while (v32 != v33);
        }
    }
    return v2;
}

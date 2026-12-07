#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fce1f0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/system/system_142779200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_141fce1f0(struct s_141fce1f0_0 *a1, uint32_t a2)
{
    struct s_141fce1f0_32 *v1, *v4, *v24, *v27;
    uint32_t v2, v3, v25, v26, v28, v29, v30, v34, v35, v37, v38, v45;
    uint128_t v5, v9;
    uint64_t v6, v11, v14, v15, v17, v19, v20, v31, v40, v42, v43, v44, v47, v48;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;
    void *v23, *v33;
    struct s_141fce1f0_33 *v32;
    struct s_140c52940_0 *v36;
    struct s_140c52940_1 *v39, *v41;
    struct s_14501e9e0_0 *v46;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;

    v1 = (struct s_141fce1f0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141fce1f0_32 *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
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
            v4->f0x0_32 = 0x3fffff;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            v4->f0x18_32 = 0x3fffff;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            v4->f0x30_32 = 0x3fffff;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            v4->f0x48_32 = 0x3fffff;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            v4->f0x60_32 = 0x3fffff;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            v4->f0x78_32 = 0x3fffff;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            v4->f0x90_32 = 0x3fffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            v4->f0xa8_32 = 0x3fffff;
        }
        v11 = v11 + 8;
        v4 = (void *)v4 + 192;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v23 = (void *)v1 + (uint64_t)v2 * 24;
    v24 = v1;
    for (;;) {
        v25 = v24->f0x0_32;
        v26 = v25 & 0x3fffff;
        if (v26 == 0x3fffff) goto continue_b31;
        v27 = (struct s_141fce1f0_32 *)a1->f0x8_64;
        v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = a1->f0x0_32 - 1;
        v31 = ((v29 >> 16) ^ v29) & v30;
        v32 = (void *)v27 + v31 * 24;
        if ((~v32->f0x0_32 & 0x3fffff) != 0) {
            v33 = (void *)v27 + 24;
            for (;;) {
                v31 = ((uint32_t)(((uint64_t)v33 + v31 * 24 - (uint64_t)v27) >> 3) * 0xaaaaaaab) & v30;
                v32 = (void *)v27 + v31 * 24;
                if ((~v32->f0x0_32 & 0x3fffff) == 0) break;
            }
        }
        v32->f0x0_32 = v25;
        *(uint128_u *)&v32->f0x8_32 = 0;
        v34 = v24->f0xc_32;
        v35 = v24->f0x8_32;
        if (((v35 != 0) | (v34 == 0)) != 1) {
            sub_142779200((void *)v32 + 8, v34);
            v36 = (struct s_140c52940_0 *)v32->f0x10_64;
            v37 = v24->f0xc_32;
            local_c0 = (uint64_t)v36;
            if (v37 == 0) {
                v38 = 0;
            } else {
                v39 = (struct s_140c52940_1 *)v24->f0x10_64;
                v40 = (uint64_t)v37 << 4;
                v41 = v39;
                v42 = v40;
                for (;;) {
                    if (v36 != NULL) {
                        sub_140c52940(v36, v41);
                    }
                    v41 = (void *)v41 + 16;
                    local_b8 = (uint64_t)v41;
                    v36 = (void *)v36 + 16;
                    local_c0 = (uint64_t)v36;
                    v43 = v42 - 16;
                    local_a8 = v43;
                    if (v42 != 16) {
                        v42 = v43;
                    } else {
                        break;
                    }
                }
                for (;;) {
                    sub_14501e9e0(v39);
                    v39 = (void *)v39 + 16;
                    local_b0 = (uint64_t)v39;
                    v44 = v40 - 16;
                    local_a0 = v44;
                    if (v40 != 16) {
                        v40 = v44;
                    } else {
                        break;
                    }
                }
                v38 = v24->f0xc_32;
                v36 = (struct s_140c52940_0 *)v32->f0x10_64;
                local_c0 = (uint64_t)v36;
            }
            v32->f0x8_32 = v24->f0x8_32;
            v24->f0x8_32 = 0;
            v32->f0xc_32 = v38;
            v24->f0xc_32 = 0;
            if (v36 == NULL) {
                v45 = 0;
            } else {
                sub_144d9c130(v36);
                v45 = v24->f0xc_32;
            }
        } else {
            v32->f0x8_32 = v35;
            v32->f0xc_32 = v34;
            v24->f0xc_32 = 0;
            v45 = 0;
        }
        v32->f0x10_64 = 0;
        v32->f0x10_64 = v24->f0x10_64;
        v24->f0x10_64 = 0;
        v24->f0x8_32 = 0;
        if (v45 == 0) {
            v24->f0xc_32 = 0;
        } else {
            v46 = NULL;
            v47 = (uint64_t)v45 << 4;
            do {
                sub_14501e9e0(v46);
                v46 = (void *)v46 + 16;
                v47 = v47 - 16;
            } while (v47 != 0);
            v48 = v24->f0x10_64;
            v24->f0xc_32 = 0;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
        }
        v24->f0x8_32 = 0;
        v24->f0x10_64 = 0;
        v24->f0x0_32 = 0x3fffff;
    continue_b31:
        if ((void *)&v24->f0x18_32 != v23) {
            v24 = (void *)v24 + 24;
        } else {
            break;
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

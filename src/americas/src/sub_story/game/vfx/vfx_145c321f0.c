#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c321f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/vfx/vfx_141cffd40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c321f0(struct s_145c321f0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    sub_145c32430(a1);
    if (a1->f0xea_16 != 0) {
        v1 = a1->f0xe0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xda_16 != 0) {
        v2 = a1->f0xd0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0xca_16 != 0) {
        v3 = a1->f0xc0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0xba_16 != 0) {
        v4 = a1->f0xb0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v5 = a1->f0xa0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x9a_16 != 0) {
        v6 = a1->f0x90_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v7 = a1->f0x80_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v8 = a1->f0x70_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v9 = a1->f0x60_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v10 = a1->f0x50_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v11 = a1->f0x40_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v12 = a1->f0x30_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v13 = a1->f0x20_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v14 = a1->f0x10_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0xa_16 != 0) {
        v15 = a1->f0x0_64;
        if (v15 != 0) {
            sub_144d9c130(v15); return;
        }
    }
    return;
}

void sub_145c32430(struct s_145c32430_0 *a1)
{
    uint128_t xmm4;
    uint16_t v1;
    void *v2;
    uint128_t v3, v7, v9, v11, v12, v13, v18;
    uint64_t v4, v10, v14, v15, v20, v21, v22, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40;
    v256_t v5, v6, v8, v16, v17, v19, v23, v24, v25, v26;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 == 0) {
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    } else {
        v3 = v_eq32x4(xmm4, xmm4);
        v4 = (uint32_t)((uint64_t)v1 + 7) >> 3 << 7;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
        v7 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
        v8 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = u128(0x1, 0x0);
        v10 = 0;
        v11 = u128(0x3, 0x2);
        v12 = u128(0x5, 0x4);
        v13 = u128(0x7, 0x6);
        do {
            v14 = v_truncsats32to16x4(v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v3);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 8) = 0;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 24) = 0;
            }
            v16 = concat256_128(v11, v9);
            v17 = concat256_128(v13, v12);
            v18 = v_truncsats32to16x8(v17);
            v19 = concat256_128(v18, v_truncsats32to16x8(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v20 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v20 & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 40) = 0;
            }
            if (((uint8_t)(v20 >> 16) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 56) = 0;
            }
            v21 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v3);
            if (((uint8_t)(v22 >> 32) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 72) = 0;
            }
            if (((uint8_t)(v22 >> 48) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 88) = 0;
            }
            v23 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v24 = concat256_128(v_truncsats32to16x8(v23), v18);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 104) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)(v2 + v10 + 120) = 0;
            }
            v25 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
            v26 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
            v10 = v10 + 128;
            v9 = trunc128_256(v25);
            v11 = extract128_256(v25, 128);
            v12 = trunc128_256(v26);
            v13 = extract128_256(v26, 128);
        } while (v4 != v10);
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v27 = a1->f0x10_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v28 = a1->f0x20_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v29 = a1->f0x30_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    v30 = a1->f0x40_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    v31 = a1->f0x50_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    v32 = a1->f0x60_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    v33 = a1->f0x70_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v34 = a1->f0x80_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    v35 = a1->f0x90_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    v36 = a1->f0xa0_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    v37 = a1->f0xb0_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    v38 = a1->f0xc0_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    v39 = a1->f0xd0_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    v40 = a1->f0xe0_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0xf0_32 = 0x1ffff;
    a1->f0x100_64 = 0xffffffff00000000;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x10c_16 = 0;
    a1->f0x110_32 = 0;
    a1->f0x114_8 = 0;
    return;
}

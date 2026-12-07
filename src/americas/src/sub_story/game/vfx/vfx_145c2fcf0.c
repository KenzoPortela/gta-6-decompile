#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c2fcf0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c2fcf0(void)
{
    uint32_t v1, v3, v4;
    void *v2;
    v256_t v5, v6, v7;
    uint64_t v8;
    uint8_t local_a0[17];
    uint8_t local_88[128];

    v1 = *(uint32_u *)&g_149247e2c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149247e30;
        v3 = v1;
        for (;;) {
            if (*(uint64_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v2 = 0;
                *(uint32_u *)&g_149247e2c = v4;
                v3 = v4;
            }
            v2 = v2 + 128;
            if (v3 == 0) break;
        }
    }
    *(uint64_u *)local_88 = 0x30c4edff75b22870;
    *(uint32_u *)&local_88[16] = 2;
    *(uint32_u *)&local_88[32] = 0x442eaf97;
    *(uint64_u *)&local_88[48] = 0x3dcccccd3fb33333;
    *(uint64_u *)&local_88[56] = 0x3fb333334019999a;
    *(uint64_u *)&local_88[64] = 0x3f19999a;
    *(uint64_u *)&local_88[72] = 0x3f19999a00000000;
    *(uint32_u *)&local_88[80] = 0x72a40c6d;
    *(uint64_u *)&local_88[96] = 0x3dcccccd3fb33333;
    *(uint64_u *)&local_88[104] = 0x3fb333334019999a;
    *(uint64_u *)&local_88[112] = 0xbf19999a;
    *(uint64_u *)&local_88[120] = 0xbf19999a00000000;
    sub_145c2fde0(local_a0, local_88);
    if (*(uint8_t *)&local_a0[16] == 1) {
        v5 = *(v256_u *)&local_88[16];
        v6 = *(v256_u *)&local_88[48];
        v7 = *(v256_u *)&local_88[80];
        v8 = *(uint64_u *)local_a0 + ((uint64_t)*(uint32_u *)&local_a0[12] << 7);
        *(v256_u *)(v8 + 96) = *(v256_u *)&local_88[96];
        *(v256_u *)(v8 + 80) = v7;
        *(v256_u *)(v8 + 48) = v6;
        *(v256_u *)(v8 + 16) = v5;
    }
    return;
}

void sub_145c2fde0(struct s_145c2fde0_0 *a1, void *a2)
{
    uint32_t v1, v3, v10, v12, v13, v14;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
    continue_b1:
        v1 = *(uint32_u *)&g_149247e28;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(uint64_u *)&g_149247e30;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
            v8 = (void *)(v5 + (v7 << 7));
            v9 = *(uint64_u *)v8;
            while (v9 != v2) {
                if (v9 != 0) goto continue_145c2fec5;
                v10 = *(uint32_u *)&g_149247e2c;
                if (v10 == v1 * 75 / 100) {
                    sub_145c2ff20(v1 << 1);
                    goto continue_b1;
                }
                *(uint64_u *)v8 = v2;
                v11 = 1;
                *(uint32_u *)&g_149247e2c = v10 + 1;
                v12 = (uint32_t)(((uint64_t)v8 - v5) >> 7);
                if (v1 == v12) {
                    v7 = v1;
                    goto break_b10;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 7)) != 0) goto break_b10;
                    v13 = (uint32_t)v7 + 1;
                    if (v1 == v13) {
                        v7 = v1;
                        goto break_b10;
                    }
                    v7 = v13;
                }
            continue_145c2fec5:
                v7 = (uint32_t)(((uint64_t)v8 - v5 + 128) >> 7) & v3;
                v8 = (void *)(v5 + (v7 << 7));
                v9 = *(uint64_u *)v8;
            }
            if (v1 == (uint32_t)v7) {
                v11 = 0;
                v7 = v1;
                break;
            }
            do {
                if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v7 << 7)) != 0) {
                    v11 = 0;
                    goto break_b10;
                }
                v14 = (uint32_t)v7 + 1;
                v7 = v14;
            } while (v1 != v14);
            v11 = 0;
            v7 = v1;
            break;
        }
        sub_145c2ff20(v1 << 1);
    }
break_b10:
    a1->f0x0_64 = v5;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v11;
    return;
}

void sub_145c2ff20(uint32_t a1)
{
    void *v1, *v12, *v19, *v21, *v27;
    uint32_t v2, v3, v18, v25;
    uint64_t v4, v6, v11, v20, v22, v23, v24, v26;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16, v28, v29, v30;

    v1 = *(ptr_u *)&g_149247e30;
    v2 = *(uint32_u *)&g_149247e28;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(16, (uint64_t)v3 << 7);
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint64_u *)&g_149247e30 = v4;
    *(uint32_u *)&g_149247e28 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 384);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v12 - 384) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v12 - 256) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v12 - 128) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = v12 + 512;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v18 = v3 - 1;
    v19 = (void *)(v4 + 128);
    v20 = ((uint64_t)v2 << 7) + (uint64_t)v1;
    v21 = v1;
    for (;;) {
        v22 = *(uint64_u *)v21;
        if (v22 != 0) {
            v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
            v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
            v25 = (uint32_t)(v24 >> 33) ^ (uint32_t)v24;
            for (;;) {
                v26 = (uint64_t)(v25 & v18) << 7;
                v27 = (void *)(v4 + v26);
                if (*(uint64_u *)v27 == 0) break;
                v25 = (v26 + (uint64_t)v19 - v4) >> 7;
            }
            *(uint64_u *)v27 = v22;
            v28 = *(v256_u *)(v21 + 16);
            v29 = *(v256_u *)(v21 + 48);
            v30 = *(v256_u *)(v21 + 96);
            *(v256_u *)(v27 + 80) = *(v256_u *)(v21 + 80);
            *(v256_u *)(v27 + 16) = v28;
            *(v256_u *)(v27 + 48) = v29;
            *(v256_u *)(v27 + 96) = v30;
            *(uint64_u *)v21 = 0;
        }
        v21 = v21 + 128;
        if ((uint64_t)v21 == v20) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

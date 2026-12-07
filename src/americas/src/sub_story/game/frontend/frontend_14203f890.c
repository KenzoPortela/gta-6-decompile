#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14203f890.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14203f890(struct s_14203f890_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2, v39;
    uint64_t v3, v6, v8, v10, v11, v17, v21, v22, v23, v25, v26, v37, v38, v41, v42, v43, v44;
    void *v4, *v5, *v9, *v12, *v18, *v27, *v28, *v36, *v40;
    struct s_14203f890_32 *v7;
    uint16_t v13, v14, v15, v16;
    v256_t v19, v20, v24, v29, v30, v31, v32, v33, v35;
    uint128_t v34;
    uint8_t local_f9;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[32];
    uint8_t local_c0[24];
    uint8_t local_a8[16];

    v1 = a2;
    if ((uint8_t)a2 == 0) {
        v2 = a1->f0xe4_32;
        if (v2 == 0) {
            v3 = 0;
            v4 = NULL;
        } else {
            v5 = (void *)a1->f0xe8_64;
            v6 = (uint64_t)v2 << 2;
            v4 = (void *)sub_144d9c140(4, v6);
            if (v4 == NULL) {
                __trap("bp");
            }
            memcpy(v4, v5, v6);
            v3 = v2;
        }
    } else {
        v3 = 0;
        v4 = NULL;
    }
    v7 = (struct s_14203f890_32 *)a1->f0xf0_64;
    if (v7 == NULL) {
        sub_1419b2030(local_e0);
        a1->f0xa8_32 = *(uint32_u *)local_e0;
        if (a1->f0xba_16 != 0) {
            v8 = a1->f0xb0_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        v9 = (void *)a1 + 200;
        a1->f0xb0_64 = *(uint64_u *)&local_e0[8];
        a1->f0xb8_32 = *(uint32_u *)&local_e0[16];
        *(uint64_u *)&local_e0[8] = 0;
        *(uint32_u *)&local_e0[16] = 0;
        a1->f0xc0_64 = *(uint64_u *)&local_e0[24];
        sub_1403c9020(v9);
        *(uint128_u *)v9 = *(uint128_u *)local_c0;
        *(uint128_u *)local_c0 = 0;
        a1->f0xd8_64 = *(uint64_u *)&local_c0[16];
        sub_141b774b0((void *)a1 + 224, local_a8);
        *(uint32_u *)&local_a8[4] = 0;
        v10 = *(uint64_u *)&local_a8[8];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[8] = 0;
        sub_1403c9020(local_c0);
        if (*(uint16_u *)&local_e0[18] != 0) {
            v11 = *(uint64_u *)&local_e0[8];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
    } else {
        a1->f0xa8_32 = v7->f0x0_32;
        if ((void *)&a1->f0xb0_64 == &v7->f0x8_64) {
            v12 = (void *)a1 + 168;
        } else {
            v13 = a1->f0xb8_16;
            v14 = v7->f0x10_16;
            if (v13 == v14 || a1->f0xba_16 == 0) {
                v15 = v13;
                v16 = v14;
            } else {
                v17 = a1->f0xb0_64;
                if (v17 == 0) {
                    v15 = v13;
                    v16 = v14;
                } else {
                    sub_144d9c130(v17);
                    v15 = a1->f0xb8_16;
                    v16 = v7->f0x10_16;
                }
            }
            if (v15 != v16) {
                a1->f0xb8_16 = v16;
                a1->f0xba_16 = v16;
                if (v16 == 0) {
                    a1->f0xb0_64 = 0;
                    v12 = (void *)a1 + 168;
                    goto L_b13;
                }
                local_f8 = (uint64_t)&a1->f0xa8_32;
                local_f9 = a2;
                local_f0 = v3;
                local_e8 = (uint64_t)v4;
                v18 = (void *)sub_144d9c140(4, (uint32_t)v16 << 2);
                v19 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v20 = v_eq32x8(v19, v19);
                v21 = (uint64_t)v16 + 0x3fffffffffffffff;
                v22 = v21 & 0x3fffffffffffffff;
                v23 = v22 - ((uint32_t)v21 & 7) + 8;
                v24 = or256(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v25 = 0;
                v26 = 0;
                do {
                    v27 = v18 + v25;
                    v28 = v27 + 16;
                    v25 = v25 + 32;
                    v29 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                    v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v27 + 24), (uint128_t)((uint64_t)v27 + 28), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)((uint64_t)v27 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v27 + 8), (uint128_t)((uint64_t)v27 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)((uint64_t)v27 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v20);
                    v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                    v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v20);
                    v34 = (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
                    v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v18,   v26,   0,   trunc128_256(v35),   0,   extract128_256(v35, 128));
                    v26 = v26 + 8;
                } while (v23 != v26);
                a1->f0xb0_64 = (uint64_t)v18;
                v16 = a1->f0xb8_16;
                v12 = (void *)local_f8;
                v1 = local_f9;
                v3 = local_f0;
                v4 = (void *)local_e8;
            } else {
                v18 = (void *)a1->f0xb0_64;
                v12 = (void *)a1 + 168;
            }
            if (v16 != 0) {
                v36 = (void *)v7->f0x8_64;
                v37 = (uint32_t)v16 << 2;
                v38 = 0;
                do {
                    *(uint32_u *)(v18 + v38) = *(uint32_u *)(v36 + v38);
                    v38 = v38 + 4;
                } while (v37 != v38);
            }
        }
    L_b13:
        a1->f0xc0_64 = v7->f0x18_64;
        sub_14047eb00((void *)a1 + 200, (void *)v7 + 32);
        a1->f0xd8_64 = v7->f0x30_64;
        if (v7 != v12) {
            a1->f0xe4_32 = 0;
            v39 = v7->f0x3c_32;
            if (v39 != 0) {
                v40 = (void *)v7->f0x40_64;
                v41 = (uint64_t)v39 << 2;
                sub_1418d8b20((void *)a1 + 224, v39);
                memcpy(a1->f0xe8_64, v40, v41);
                a1->f0xe4_32 = v39;
            }
        }
    }
    if (v1 == 0) {
        a1->f0xe4_32 = 0;
        if ((uint32_t)v3 != 0) {
            v42 = (uint64_t)(uint32_t)v3 << 2;
            if (a1->f0xe0_32 < (uint32_t)v3) {
                v43 = a1->f0xe8_64;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                a1->f0xe8_64 = 0;
                a1->f0xe0_32 = 0;
                v44 = sub_144d9c140(4, v42);
                a1->f0xe8_64 = v44;
                if (v44 == 0) {
                    __trap("bp");
                }
                a1->f0xe0_32 = v3;
            }
            memcpy(a1->f0xe8_64, v4, v42);
            a1->f0xe4_32 = v3;
        }
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    return;
}

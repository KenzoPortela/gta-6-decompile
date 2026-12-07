#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142070260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142070260(struct s_142070260_0 *a1)
{
    int32_t v1, v6, v12, v22, v39;
    void *v2, *v9, *v10, *v21, *v24, *v28, *v37, *v40;
    uint64_t v3, v7, v13, v15, v18, v23, v25, v30, v31, v32, v35, v36, v38;
    struct s_142070260_33 *v4;
    uint32_t v5, v20, v29;
    struct s_142070260_34 *v8;
    uint8_t v11;
    v256_t v14, v16, v17, v19;
    struct s_142070260_35 *v26, *v27;
    struct s_142070260_36 *v33;
    uint16_t v34;
    int64_t v41;
    uint64_t local_78;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!((uint32_t)v1 == v3), 1)) {
            return;
        }
    }
    v5 = *(uint32_u *)&g_1491ad8c8;
    v6 = v1;
    do {
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v7 = v4->f0x0_64;
            v8 = *(ptr_u *)(*(uint64_u *)&g_1491ad8c0 + ((v7 % v5) << 3));
            if (v8 != NULL) {
                for (;;) {
                    if (v7 == v8->f0x0_64) goto L_b27;
                    v8 = (struct s_142070260_34 *)v8->f0x20_64;
                    if (v8 == NULL) {
                        v9 = (void *)v4 + 8;
                        v4->f0x18_16 = 0;
                        local_78 = (uint64_t)&v4->f0x18_16;
                        if (v5 == 0) {
                            v10 = (void *)v4 + 24;
                            goto L_b38;
                        }
                        v10 = (void *)v4 + 24;
                        break;
                    }
                }
            } else {
                v4->f0x18_16 = 0;
                local_78 = (uint64_t)&v4->f0x18_16;
                v9 = (void *)v4 + 8;
                v10 = (void *)v4 + 24;
            }
            v11 = *(uint8_t *)&g_1491ad8d7 == 0;
            goto L_b10;
        }
        v4->f0x18_16 = 0;
        local_78 = (uint64_t)&v4->f0x18_16;
        v9 = (void *)v4 + 8;
        v10 = (void *)v4 + 24;
    L_b38:
        v12 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_1491ad8c8 = v12;
        v13 = sub_144f97130(v12 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v12 << 3);
        v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        *(uint64_u *)&g_1491ad8c0 = v13;
        if (v12 != 0) {
            v15 = ((uint64_t)(uint32_t)v12 + 3) & 0xfffffffffffffffc;
            v16 = zext256_64((uint64_t)(uint32_t)v12 - 1);
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v18 = 0;
            do {
                v19 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17), v_eq32x8(v14, v14));
                __unknown("unlifted vpmaskmovq mem=rw",   v13,   v18,   trunc128_256(v19),   0,   extract128_256(v19, 128),   0);
                v18 = v18 + 4;
            } while (v15 != v18);
        }
        *(uint8_t *)&g_1491ad8d7 = 1;
        v5 = v12;
        v11 = 0;
    L_b10:
        v20 = *(uint32_u *)&g_1491ad8d0 + 1;
        *(uint32_u *)&g_1491ad8d0 = v20;
        if (v20 != v5 || v11 != 0) {
            v21 = *(ptr_u *)&g_1491ad8c0;
        } else {
            v22 = (uint32_t)sub_1400f6200(v5);
            v23 = (uint64_t)(uint32_t)v22 << 3;
            v21 = (void *)sub_144f97130(v22 < 0 ? 0xffffffffffffffff : v23);
            memset(v21, 0, v23);
            v24 = *(ptr_u *)&g_1491ad8c0;
            if (v5 != 0) {
                v25 = 0;
                do {
                    v26 = *(ptr_u *)(v24 + (v25 << 3));
                    while (v26 != NULL) {
                        v27 = (struct s_142070260_35 *)v26->f0x20_64;
                        v28 = v21 + ((v26->f0x0_64 % (uint32_t)v22) << 3);
                        v26->f0x20_64 = *(uint64_u *)v28;
                        *(ptr_u *)v28 = v26;
                        v26 = v27;
                    }
                    v25 = v25 + 1;
                } while (v25 != v5);
            }
            *(uint32_u *)&g_1491ad8c8 = v22;
            if (v24 == NULL) {
                v29 = v22;
            } else {
                sub_144d9c130(v24);
                v29 = *(uint32_u *)&g_1491ad8c8;
            }
            *(ptr_u *)&g_1491ad8c0 = v21;
            v5 = v29;
        }
        v30 = v4->f0x0_64;
        v31 = (v30 % v5) << 3;
        v32 = *(uint64_u *)(v21 + v31);
        v33 = (struct s_142070260_36 *)sub_144f97130(40);
        if (v33 != NULL) {
            v33->f0x0_64 = v30;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v33->f0x8_16 = *(uint16_u *)v9;
            v33->f0x10_64 = 0;
            v33->f0x18_32 = 0;
            v34 = *(uint16_u *)v10;
            if (v34 != 0) {
                v33->f0x18_16 = v34;
                v33->f0x1a_16 = v34;
                v35 = (uint32_t)v34 << 1;
                v36 = sub_144d9c140(2, v35);
                v33->f0x10_64 = v36;
                v37 = (void *)v4->f0x10_64;
                v38 = 0;
                for (;;) {
                    *(uint16_u *)(v36 + v38) = *(uint16_u *)(v37 + v38);
                    v38 = v38 + 2;
                    if (v35 == v38) break;
                }
            }
            v21 = *(ptr_u *)&g_1491ad8c0;
            v5 = *(uint32_u *)&g_1491ad8c8;
            v33->f0x20_64 = v32;
        }
        *(ptr_u *)(v21 + v31) = v33;
        v6 = a1->f0x8_32;
    L_b27:
        v4 = (struct s_142070260_33 *)v4->f0x20_64;
        if (v4 != NULL) continue;
        v39 = v3 + 1;
        if (v39 >= v6) continue;
        v40 = (void *)a1->f0x0_64;
        v41 = (int64_t)v39 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v40 + (v41 << 3) - 8);
            if (v4 != NULL) break;
            if (v41 < v6) {
                v41 = v41 + 1;
            } else {
                break;
            }
        }
        v3 = v41 - 1;
    } while (v4 != NULL);
    return;
}

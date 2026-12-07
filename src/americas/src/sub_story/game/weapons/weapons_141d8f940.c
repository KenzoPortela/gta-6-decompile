#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141d8f940(uint32_t a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9, v10, v11, v15, v19, v21, v23, v24, v27;
    struct s_141d8f940_33 *v12, *v16, *v20;
    void *v13, *v14;
    uint8_t v17;
    struct s_141d8f940_36 *v18;
    v256_t v22, v25, v26, v30, v31, v32, v34, v35;
    uint128_t v28, v29, v33;

    v1 = a1 - 1;
    v2 = *(uint32_u *)&g_147129108;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b12;
    } else {
        v8 = *(uint64_u *)&g_147129118;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v9 = *(uint64_u *)&g_147129120;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v10 = sub_144f97130((uint64_t)v7 << 2);
        v11 = (uint64_t)v7 << 4;
        *(uint64_u *)&g_147129118 = v10;
        v12 = (struct s_141d8f940_33 *)sub_144f97130(v11);
        if (v12 != NULL) {
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = (void *)v12 + v11;
            v15 = *(uint64_u *)v13 + 5192;
            if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                v16 = v12;
                v17 = 0;
                do {
                    v16->f0x0_64 = 0xfffffff003fffff;
                    v16->f0x8_32 = 0x3fffff;
                    if (v17 == 0) {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v17 = v18->f0x8_8;
                    }
                    if (*(uint64_u *)v15 == 0) {
                        v16->f0xc_8 = 0;
                    }
                    v16 = (void *)v16 + 16;
                } while (v16 != v14);
            } else {
                v19 = *(uint64_u *)v15;
                v20 = v12;
                do {
                    v20->f0x0_64 = 0xfffffff003fffff;
                    v20->f0x8_32 = 0x3fffff;
                    if (v19 == 0) {
                        v20->f0xc_8 = 0;
                    }
                    v20 = (void *)v20 + 16;
                } while (v20 != v14);
            }
        }
        *(ptr_u *)&g_147129120 = v12;
        *(uint32_u *)&g_147129108 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v21 = *(uint64_u *)&g_147129118;
    v22 = concat256_128(ymm5h, xmm5);
    v23 = v2 > v7 ? v2 : v7;
    v24 = (v23 + 7) & 0xfffffffffffffff8;
    v25 = zext256_64(v23 - 1);
    v26 = xor256(v_shuffle64x4(v25, v25, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v27 = 0;
    v28 = u128(0x300000002, 0x100000000);
    v29 = u128(0x700000006, 0x500000004);
    do {
        v30 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
        v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
        v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v_eq32x8(v22, v22));
        v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
        v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v21,   v27,   v28,   trunc128_256(v34),   v29,   extract128_256(v34, 128));
        v27 = v27 + 8;
        v35 = v_add32x8(concat256_128(v29, v28), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v28 = trunc128_256(v35);
        v29 = extract128_256(v35, 128);
    } while (v24 != v27);
L_b12:
    *(uint32_u *)&g_14712910c = 0;
    (void)(atomic_xchg32((uint64_t)&g_147129110, 0));
    return;
}

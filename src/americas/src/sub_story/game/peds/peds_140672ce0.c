#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140672ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004390.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd6840.h"
#include "americas/src/sub_story/game/network/network_1412267b0.h"
#include "americas/src/sub_story/game/peds/peds_141d8c400.h"
#include "americas/src/sub_story/game/audio/audio_143ef80d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145054ee0.h"
#include "americas/src/sub_story/game/network/network_1455c8910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140672ce0(struct s_140672ce0_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v9, v10, v11, v12, v15, v16, v19, v28, v34, v39, v44, v46, v48, v49, v50, v51, v53;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v14, v29, v30, v31, v32, v33, v35, v36, v37, v41;
    v256_t v13, v17, v18, v22, v23, v24, v26, v27;
    uint128_t v20, v21, v25;
    bool v38, v45;
    uint8_t v40, v43, v54;
    struct s_140672ce0_33 *v42, *v52;
    void *v47;
    struct s_140672ce0_35 *v55;
    uint64_t local_88;

    v1 = a1->f0x60_8;
    v2 = a1->f0x70_32;
    v3 = v1 - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    if (v2 >= v8) {
        if (v2 == 0) goto L_b7;
        v9 = a1->f0x80_64;
    } else {
        v10 = a1->f0x80_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v11 = a1->f0x88_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v12 = (uint64_t)v8 << 2;
        v9 = sub_144f97130(v12);
        a1->f0x80_64 = v9;
        a1->f0x88_64 = sub_144f97130(v12);
        a1->f0x70_32 = v8;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v13 = concat256_128(ymm5h, xmm5);
    v14 = v2 > v8 ? v2 : v8;
    v15 = v14 + (v14 == 0);
    v16 = (v15 + 7) & 0xfffffffffffffff8;
    v17 = zext256_64(v15 - 1);
    v18 = xor256(v_shuffle64x4(v17, v17, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v19 = 0;
    v20 = u128(0x300000002, 0x100000000);
    v21 = u128(0x700000006, 0x500000004);
    do {
        v22 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
        v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
        v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v_eq32x8(v13, v13));
        v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
        v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v19,   v9,   v20,   trunc128_256(v26),   v21,   extract128_256(v26, 128));
        v19 = v19 + 8;
        v27 = v_add32x8(concat256_128(v21, v20), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v20 = trunc128_256(v27);
        v21 = extract128_256(v27, 128);
    } while (v16 != v19);
    v1 = (v16 & 0xffffffffffffff00) | a1->f0x60_8;
L_b7:
    a1->f0x74_32 = 0;
    a1->f0x78_32 = 0;
    if ((uint8_t)v1 == 0) {
        v28 = 0;
    } else {
        v29 = 0;
        do {
            v30 = a1->f0x78_32;
            for (;;) {
                v31 = a1->f0x70_32;
                if (v30 - a1->f0x74_32 >= v31) break;
                v32 = v31;
                v33 = v32 - 1;
                v34 = a1->f0x78_32;
                for (;;) {
                    v35 = *(uint32_u *)(a1->f0x80_64 + ((uint64_t)((uint32_t)v34 & v33) << 2));
                    if (v35 != (uint32_t)v34) {
                        v30 = a1->f0x78_32;
                        if (v35 < (uint32_t)v34) break;
                        v34 = v30;
                    } else {
                        v36 = v34 + 1;
                        v37 = atomic_cas32((uint64_t)&a1->f0x78_32, (uint32_t)v34, v36);
                        v38 = (uint32_t)v34 == v37;
                        v34 = v38 ? v34 : (uint64_t)v37;
                        if (v38) {
                            v39 = (uint64_t)((uint32_t)v34 & v33) << 2;
                            *(uint32_u *)(a1->f0x88_64 + v39) = v29;
                            *(uint32_u *)(a1->f0x80_64 + v39) = v36;
                            goto break_140672ebc;
                        }
                    }
                }
            }
        break_140672ebc:
            v40 = a1->f0x60_8;
            v41 = v29 + 1;
            v29 = v41;
        } while (v29 < v40);
        v28 = v40;
    }
    v42 = *(ptr_u *)a1->f0x0_64;
    v43 = (uint64_t)1 << (v42->f0x72_8 & 0x3f);
    v44 = v43 < 9 ? 0 : (uint64_t)v43 - 8;
    a1->f0x58_64 = v44;
    v45 = v43 > 7;
    v46 = (v45 ? 0 : (uint64_t)(8 - (uint32_t)v43)) + (v42->f0x70_16 + v44) + 8;
    a1->f0x50_64 = v46;
    a1->f0x68_64 = sub_144d9c140(v45 ? (uint64_t)v43 : 8, v28 * v46 + v44);
    v47 = (void *)sub_145054f10();
    sub_140dd6840(v47, &local_88, a1->f0x60_8);
    sub_143ef99a0((void *)a1 + 8, &local_88);
    sub_1412267b0(&local_88);
    v48 = a1->f0x50_64;
    v49 = a1->f0x60_8;
    v50 = a1->f0x68_64;
    v51 = a1->f0x58_64;
    v52 = *(ptr_u *)a1->f0x0_64;
    v53 = v52->f0x8_64;
    v54 = v52->f0x72_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v55 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_88 = v53;
    a1->f0x48_32 = (uint32_t)sub_141d8c400(v55->f0x1470_64 + 6104, v50 + v51, v49, v48, 8, (uint8_t)((uint64_t)1 << (v54 & 0x3f)), &local_88, sub_1455c8910, a1);
    return;
}

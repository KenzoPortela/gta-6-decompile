#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f29910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/physics/physics_1401d7710.h"
#include "americas/src/sub_story/game/renderer/renderer_140539af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_142055680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_144f29910(struct class_146501de0 *a1)
{
    void *v1, *v3, *v6, *v22, *v31, *v32, *v34, *v46, *v47, *v48, *v49;
    uint64_t v2, v8, v11, v17, v18, v23, v26, v30, v33, v35, v36, v39, v40, v41, v42, v45;
    struct s_144f29910_32 *v4;
    uint16_t v5, v21;
    v256_t v7, v9, v10, v12, v13, v14, v16;
    uint128_t v15;
    uint32_t v19, v37, v44;
    struct s_144f29910_33 *v20;
    struct s_144f29910_34 *v24;
    uint8_t v25;
    int32_t v27, v28;
    struct s_144f29910_35 *v29;
    struct s_144f29910_38 *v38;
    bool v43;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[64];

    v1 = (void *)a1 + 16;
    if (sub_144e8f430(v1, *(uint32_u *)&g_14999ec44) != 0) {
        return;
    }
    v2 = sub_144e91330(a1);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v2 + 16);
    v4 = *(ptr_u *)v3;
    *(ptr_u *)&local_a8[56] = v1;
    v5 = v4->f0x18_16;
    *(uint128_t *)local_a8 = 0;
    if (v5 == 0) {
        *(uint32_u *)&local_a8[4] = v5;
        v6 = NULL;
    } else {
        v6 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        *(ptr_u *)&local_a8[8] = v6;
        *(uint32_u *)local_a8 = v5;
        *(uint32_u *)&local_a8[4] = v5;
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = ((uint32_t)v5 + 7) & 0xfffffff8;
        v9 = zext256_64((uint64_t)v5 - 1);
        v10 = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        do {
            v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v7, v7));
            v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
            v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v11,   0,   trunc128_256(v16),   0,   extract128_256(v16, 128));
            v11 = v11 + 8;
        } while (v8 != v11);
    }
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        v20 = *(ptr_u *)(v2 + (v17 << 3) + 80);
        if (v20 == NULL) goto continue_b14;
        v21 = v20->f0x8_16;
        if (v21 == 0) goto continue_b14;
        v22 = (void *)v20->f0x0_64;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(v22 + (v23 << 3));
            if (v24 == NULL) goto continue_b13;
            if ((a1->f0x99_8 & 7) != 1) goto continue_b13;
            if (v24->f0x16_16 == 0) {
                v25 = v24->f0x35_8;
                if (((v24->f0x14_16 != 0 ? 0 : ((v25 & 1) != 0 ? 0 : (uint32_t)v24->f0x30_8 << 7)) | ((uint32_t)v25 >> 1)) == 0) goto continue_b13;
            }
            local_c0 = (uint64_t)v6;
            v26 = *(uint64_u *)v3;
            local_c8 = v18;
            local_cc = v19;
            local_b8 = v26;
            local_ac = 0;
            local_b0 = 0;
            sub_1401d7710(2, v24, &local_ac, &local_b0);
            v27 = local_ac;
            v28 = local_b0;
            *(uint64_u *)&local_a8[48] = v28;
            if (v27 >= v28) {
                v6 = (void *)local_c0;
                v18 = local_c8;
                v19 = local_cc;
            } else {
                v29 = (struct s_144f29910_35 *)local_b8;
                v18 = local_c8;
                v19 = local_cc;
                *(uint64_u *)&local_a8[40] = v24->f0x20_64;
                *(uint64_u *)&local_a8[32] = v29->f0x10_64;
                v30 = v27;
                do {
                    v31 = *(ptr_u *)&local_a8[40];
                    *(uint64_u *)&local_a8[24] = v30;
                    local_c8 = v18;
                    v32 = *(ptr_u *)&local_a8[32];
                    local_cc = v19;
                    v33 = *(uint16_u *)(v31 + (v30 << 1));
                    v34 = *(ptr_u *)(v32 + (v33 << 3));
                    local_b8 = v33;
                    v35 = sub_144f42210(*(uint64_u *)(*(uint64_u *)v34 + 3224) + 8, 0xc3253282, 0xffffffff);
                    if ((uint32_t)v35 == -1) {
                        v36 = *(uint64_u *)&local_a8[24];
                        v18 = local_c8;
                        v19 = local_cc;
                        v6 = (void *)local_c0;
                    } else {
                        v36 = *(uint64_u *)&local_a8[24];
                        v37 = (uint32_t)local_c8 | ((uint32_t)1 << ((uint8_t)v35 & 0x1f));
                        v6 = (void *)local_c0;
                        v19 = (*(uint32_u *)(*(uint64_u *)(v24->f0x8_64 + ((uint64_t)(uint32_t)v36 << 3)) + 48) & 0xc0) == 128 ? 1 : (((uint8_t)v37 & 4) != 0 ? 1 : (uint32_t)(uint8_t)local_cc);
                        *(uint32_u *)(v6 + (local_b8 << 2)) = v35;
                        v18 = v37;
                    }
                    v30 = v36 + 1;
                } while (*(uint64_u *)&local_a8[48] != v30);
            }
        continue_b13:
            v23 = v23 + 1;
        } while (v23 < v21);
    continue_b14:
        v17 = v17 + 1;
    } while (v17 != 4);
    if ((uint32_t)v18 != 0) {
        sub_144e8f430(*(uint64_u *)&local_a8[56], *(uint32_u *)&g_14999ec44);
        v38 = *(ptr_u *)&g_14999ec30;
        v39 = v38->f0x20_64;
        for (;;) {
            if ((uint32_t)v39 == 0xfffffe) break;
            v40 = (uint64_t)(uint32_t)v39 << 2;
            v41 = (*(uint32_u *)(v38->f0x28_64 + v40) & 0xffffff) | (v39 & 0xffffffff00000000);
            v42 = atomic_cas64((uint64_t)&v38->f0x20_64, v39, v41);
            v43 = v39 == v42;
            if (v39 == v42) {
                v44 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
                v45 = v38->f0x28_64 + v40;
                *(uint32_u *)v45 = *(uint32_u *)v45 | v38->f0x30_32;
                v46 = (void *)v38->f0x0_64;
                if (v46 == NULL) break;
                v47 = v46 + v38->f0x8_32 * (uint32_t)v39;
                if (v38->f0x18_64 != 0) {
                    sub_14004c030(v38, v47);
                }
                v48 = v47 + 16;
                *(ptr_u *)v47 = (void *)&g_14659daf0;
                v49 = v47 + 8;
                *(uint32_u *)v49 = *(uint32_u *)v49 & 0xfffffe00;
                *(uint128_u *)v48 = 0;
                sub_145290d80(sub_144e3bfa0(a1), v47);
                *(uint32_u *)v49 = (*(uint32_u *)v49 & 0xfffffe00) + (((uint32_t)((uint8_t)v19 & 1) << 1) + ((uint64_t)((uint32_t)v18 & 0x7f) << 2)) + 1;
                sub_140641050(v48, local_a8);
                v6 = *(ptr_u *)&local_a8[8];
                goto L_b16;
            }
            v39 = v43 ? v39 : v42;
        }
        __trap("bp");
    }
L_b16:
    *(uint32_u *)&local_a8[4] = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    return;
}

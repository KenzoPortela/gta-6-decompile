#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420aaf10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/streaming/streaming_141490600.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/audio/audio_142055a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_1420aaf10(struct s_1420aaf10_0 *a1)
{
    struct s_1420aaf10_32 *v1;
    void *v2, *v11, *v17, *v19, *v26;
    struct s_1420aaf10_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v18, v20, v23, v24, v27, v28;
    bool v8;
    uint32_t v9;
    struct s_1420aaf10_34 *v12;
    uint16_t v13, v14, v15, v16, v37, v38;
    v256_t v21, v22, v25, v29, v30, v31, v32, v33, v35;
    uint128_t v34;
    struct s_1420aaf10_35 *v36;
    uint64_t local_a0;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1420aaf10_32 *)sub_144e8f430(a1->f0x20_64 + 16, *(uint32_u *)&g_14999e85c);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v2, *(uint32_u *)&g_14999e814) == 0) {
        if (sub_144e8f430(v2, *(uint32_u *)&g_14999e814) == 0) {
            v3 = *(ptr_u *)&g_14999e800;
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    v11 = (void *)v3->f0x0_64;
                    if (v11 == NULL) break;
                    v12 = v11 + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v12);
                    }
                    *(ptr_u *)v12 = (void *)&g_14659dbc0;
                    *(uint128_u *)&v12->f0x8_64 = 0;
                    sub_145290d80(sub_144e3bfa0(a1), v12);
                    goto L_b12;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
        v12 = NULL;
    L_b12:
        v13 = v1->f0x38_16;
        v14 = v12->f0x12_16;
        if (v14 >= v13) {
            v15 = v14;
        } else {
            local_a0 = (uint64_t)v2;
            v16 = v12->f0x10_16;
            v17 = (void *)v12->f0x8_64;
            v18 = (uint32_t)v13 << 2;
            v19 = (void *)sub_144d9c140(4, v18);
            v20 = (uint64_t)v16 << 2;
            memcpy(v19, v17, v20);
            if (v16 != v13) {
                v21 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v22 = v_eq32x8(v21, v21);
                v23 = v18 - v20 - 4;
                v24 = ((v23 >> 2) + 8) & 0xfffffffffffffff8;
                v25 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v26 = v19 + v20;
                v27 = 0;
                do {
                    v28 = v27 + 8;
                    v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                    v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 24), (uint128_t)((uint64_t)v26 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v26 + 16), (uint128_t)((uint64_t)v26 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 8), (uint128_t)((uint64_t)v26 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)((uint64_t)v26 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v22);
                    v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                    v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v22);
                    v34 = (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
                    v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v26,   0,   trunc128_256(v35),   0,   extract128_256(v35, 128));
                    v26 = v26 + 32;
                    v27 = v28;
                } while (v24 != v27);
            }
            if (v17 != NULL) {
                sub_144d9c130(v17);
            }
            v12->f0x12_16 = v13;
            v12->f0x8_64 = (uint64_t)v19;
            v15 = v13;
        }
        v36 = (struct s_1420aaf10_35 *)a1->f0x110_64;
        if (v36 == NULL) {
            v37 = 0;
        } else {
            v38 = v36->f0x98_16;
            if (v38 > v15) {
                sub_1418dc140((void *)v12 + 8, v38, v12->f0x10_16);
                v37 = v38;
            } else {
                v37 = v38;
            }
        }
        v12->f0x10_16 = v37;
    }
    if ((uint8_t)sub_144e8f490(v2, *(uint32_u *)&g_14999af8c) == 0) {
        sub_1400b87b0(sub_141490600(a1), a1); return;
    }
    return;
}

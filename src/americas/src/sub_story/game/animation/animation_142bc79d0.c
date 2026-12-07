#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc79d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/animation/animation_142bc7740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142bc79d0(void *a1, struct s_142bc79d0_1 *a2)
{
    uint32_t v1, v2, v5, v7;
    struct s_142bc79d0_32 *v3;
    struct s_142bc79d0_33 *v4;
    uint64_t v6, v16, v17, v18, v20, v21, v32, v33;
    void *v8, *v13, *v22, *v31;
    struct s_142bc79d0_34 *v9, *v10;
    struct s_142bc79d0_35 *v11;
    uint16_t v12, v30;
    v256_t v14, v15, v19, v23, v24, v25, v26, v27, v29;
    uint128_t v28;
    uint64_t local_a0;

    v1 = *(uint32_u *)&g_14abcdb18;
    if (v1 != 0) {
        v2 = *(uint32_u *)a1;
        v3 = *(ptr_u *)(*(uint64_u *)&g_14abcdb10 + ((uint64_t)(v2 % v1) << 3));
        for (;;) {
            if (v3 == NULL) break;
            if (v2 != v3->f0x0_32) goto continue_142bc7a38;
            v4 = (struct s_142bc79d0_33 *)v3->f0x8_64;
            if (v4 == NULL) {
                v5 = v1;
            } else {
                if (v4->f0xa_16 != 0) {
                    v6 = v4->f0x0_64;
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v5 = *(uint32_u *)&g_14abcdb18;
            }
            if (v5 == 0) break;
            v7 = *(uint32_u *)a1;
            v8 = (void *)(*(uint64_u *)&g_14abcdb10 + ((uint64_t)(v7 % v5) << 3));
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) break;
            if (v7 != v9->f0x0_32) {
                for (;;) {
                    v10 = (struct s_142bc79d0_34 *)v9->f0x10_64;
                    if (v10 == NULL) goto break_b18;
                    if (v7 == v10->f0x0_32) {
                        v8 = (void *)v9 + 16;
                        v9 = v10;
                        break;
                    }
                    v9 = v10;
                }
            }
            *(uint64_u *)v8 = v9->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 24);
            *(uint32_u *)&g_14abcdb20 = *(uint32_u *)&g_14abcdb20 - 1;
            break;
        continue_142bc7a38:
            v3 = (struct s_142bc79d0_32 *)v3->f0x10_64;
        }
    }
break_b18:
    v11 = (struct s_142bc79d0_35 *)sub_144f97130(16);
    v11->f0x0_64 = 0;
    v11->f0x8_32 = 0;
    local_a0 = (uint64_t)v11;
    if ((void *)v11 == a2) {
        sub_14133add0(&g_14abcdb10, a1, &local_a0);
        return;
    }
    v12 = a2->f0x8_16;
    if (v12 == 0) {
        sub_14133add0(&g_14abcdb10, a1, &local_a0);
        return;
    }
    v11->f0x8_16 = v12;
    v11->f0xa_16 = v12;
    v13 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
    v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v15 = v_eq32x8(v14, v14);
    v16 = (uint64_t)v12 + 0x3fffffffffffffff;
    v17 = v16 & 0x3fffffffffffffff;
    v18 = v17 - ((uint32_t)v16 & 7) + 8;
    v19 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v20 = 0;
    v21 = 0;
    do {
        v22 = v13 + v20;
        v20 = v20 + 32;
        v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
        v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 24), (uint128_t)((uint64_t)v22 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v15);
        v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
        v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v15);
        v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
        v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v13,   v21,   0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
        v21 = v21 + 8;
    } while (v18 != v21);
    v11->f0x0_64 = (uint64_t)v13;
    v30 = v11->f0x8_16;
    if (v30 != 0) {
        v31 = (void *)a2->f0x0_64;
        v32 = (uint32_t)v30 << 2;
        v33 = 0;
        do {
            *(uint32_u *)(v13 + v33) = *(uint32_u *)(v31 + v33);
            v33 = v33 + 4;
        } while (v32 != v33);
    }
    sub_14133add0(&g_14abcdb10, a1, &local_a0);
    return;
}

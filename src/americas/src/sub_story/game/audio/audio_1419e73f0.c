#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419e73f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/physics/physics_14211df10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1419e73f0(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint32_t v1, v5, v7, v8, v9, v11, v14;
    struct s_1419e73f0_32 *v2;
    struct s_14211df10_0 *v3;
    struct s_1419e73f0_33 *v4;
    uint64_t v6, v10, v12, v20, v21, v22, v23, v24, v26, v27, v31, v33, v34;
    bool v13;
    void *v15;
    struct s_1419e73f0_34 *v16, *v17;
    int32_t v18, v19;
    int64_t v25, v29;
    v256_t v28, v30, v32, v35;
    uint128_t v36, v37;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_149edd980;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_149edd978 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (v2->f0x0_64 != (uint64_t)a1) continue;
            v3 = (struct s_14211df10_0 *)v2->f0x8_64;
            if (v3 == NULL) break;
            sub_14211df10(v3);
            v4 = *(ptr_u *)&g_149e56c48;
            v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = v4->f0x20_64;
            v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
            v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
            v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            v10 = v8 & 0xffffff;
            v11 = v8 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
                v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
                v13 = v6 == v12;
                if (v6 != v12) {
                    v6 = v13 ? v6 : v12;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
            v14 = *(uint32_u *)&g_149edd980;
            if (v14 == 0) {
                a4 = __clobbered_xmm3;
                ymm3h = __clobbered_ymm3h;
                break;
            }
            v15 = (void *)(*(uint64_u *)&g_149edd978 + ((uint64_t)((uint32_t)(uint64_t)a1 % v14) << 3));
            v16 = *(ptr_u *)v15;
            if (v16 == NULL) {
                a4 = __clobbered_xmm3;
                ymm3h = __clobbered_ymm3h;
                break;
            }
            if (v16->f0x0_64 != (uint64_t)a1) {
                for (;;) {
                    v17 = (struct s_1419e73f0_34 *)v16->f0x10_64;
                    if (v17 == NULL) {
                        a4 = __clobbered_xmm3;
                        ymm3h = __clobbered_ymm3h;
                        goto break_b16;
                    }
                    if (v17->f0x0_64 == (uint64_t)a1) {
                        v15 = (void *)v16 + 16;
                        v16 = v17;
                        break;
                    }
                    v16 = v17;
                }
            }
            *(uint64_u *)v15 = v16->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
            *(uint32_u *)&g_149edd988 = *(uint32_u *)&g_149edd988 - 1;
            a4 = __clobbered_xmm3;
            ymm3h = __clobbered_ymm3h;
            break;
        }
    }
break_b16:
    v18 = *(uint32_u *)&g_149e57520;
    v19 = v18 - 1;
    v20 = ((uint64_t)(uint32_t)v18 << 3) + 0x149e57318;
    v21 = (uint64_t)(uint32_t)v18 + 1;
    v22 = -(uint64_t)(uint32_t)(~(v18 >> 31) & v18);
    v23 = 0;
    v24 = ((int64_t)v19 << 3) + 5534741296;
    v25 = (int64_t)v19 + 2;
    v26 = 0xffffffffffffffff;
    for (;;) {
        if (v22 == v23) {
            return;
        }
        v24 = v24 - 8;
        v25 = v25 - 1;
        v27 = v23 - 1;
        v26 = v26 + 1;
        if (*(uint64_u *)(v20 + (v23 << 3)) != (uint64_t)a1) {
            v23 = v27;
        } else {
            break;
        }
    }
    if (v18 > (int32_t)(v21 + v23 - 1)) {
        v28 = concat256_128(ymm3h, a4);
        v29 = v19 - v26 + 1;
        v30 = zext256_64((v29 <= v19 ? (int64_t)v19 : v29) + (v26 - v19) - 1);
        v31 = ((v25 <= v19 ? (int64_t)v19 : v25) - v19 - v27 + 2) & 0xfffffffffffffffc;
        v32 = xor256(v_shuffle64x4(v30, v30, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v33 = 0;
        do {
            v34 = v33 + 4;
            v35 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32), v_eq32x8(v28, v28));
            __unknown("unlifted vpmaskmovq mem=read",   v24,   trunc128_256(v35),   extract128_256(v35, 128),   &v36,   &v37);
            __unknown("unlifted vpmaskmovq mem=rw",   v24,   trunc128_256(v35),   v37,   extract128_256(v35, 128),   v36);
            v33 = v34;
            v24 = v24 + 32;
        } while (v31 != v33);
    }
    *(uint32_u *)&g_149e57520 = v19;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145326aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/frontend/frontend_143b92c10.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"

int32_t sub_145326aa0(struct s_145326aa0_0 *a1, struct s_145326aa0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v12, v21, v22;
    struct s_145326aa0_32 *v2;
    bool v8, v9;
    void *v10, *v15, *v16, *v19;
    uint64_t v11, v18, v27;
    struct s_145326aa0_34 *v13;
    struct s_145326aa0_33 *v14;
    struct s_145326aa0_35 *v17;
    struct s_145326aa0_36 *v20;
    uint8_t v23;
    v256_t v24, v25, v26;
    uint128_t v28, v29, v30, v31, v32;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[112];

    if (a2->f0xd8_32 >= a1->f0x6165_8) {
        return 0;
    }
    if ((a2->f0x14_8 & 1) != 0) {
        return 0;
    }
    if (a1->f0x74_32 <= a3) {
        return 0;
    }
    v1 = *(uint32_u *)((void *)a1 + (uint64_t)a3 * 464 + 224);
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0xfffe0000;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    v9 = v6 == 0;
    if ((v6 == 0 && v7 == v3) || (v9 & v8) == 1) {
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            return 0;
        }
        v11 = v4 * v2->f0x8_32;
        v12 = a2->f0xe0_32;
        if (v12 < a1->f0x2150_32) {
            v13 = *(ptr_u *)((void *)a1 + ((uint64_t)v12 << 3) + 8016);
            local_e8 = v_fadd32x4(*(uint128_t *)((void *)a2 + 112), u128(0x3f4ccccd, 0x0));
            if (v13 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 18))(v13, a2, v8)   == 0) {
                    return 0;
                }
                if ((*(uint8_t *)sub_14168ba10(v13->f0xd0_32) & 0x10) == 0) {
                    return 0;
                }
                local_c8 = *(uint128_t *)((void *)a1 + 7808);
                VCALL(v13, 24)(v13, &local_e8, &local_c8);
                a4 = (uint32_t)a4;
                goto L_b20;
            }
        } else {
            local_e8 = v_fadd32x4(*(uint128_t *)((void *)a2 + 112), u128(0x3f4ccccd, 0x0));
        }
        v14 = (struct s_145326aa0_33 *)a1->f0x6120_64;
        if (v14 != NULL) {
            if ((v14->f0x60_8 & 2) != 0) {
                return 0;
            }
        }
    L_b20:
        v15 = v10 + v11;
        sub_145224f20(local_a8);
        v16 = v15 + 156;
        v17 = (struct s_145326aa0_35 *)sub_144f20050(*(uint32_u *)v16);
        if (v17 == NULL) {
            return 0;
        }
        v18 = sub_140c0d8a0(v17->f0x1f8_32, v17->f0x10a0_8);
        v19 = (void *)(v17->f0x8_64 & 0xfffffffffffffff0);
        local_d8 = local_e8;
        v20 = (struct s_145326aa0_36 *)sub_141375150(v19, &local_d8, v18, 0);
        if (v20 == NULL) {
            v21 = atomic_add32((uint64_t)&g_14a952bc8, 1);
            if (v21 > 255) {
                v22 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
            } else {
                local_b8 = local_e8;
                sub_1413750e0(g_14a952bd0 + ((uint64_t)v21 << 5), v19, &local_b8, v18);
            }
        } else {
            v23 = v20->f0x104_8;
            if (((v23 == 2) | (v20->f0xfc_32 != 0)) == 0) {
                v20->f0xfc_32 = *(uint32_u *)&g_14abbef40;
            }
            v24 = *(v256_u *)v20;
            v25 = *(v256_u *)((void *)v20 + 32);
            v26 = *(v256_u *)((void *)v20 + 64);
            *(v256_u *)&local_a8[80] = *(v256_u *)((void *)v20 + 80);
            *(v256_u *)&local_a8[64] = v26;
            *(v256_u *)&local_a8[32] = v25;
            *(v256_u *)local_a8 = v24;
            if (v23 == 1) {
                v27 = sub_144f20050(*(uint32_u *)v16);
                if (v27 != 0) {
                    v28 = *(uint128_t *)&local_a8[48];
                    ((void * (*)(FD_ANYARGS))sub_14534ea50)(v27 + 24, 0, 1,   &v29);
                    v30 = v_fsub32x4(v28, local_e8);
                    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v29) * as_f32((uint32_t)v29) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) {
                        return 0;
                    }
                    sub_143b945c0(a1, v15, 1, (uint8_t)a4);
                    return 1;
                }
            }
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414ec7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140307090.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/task/ai_140860980.h"
#include "americas/src/sub_story/game/network/network_1414eca10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1414ec7b0(void *a1)
{
    sub_1414ec7c0(a1); return;
}

void sub_1414ec7c0(void *a1)
{
    void *v1, *v2, *v6, *v14, *v15, *v25, *v26, *v28;
    uint32_t v3, v9, v11, v27, v31, v32;
    float v4, v5, v7, v8;
    uint8_t v10, v17, v29;
    uint64_t v12, v13, v30;
    struct s_1414ec7c0_32 *v16;
    struct s_144e40a00_0 *v18;
    uint128_t v19, v20, v21, v22, v23, v24;
    uint128_t local_88;

    v1 = (void *)((uint64_t)a1 + 0x133f60);
    sub_140004b40(v1);
    v2 = (void *)((uint64_t)a1 + 0x133d54);
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        sub_144d9dab0(v1);
        return;
    }
    v4 = *(float_u *)&g_14929bc24;
    v5 = *(float_u *)&g_14929bc20;
    v6 = a1 + 1040;
    v7 = v4 * v4;
    v8 = v5 * v5;
    v9 = 0;
    v10 = 1;
    v11 = v3;
    do {
        v12 = v9;
        v13 = (uint64_t)a1 + v12 + 0x133d58;
        v14 = v6 + (uint64_t)*(uint8_t *)v13 * 4960;
        v15 = v14 + 4957;
        if (*(uint8_t *)v15 == 0 || (*(uint32_u *)(v14 + 4916) | *(uint32_u *)(v14 + 4900)) == 0) {
            v16 = (struct s_1414ec7c0_32 *)sub_144de7c70(*(uint32_u *)(v14 + 4720));
            if (v16 == NULL) {
                v17 = 0;
            } else {
                v18 = (struct s_144e40a00_0 *)sub_1450bb780(v16->f0x9c_32);
                if (v18 == NULL) {
                    v18 = (struct s_144e40a00_0 *)(uint64_t)v10;
                    v17 = 0;
                } else {
                    sub_144e40a00(v18, &local_88);
                    v19 = local_88;
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > v8) {
                        v17 = 1;
                    } else {
                        sub_144fe4920(v18, &local_88);
                        v22 = local_88;
                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > v7;
                    }
                }
                v10 = 1;
            }
            v25 = v14 + 4956;
            *(uint8_t *)v25 = v17;
            if ((uint8_t)sub_140860a30(v14) == 0 || *(uint8_t *)(v14 + 4955) != 0 || *(uint8_t *)(v14 + 4952) != 0) {
                sub_1414eca10(v14, 0);
                v26 = (void *)((uint64_t)a1 + 0x133e5c);
                v27 = *(uint32_u *)v26;
                *(uint32_u *)v26 = v27 + 1;
                *(uint8_t *)((uint64_t)a1 + v27 + 0x133e60) = *(uint8_t *)v13;
                v28 = v14 + 4954;
                v29 = atomic_cas8((uint64_t)v28, 0, v10);
            } else if (*(uint8_t *)v25 == 0) {
                sub_140826460(v14);
            }
            v30 = sub_1403070f0(*(uint8_t *)(v14 + 4592));
            v11 = *(uint32_u *)v2;
            if ((uint8_t)v30 != 0) goto continue_b16;
        } else {
            (void)(atomic_xchg8((uint64_t)v15, 0));
        }
        *(uint8_t *)(v14 + 4953) = 0;
        v31 = v11 - 1;
        if (v31 != v9) {
            *(uint8_t *)v13 = *(uint8_t *)((uint64_t)a1 + v31 + 0x133d58);
            v12 = v31;
        }
        *(uint32_u *)v2 = v12;
        v9 = v9 - 1;
        v11 = v12;
    continue_b16:
        v32 = v9 + 1;
        v9 = v32;
    } while (v9 < v11);
    sub_144d9dab0(v1);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d06f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168af30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142d06f60(struct s_142d06f60_0 *a1, struct class_1466cc510 *a2)
{
    struct s_142d06f60_32 *v1;
    uint16_t v2;
    uint64_t v3, v11, v14, v15;
    struct s_142d06f60_37 *v4;
    struct s_142d06f60_33 *v5, *v17;
    float v6, v18;
    uint128_t v7, v8, v9, v10, v19, v20, v21, v22;
    void *v12, *v24, *v26, *v29;
    int32_t v13, v25, v28, v30;
    struct s_142d06f60_34 *v16;
    struct s_142d06f60_36 *v23;
    int64_t v27;
    uint32_t v31;
    uint8_t local_2128[48];
    uint128_t local_20f8;
    uint8_t local_20e8[32];
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint8_t local_2080[8196];

    __chkstk();
    v1 = (struct s_142d06f60_32 *)sub_1406fe130(a1->f0x148_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        *(uint32_u *)&local_2128[36] = 0;
    } else {
        *(uint64_u *)&local_2128[40] = sub_1406b8d70(sub_144fab120(*(uint32_u *)(a1->f0x150_64 + 156)));
        if (a2 == NULL) {
            *(uint32_u *)&local_2128[36] = 0;
            v3 = 0;
            do {
                v4 = *(ptr_u *)*(uint64_u *)(v1->f0x10_64 + (v3 << 3));
                v5 = (struct s_142d06f60_33 *)a1->f0x150_64;
                if ((void *)v4 == v5) goto continue_b25;
                v6 = *(float_u *)(*(uint64_u *)&local_2128[40] + 396);
                if (v6 > 0.0f) {
                    local_20b8 = *(uint128_t *)((void *)v5 + 112);
                    sub_144dc3790(&local_20b8, local_20e8);
                    local_20c8 = *(uint128_t *)((void *)v4 + 112);
                    sub_144dc3790(&local_20c8, &local_20f8);
                    v7 = v_fsub32x4(*(uint128_t *)local_20e8, local_20f8);
                    v8 = (uint128_t)as_u32(v6 * v6);
                    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b25;
                }
                v11 = sub_144fdf400(v4->f0x9c_32);
                if (v11 != 0) {
                    v12 = (void *)(v11 + 768);
                    sub_140004b40(v12);
                    v13 = *(uint32_u *)&local_2128[36];
                    *(uint32_u *)&local_2128[36] = v13 + 1;
                    *(ptr_u *)(local_2128 + ((int64_t)v13 << 3) + 168) = v4;
                    sub_144d9dab0(v12);
                }
            continue_b25:
                v3 = v3 + 1;
            } while (v2 != v3);
        } else {
            *(uint32_u *)&local_2128[36] = 0;
            *(ptr_u *)&local_20e8[24] = v1;
            *(uint64_u *)&local_20e8[16] = v2;
            v14 = 0;
            v15 = v2;
            do {
                v16 = *(ptr_u *)*(uint64_u *)(v1->f0x10_64 + (v14 << 3));
                v17 = (struct s_142d06f60_33 *)a1->f0x150_64;
                if ((void *)v16 == v17) goto continue_b16;
                v18 = *(float_u *)(*(uint64_u *)&local_2128[40] + 396);
                if (v18 > 0.0f) {
                    local_2098 = *(uint128_t *)((void *)v17 + 112);
                    sub_144dc3790(&local_2098, local_20e8);
                    local_20a8 = *(uint128_t *)((void *)v16 + 112);
                    sub_144dc3790(&local_20a8, &local_20f8);
                    v19 = v_fsub32x4(*(uint128_t *)local_20e8, local_20f8);
                    v20 = (uint128_t)as_u32(v18 * v18);
                    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b16;
                }
                v23 = (struct s_142d06f60_36 *)sub_144fdf400(v16->f0x9c_32);
                if (v23 == NULL) goto continue_b16;
                v24 = (void *)v23 + 768;
                sub_140004b40(v24);
                v25 = v23->f0x2fc_32;
                if (v25 >= 1) {
                    v26 = (void *)v23 + 440;
                    v27 = 0;
                    v28 = v25;
                    do {
                        v29 = *(ptr_u *)(v26 + ((uint32_t)*(uint16_u *)((void *)v23 + (v27 << 1) + 732) << 4) + 8);
                        if (v29 == NULL) goto continue_b13;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 2))(v29, a2)   != 0) goto L_b15;
                        v28 = v23->f0x2fc_32;
                    continue_b13:
                        v27 = v27 + 1;
                    } while (v27 < v28);
                }
                v30 = *(uint32_u *)&local_2128[36];
                *(uint32_u *)&local_2128[36] = v30 + 1;
                *(ptr_u *)(local_2128 + ((int64_t)v30 << 3) + 168) = v16;
            L_b15:
                sub_144d9dab0(v24);
                v15 = *(uint64_u *)&local_20e8[16];
                v1 = *(ptr_u *)&local_20e8[24];
            continue_b16:
                v14 = v14 + 1;
            } while (v14 != v15);
        }
    }
    v31 = *(uint32_u *)&local_2128[36];
    *(uint32_u *)&local_2080[8192] = v31;
    sub_14168b5e0(local_2080, v31, a2);
    return;
}

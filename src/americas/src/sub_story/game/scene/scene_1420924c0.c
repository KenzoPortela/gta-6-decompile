#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420924c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/physics/physics_1407710a0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_1420924c0(struct s_1420924c0_0 *a1)
{
    uint128_t xmm0;
    void *v1, *v2, *v5, *v11, *v15, *v22, *v27, *v31;
    struct s_1420924c0_32 *v3;
    uint32_t v4, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v29, v34, v36;
    uint128_t v12, v16;
    uint64_t v21, v26, v28, v32, v33;
    struct s_1420924c0_34 *v23;
    struct s_1400746e0_0 *v24;
    uint16_t v25, v30;
    bool v35;
    uint32_t local_7c;
    uint8_t local_78[32];

    a1->f0x1dc_64 = 0xffffffffffffffff;
    v1 = (void *)a1 + 460;
    *(uint128_u *)v1 = v_eq32x4(xmm0, xmm0);
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (struct s_1420924c0_32 *)sub_144fe37f0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1 + 464;
    v6 = v4 - 1;
    v7 = *(uint32_u *)(*(uint64_u *)&g_146c4e760 + 104);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (void *)v3->f0x38_64;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = v10 >> 7;
    for (;;) {
        v14 = v13 & v6;
        v15 = v11 + (uint64_t)v14 * 144;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_1420925a3;
                v20 = (v14 << 4) | v19;
                if (v20 == -1) {
                    return;
                }
                v21 = v20 >> 4;
                v22 = v11 + v21 * 144;
                v23 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(v22 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                if (v23 == NULL) {
                    return;
                }
                v24 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2, v21, v7, v22);
                if (v24 == NULL) {
                    return;
                }
                v25 = v23->f0x18_16;
                if (v25 != 0) {
                    v26 = (uint32_t)v25 << 2;
                    v27 = (void *)v23->f0x10_64;
                    v28 = 0;
                    for (;;) {
                        if ((uint8_t)sub_1400746e0(v24, *(uint32_u *)(v27 + v28), &local_7c) != 0) {
                            *(ptr_u *)&local_78[24] = v27;
                            v29 = local_7c;
                            sub_144e1ecf0(v24, local_78, v29);
                            *(uint32_u *)(*(float_u *)&local_78[4] > 0.0f ? (uint64_t)v1 : (uint64_t)v5) = v29;
                            v27 = *(ptr_u *)&local_78[24];
                        }
                        v28 = v28 + 4;
                        if (v26 == v28) break;
                    }
                }
                v30 = v23->f0x28_16;
                if (v30 == 0) {
                    return;
                }
                v31 = (void *)v23->f0x20_64;
                v32 = (uint32_t)v30 << 2;
                v33 = 0;
                for (;;) {
                    if ((uint8_t)sub_1400746e0(v24, *(uint32_u *)(v31 + v33), &local_7c) != 0) {
                        v34 = local_7c;
                        sub_144e1ecf0(v24, local_78, v34);
                        v35 = !(*(float_u *)local_78 > 0.0f);
                        *(uint32_u *)((void *)a1 + ((uint64_t)(*(float_u *)&local_78[4] > 0.0f ? (uint32_t)v35 : (uint32_t)((uint64_t)v35 + 2)) << 2) + 468) = v34;
                    }
                    v33 = v33 + 4;
                    if (v32 == v33) {
                        return;
                    }
                }
            continue_1420925a3:
                v36 = (v18 - 1) & v18;
                v18 = v36;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    return;
}

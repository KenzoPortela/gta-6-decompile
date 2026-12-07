#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141580f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14043b750.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_14074b500.h"
#include "americas/src/sub_story/game/audio/audio_1407ddfd0.h"
#include "americas/src/sub_story/game/system/system_140c8b200.h"
#include "americas/src/sub_story/game/physics/physics_144e99360.h"

void sub_141580f60(struct s_141580f60_0 *a1)
{
    uint32_t v1, v3, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v22, v26, v30;
    struct s_141580f60_34 *v2;
    uint64_t v4, v21, v23, v24, v28, v29;
    void *v5, *v13, *v31, *v33;
    uint128_t v14, v34, v35, v36, v37;
    struct s_141580f60_32 *v25;
    struct s_141580f60_33 *v27;
    struct s_140c8b450_0 *v32;
    float v38;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x124_32;
    local_d0 = (uint64_t)a1;
    if (v1 == 1) {
        v2 = *(ptr_u *)&g_14a04ec10;
        v3 = v2->f0xc_32;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)v2->f0x28_64;
            v6 = v2->f0x30_32;
            v4 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
                v7 = (uint32_t)v4 + 1;
                if (v3 == v7) {
                    return;
                }
                v4 = v7;
            }
        }
        for (;;) {
            if ((uint32_t)v4 == v3) break;
            sub_14043b750(*(uint64_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v4 + 3128), 1);
            v8 = v2->f0xc_32;
            v9 = v4 + 1;
            v10 = v8 > v9 ? v8 : v9;
            v11 = v10 - 1;
            for (;;) {
                if (v11 == (uint32_t)v4) {
                    v4 = v10;
                    break;
                }
                v12 = (uint32_t)v4 + 1;
                if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                    v4 = v12;
                    break;
                }
                v4 = v12;
            }
        }
    } else {
        if (v1 == 0) {
            return;
        }
        v13 = (void *)local_d0;
        v14 = *(uint128_t *)(v13 + 256);
        local_98 = *(uint128_t *)(v13 + 240);
        sub_144e99360(&local_bc, &local_98);
        sub_141581240(&local_bc);
        local_a8 = v14;
        sub_144e99360(&local_c0, &local_a8);
        sub_141581240(&local_c0);
        v15 = local_bc;
        v16 = local_c0;
        v17 = (v15 >> 1) & 0xffff;
        v18 = (v16 >> 1) & 0xffff;
        local_d8 = v18;
        if (v17 > v18) {
            return;
        }
        v19 = v15 >> 17;
        v20 = v16 >> 17;
        if (v19 > v20) {
            return;
        }
        local_dc = v19;
        v21 = v17;
        v22 = v19;
        for (;;) {
            local_d4 = v21 << 1;
            v23 = v22;
            for (;;) {
                v24 = sub_1407ddfd0(((uint32_t)v23 << 17) | local_d4 | 1);
                if (v24 == 0) goto continue_b13;
                v25 = *(ptr_u *)v24;
                v26 = v25->f0x20c_32;
                local_c8 = (uint64_t)v25;
                if (v26 == 0) goto continue_b13;
                v27 = *(ptr_u *)&g_14a04ec10;
                v28 = (uint64_t)v26 << 2;
                v29 = 0;
                do {
                    v30 = *(uint32_u *)(local_c8 + v29 + 528) & 0x1ffff;
                    if ((~*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v30 << 2)) & v27->f0x30_32) != 0) goto continue_b12;
                    v31 = (void *)v27->f0x0_64;
                    if (v31 == NULL) goto continue_b12;
                    v32 = (struct s_140c8b450_0 *)local_d0;
                    v33 = v31 + v30 * v27->f0x8_32;
                    v34 = *(uint128_t *)(v33 + 3088);
                    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = as_f32(rsqrtss((uint32_t)v37));
                    local_b8 = *(uint128_t *)*(uint64_u *)(v33 + 3112);
                    if ((uint8_t)sub_140c8b450(v32, &local_b8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v37), 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32)) != 0) {
                        sub_14043b750(*(uint64_u *)(v33 + 3128), 1);
                    }
                continue_b12:
                    v29 = v29 + 4;
                } while (v28 != v29);
            continue_b13:
                if ((uint32_t)v23 != v20) {
                    v23 = (uint32_t)(v23 + 1);
                } else {
                    break;
                }
            }
            if ((uint32_t)v21 != local_d8) {
                v21 = (uint32_t)(v21 + 1);
                v22 = local_dc;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_141581240(void *a1)
{
    uint32_t local_20;
    uint32_t local_1c;

    sub_14074b5d0(&local_1c);
    sub_14074b640(&local_20);
    sub_14074b570(a1, local_1c, local_20); return;
}

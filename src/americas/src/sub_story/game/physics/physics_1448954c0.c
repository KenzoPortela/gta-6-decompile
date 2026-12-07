#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448954c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004390.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/physics/physics_143e08470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1448954c0(struct s_1448954c0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((a1->f0x11c_32 | a1->f0x10c_32) != 0), 1)) {
        v1 = sub_144895520((void *)a1 + 264, a2);
        if ((uint8_t)v1 == 0) {
            return sub_144895520((void *)a1 + 280, a2);
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144895520(struct s_144895520_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v14, v18, v27, v29;
    void *v2, *v8, *v15, *v24, *v28;
    uint64_t v6, v10, v11, v12, v16, v17, v19, v20, v21, v22, v23, v25, v26, v32;
    struct s_144895520_34 *v7;
    struct s_144895520_33 *v9;
    struct s_144895520_35 *v13;
    bool v30;
    struct s_144895520_37 *v31;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    *(ptr_u *)&local_68[24] = a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return 0;
    }
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_68[16] = a2;
    *(ptr_u *)&local_68[8] = v2;
    local_74 = v3;
    v8 = (void *)v7 + 5232;
    v9 = v2 + (v6 + 16);
    do {
        v10 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_68 = a2;
        if (__builtin_expect(!!(((v10 + 0x1fffff >= a2) & (v10 <= a2)) == 1), 1)) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)local_68 - v11;
            if (((v12 > 0xffffff) | ((uint64_t)local_68 < v11)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                a2 = *(uint64_u *)local_68;
            }
        }
        v13 = (struct s_144895520_35 *)v9->f0x8_64;
        v14 = v13->f0xc_32;
        if (v14 != 0) {
            v15 = (void *)v13->f0x10_64;
            v16 = (uint64_t)v14 << 3;
            *(uint64_u *)&local_68[32] = a2 + 8;
            v17 = 0;
            do {
                v18 = *(uint32_u *)*(uint64_u *)(v15 + v17);
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if ((int32_t)v18 > -1) {
                    v19 = 0;
                } else {
                    v20 = *(uint64_u *)v8 + ((v18 & 0xf) << 6);
                    v19 = *(uint64_u *)(*(uint64_u *)(v20 + 5520) + ((v18 >> 4) & 0xffff) * *(uint32_u *)(v20 + 5532)) & 0xffffffffffffff;
                }
                v21 = *(uint64_u *)&g_14abce178;
                local_70 = v19;
                if (__builtin_expect(!!(((v21 + 0x1fffff >= v19) & (v21 <= v19)) == 1), 0)) {
                    v22 = *(uint64_u *)&g_14abce1e8;
                    v23 = (uint64_t)&local_70 - v22;
                    if (((v23 > 0xffffff) | ((uint64_t)&local_70 < v22)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
                        v19 = local_70;
                    }
                }
                if (a2 == 0 || v19 == 0) goto continue_b21;
                v24 = (void *)(v19 + 8);
                v25 = sub_143e08470(*(uint64_u *)&local_68[32]);
                v26 = sub_143e08470(v24);
                if (v25 == v26) {
                    return 1;
                }
            continue_b21:
                v17 = v17 + 8;
            } while (v16 != v17);
        }
        v27 = local_74;
        a2 = *(uint64_u *)&local_68[16];
        v28 = *(ptr_u *)&local_68[8];
        if (v4 == v27) {
            v29 = v27;
            goto continue_b35;
        }
        v29 = v4 + 1;
        for (;;) {
            v30 = v29 == v27;
            if (v29 >= v27) {
                if (v30) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto continue_b35;
            v29 = v29 + 1;
        }
        v29 = v27;
    continue_b35:
        v31 = *(ptr_u *)&local_68[24];
        v32 = ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + (uint64_t)v28);
        v9 = (struct s_144895520_33 *)(v32 + 16);
        v4 = v29;
    } while (v32 != (uint64_t)(v31->f0x0_32 & 0xfffffff) * 272 + v31->f0x8_64);
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145430280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_145430570.h"
#include "americas/src/sub_story/game/system/system_145430620.h"

void sub_145430280(struct s_145430280_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v8, v9, v20, v23, v24, v27, v28;
    struct s_140373390_0 *v2;
    void *v3, *v4, *v10, *v29;
    uint64_t v6, v21, v25;
    struct s_145430280_32 *v7;
    uint128_t v11, v13, v15, v16, v17;
    struct s_145430280_33 *v12;
    float v14;
    struct s_145430280_36 *v18;
    int32_t v19;
    struct s_145430280_34 *v22;
    struct s_145430280_35 *v26;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[24];
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = a1->f0x9c_32;
    local_110 = a2;
    v2 = (struct s_140373390_0 *)sub_144f20050(v1);
    if (v2 == NULL) {
        return;
    }
    local_c8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_c8, &local_f8);
    sub_140373390(v2, local_e0);
    v3 = *(ptr_u *)&local_e0[8];
    v4 = *(ptr_u *)&local_e0[16];
    if (v3 == v4) {
        return;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_145430507;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_145430507;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_145430507;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_145430507;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_145430507;
        *(ptr_u *)local_e0 = v3;
        v11 = local_f8;
        v12 = v10 + (uint32_t)v6 * v7->f0x8_32;
        do {
            sub_145071840(local_b8);
            sub_145430620(local_b8, a1, v12, 0xffffffff, 0);
            sub_144fa06a0(local_b8, &local_108);
            v13 = local_108;
            v14 = *(float_u *)&g_149e41dc0;
            if ((uint8_t)sub_145430570(v12, 0xffffffff) != 0) {
                v15 = VCALL(v12, 66)(v12);
                v14 = f32_max_x86(v14, as_f32((uint32_t)v15) + *(float_u *)&g_14abbe114);
            }
            v16 = v_fsub32x4(v13, v11);
            v17 = v_fmul32x4(v16, v16);
            if (v14 * v14 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                v18 = (struct s_145430280_36 *)local_110;
                v19 = v18->f0x180_32;
                v18->f0x180_32 = v19 + 1;
                *(ptr_u *)((void *)v18 + ((int64_t)v19 << 3)) = v12;
            }
            v3 = v3 + 4;
            for (;;) {
                if (v3 == v4) {
                    return;
                }
                v20 = *(uint32_u *)v3;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 != 0x1ffff) {
                    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                    if (v22 != NULL) {
                        v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                        if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                            v24 = v22->f0x30_32;
                            if ((v23 & v24) != v24) {
                                v25 = 0;
                                goto continue_b18;
                            }
                            v25 = v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64;
                            goto continue_b18;
                        }
                    }
                }
                v25 = 0;
            continue_b18:
                if (v25 == 0) {
                    v3 = v3 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v21 == 0x1ffff) {
                return;
            }
            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
            if (v26 == NULL) {
                return;
            }
            v27 = *(uint32_u *)(v26->f0x28_64 + (v21 << 2));
            if (((v27 >> 17) & 0x3ff) != v20 >> 22) {
                return;
            }
            v28 = v26->f0x30_32;
            if ((v27 & v28) != v28) {
                return;
            }
            v29 = (void *)v26->f0x0_64;
            v12 = v29 + v26->f0x8_32 * (uint32_t)v21;
        } while (v29 != NULL);
        break;
    continue_145430507:
        v3 = v3 + 4;
    } while (v3 != v4);
    return;
}

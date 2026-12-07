#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6d550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int8_t sub_141f6d550(uint32_t a1, void *a2, float a3, uint32_t a4)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v9, *v12, *v26;
    uint32_t v4, v7, v8, v18, v20, v21, v24, v25;
    uint64_t v5, v14, v22;
    struct s_141f6d550_32 *v6;
    float v10;
    uint128_t v11, v15, v16, v17;
    int32_t v13;
    struct s_141f6d550_33 *v19;
    struct s_141f6d550_34 *v23;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[24];

    local_bc = a4;
    v1 = (struct s_145454950_0 *)sub_144f20050(a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_145454950(v1, local_90);
    v2 = *(ptr_u *)&local_90[8];
    v3 = *(ptr_u *)&local_90[16];
    if (v2 == v3) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_141f6d7a8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_141f6d7a8;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_141f6d7a8;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_141f6d7a8;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_141f6d7a8;
        *(ptr_u *)local_90 = v2;
        v10 = a3 * a3;
        v11 = *(uint128_t *)a2;
        v12 = v9 + (uint32_t)v5 * v6->f0x8_32;
        v13 = 0;
        v14 = 0x1ffff;
        do {
            local_b8 = *(uint128_t *)(v12 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v15 = v_fsub32x4(v11, local_a8);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                if (v13 >= (int32_t)local_bc) {
                    return 1;
                }
                v13 = v13 + 1;
            }
            v2 = v2 + 4;
            for (;;) {
                if (v2 == v3) {
                    return 0;
                }
                v18 = *(uint32_u *)v2;
                v14 = (uint64_t)v18 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                    if (v19 != NULL) {
                        v20 = *(uint32_u *)(v19->f0x28_64 + (v14 << 2));
                        if (((v20 >> 17) & 0x3ff) == v18 >> 22) {
                            v21 = v19->f0x30_32;
                            if ((v20 & v21) != v21) {
                                v22 = 0;
                                goto continue_b17;
                            }
                            v22 = v19->f0x8_32 * (uint32_t)v14 + v19->f0x0_64;
                            goto continue_b17;
                        }
                    }
                }
                v22 = 0;
            continue_b17:
                if (v22 == 0) {
                    v2 = v2 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v14 == 0x1ffff) {
                return 0;
            }
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
            if (v23 == NULL) {
                return 0;
            }
            v24 = *(uint32_u *)(v23->f0x28_64 + (v14 << 2));
            if (((v24 >> 17) & 0x3ff) != v18 >> 22) {
                return 0;
            }
            v25 = v23->f0x30_32;
            if ((v24 & v25) != v25) {
                return 0;
            }
            v26 = (void *)v23->f0x0_64;
            v12 = v26 + v23->f0x8_32 * (uint32_t)v14;
        } while (v26 != NULL);
        break;
    continue_141f6d7a8:
        v2 = v2 + 4;
    } while (v2 != v3);
    return 0;
}

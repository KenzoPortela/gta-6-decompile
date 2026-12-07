#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2e2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f4d0.h"
#include "americas/src/sub_story/game/audio/audio_142084880.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143c2e2c0(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v7, v10, v11, v22, v25, v26;
    struct s_143c2e2c0_35 *v2;
    void *v4, *v12, *v27;
    uint64_t v5, v6, v8, v13, v15, v16, v17, v18, v20, v21, v23, v28;
    struct s_143c2e2c0_37 *v9;
    uint8_t v14, v29;
    uint128_t v19;
    struct s_143c2e2c0_36 *v24;
    uint32_t local_d4;
    uint64_t local_d0;
    uint32_t local_c4;
    uint64_t local_c0;
    uint128_t local_b8;
    uint32_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[24];
    uint8_t local_78[24];

    local_c4 = a2;
    sub_140865e00(local_a0, a1);
    if (*(uint64_u *)&local_a0[8] == 0) {
        v1 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (a3 == NULL || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) == 0 || *(uint64_u *)a3 != *(uint64_u *)&g_1498c6f20) {
            local_d4 = 0xffffffff;
            local_d0 = 0;
        } else {
            local_d0 = (uint64_t)a3;
            local_d4 = (uint32_t)sub_145171ec0(a3);
        }
        v2 = *(ptr_u *)&local_a0[8];
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            v1 = 0;
        } else {
            v4 = (void *)v2->f0x8_64;
            if (local_d0 != 0) {
                v5 = (uint64_t)v3 << 2;
                v6 = 0;
                v1 = 0;
                do {
                    v7 = *(uint32_u *)(v4 + v6);
                    v8 = (uint64_t)v7 & 0x1ffff;
                    if (v8 == 0x1ffff) goto continue_b35;
                    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                    if (v9 == NULL) goto continue_b35;
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b35;
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) != v11) goto continue_b35;
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) goto continue_b35;
                    v13 = (uint32_t)v8 * v9->f0x8_32;
                    v14 = local_c4;
                    local_b8 = 0;
                    if ((uint8_t)sub_142084880(v12 + v13, v14, &local_b8) == 0) goto continue_b35;
                    v15 = local_d0;
                    v16 = *(uint64_u *)&g_14abce178;
                    local_c0 = v15;
                    if (((v16 + 0x1fffff >= v15) & (v16 <= v15)) == 1) {
                        v17 = *(uint64_u *)&g_14abce1e8;
                        v18 = (uint64_t)&local_c0 - v17;
                        if (((v18 > 0xffffff) | ((uint64_t)&local_c0 < v17)) != 0) {
                            v15 = local_d0;
                        } else {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
                            v15 = local_c0;
                        }
                    }
                    v19 = local_b8;
                    *(uint64_u *)local_78 = v15;
                    *(ptr_u *)local_90 = local_78;
                    *(uint64_u *)&local_90[16] = 0x100000003;
                    *(ptr_u *)&local_90[8] = &local_a8;
                    *(uint128_u *)&local_78[8] = v19;
                    sub_140b7b6b0(local_90);
                    v1 = v1 + 1 - (local_a8 == 0);
                continue_b35:
                    v6 = v6 + 4;
                } while (v5 != v6);
            } else {
                v20 = (uint64_t)v3 << 2;
                v21 = 0;
                v1 = 0;
                do {
                    v22 = *(uint32_u *)(v4 + v21);
                    v23 = (uint64_t)v22 & 0x1ffff;
                    if (v23 == 0x1ffff) goto continue_b18;
                    v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
                    if (v24 == NULL) goto continue_b18;
                    v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                    if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto continue_b18;
                    v26 = v24->f0x30_32;
                    if ((v25 & v26) != v26) goto continue_b18;
                    v27 = (void *)v24->f0x0_64;
                    if (v27 != NULL) {
                        v28 = (uint32_t)v23 * v24->f0x8_32;
                        v29 = local_c4;
                        local_b8 = 0;
                        v1 = v1 + (uint8_t)sub_142084880(v27 + v28, v29, &local_b8);
                    }
                continue_b18:
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
        }
        if (local_d0 != 0) {
            sub_145171ef0(local_d4);
        }
    }
    if (*(uint8_t *)local_a0 == 1) {
        sub_144d9dab0(&g_14ab565a8);
    }
    return v1;
}

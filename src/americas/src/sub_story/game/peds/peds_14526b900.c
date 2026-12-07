#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526b900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140435db0.h"
#include "americas/src/sub_story/game/audio/audio_140557080.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_14526bf60.h"
#include "americas/src/sub_story/game/peds/peds_14526bfc0.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14526b900(void *a1, struct s_14526b900_1 *a2)
{
    struct s_14526b900_34 *v1;
    uint128_t v2, v28, v29, v33, v35, v36, v41, v43;
    uint64_t v3, v11, v12, v14, v15, v17, v21, v31, v32, v39, v40, v44, v45, v46, v54;
    struct s_14526b900_35 *v4;
    uint32_t v5, v9, v30, v38, v48, v55;
    void *v6, *v7, *v10, *v22, *v23, *v37, *v50, *v52;
    struct class_14651ccc0 *v8;
    struct s_14526b900_42 *v13;
    uint8_t v16, v18, v26, v27, v34, v51;
    struct s_14526b900_36 *v19;
    struct s_14526b900_37 *v20;
    struct class_14651ccc0 *v24;
    uint16_t v25;
    struct s_14526b900_38 *v42;
    struct s_14526b900_43 *v47;
    struct s_14526b900_44 *v49;
    bool v53;
    uint8_t local_1c6;
    uint8_t local_1c5;
    uint8_t local_1c4[12];
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_19c[2];
    uint8_t local_19a[18];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[32];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[24];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_1a8 = (uint64_t)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_19a[10] = a1;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v2);
    v1->f0x13a4_16 = v1->f0x13a4_16 + 1;
    *(ptr_u *)&local_19a[2] = v1;
    a2->f0x4_32 = 0;
    *(ptr_u *)local_110 = local_1c4;
    *(ptr_u *)&local_110[8] = a1;
    *(ptr_u *)&local_110[16] = &local_1a8;
    *(uint16_u *)local_1c4 = v2;
    *(uint16_u *)&local_1c4[2] = 0;
    if (a2->f0x0_32 != 0) {
        *(uint64_u *)&local_168[24] = *(uint64_u *)&local_19a[10] + 0x20b50;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a2->f0x20_64 + (v3 << 3));
            if (v4->f0x5a_8 != 0) goto continue_b4;
            v5 = v4->f0x10_32;
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v7 = v6 + ((uint32_t)(uint16_t)v5 << 4);
            if (*(uint16_u *)(v7 + 8) != (uint16_t)(v5 >> 16)) {
                v8 = NULL;
            } else {
                v8 = *(ptr_u *)v7;
            }
            v9 = v4->f0x14_32;
            v10 = v6 + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16) || v8 == NULL) goto continue_b4;
            v11 = *(uint64_u *)v10;
            *(uint64_u *)&local_1c4[4] = v11;
            if (v11 == 0) goto continue_b4;
            v12 = sub_14526c340(sub_1402c4ea0(v8));
            v13 = *(ptr_u *)&local_1c4[4];
            v14 = sub_14526c340(sub_1402c4ea0(v13));
            v15 = v8->vt->vf32(v8, (uint32_t)v14);
            v16 = (v4->f0x18_8 ^ 1) & (uint8_t)v15;
            v17 = VCALL(v13, 32)(v13, (uint32_t)v12);
            v18 = v4->f0x18_8 & 2;
            local_1c5 = v16;
            local_1c6 = (v18 == 0) & (uint8_t)v17;
            if (v16 == 0 && local_1c6 == 0) goto continue_b4;
            v19 = *(ptr_u *)v4->f0x20_64;
            for (; v19 != NULL; v19 = v19->f0x20_64) {
                if (v19->f0x8b_8 == 0) continue;
                v20 = (struct s_14526b900_37 *)sub_145165400();
                v21 = v19->f0x70_16 * v20->f0x14_32;
                v22 = (void *)v20->f0x8_64;
                sub_14526bf60(v19, local_1b0, 0, v8);
                v23 = v22 + v21;
                v24 = *(ptr_u *)&local_1c4[4];
                *(uint16_u *)&local_1b0[6] = *(uint16_u *)(v23 + 240);
                sub_14526bf60(v19, local_1b8, 1, v24);
                v25 = *(uint16_u *)(v23 + 242);
                local_78 = u128(0x358637bd358637bd, 0x358637bd358637bd);
                *(uint16_u *)&local_1b8[6] = v25;
                sub_14526bfc0(v19, &local_78, &local_128, local_168, &local_178, &local_188, &local_138, local_19a, local_19c);
                v26 = local_1c5;
                local_148 = local_128 ^ u128(0x8000000080000000, 0x8000000080000000);
                if (v26 == 0) {
                    v27 = 0;
                } else {
                    v28 = local_178;
                    v29 = local_138;
                    v30 = *(uint32_u *)local_1c4;
                    v31 = *(uint64_u *)local_1b8;
                    v32 = *(uint64_u *)local_1b0;
                    local_98 = *(uint128_t *)local_168;
                    v33 = local_188;
                    local_88 = v28;
                    local_a8 = v29;
                    local_b8 = v33;
                    v27 = ((uint8_t (*)(FD_ANYARGS))v8->vt->vf62)(v8, v32, &local_128, &local_b8, &local_a8, &local_98, &local_88, v31, 1, 0, v30);
                }
                if (local_1c6 == 0) {
                    v34 = 0;
                } else {
                    v35 = *(uint128_t *)local_168;
                    v36 = local_138;
                    v37 = *(ptr_u *)&local_1c4[4];
                    v38 = *(uint32_u *)local_1c4;
                    v39 = *(uint64_u *)local_1b0;
                    v40 = *(uint64_u *)local_1b8;
                    local_d8 = local_178;
                    v41 = local_188 ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_c8 = v35;
                    local_e8 = v36;
                    local_f8 = v41;
                    v34 = ((uint8_t (*)(FD_ANYARGS))VCALL(v37, 62))(v37, v40, &local_148, &local_f8, &local_e8, &local_d8, &local_c8, v39, 1, 0, v38);
                }
                if (v27 == 0 && v34 == 0) continue;
                v42 = (struct s_14526b900_38 *)sub_140435db0(*(uint64_u *)&local_168[24]);
                if (v42 == NULL) continue;
                v42->f0x68_8 = v27;
                v42->f0x69_8 = v34;
                v42->f0x0_64 = *(uint64_u *)local_1b0;
                v42->f0x8_64 = *(uint64_u *)local_1b8;
                if (v8->f0x156_8 != 1) {
                    v43 = local_188;
                    if (*(uint8_t *)(*(uint64_u *)&local_1c4[4] + 342) != 1) {
                        v43 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                } else {
                    v43 = local_188;
                }
                *(uint128_t *)((void *)v42 + 80) = v43;
                *(uint128_t *)((void *)v42 + 48) = *(uint128_t *)local_168;
                *(uint128_t *)((void *)v42 + 64) = local_178;
                *(uint128_t *)((void *)v42 + 16) = local_128;
                *(uint128_t *)((void *)v42 + 32) = local_148;
                v44 = local_1a8 + 72;
                v42->f0x60_64 = *(uint64_u *)v44;
                *(ptr_u *)v44 = v42;
            }
        continue_b4:
            v3 = v3 + 1;
        } while (v3 < a2->f0x0_32);
    }
    if (a2->f0x8_32 != 0) {
        v45 = 0;
        v46 = 0;
        for (;;) {
            sub_140435ef0(local_110, a2->f0x40_64 + v45);
            v46 = v46 + 1;
            v45 = v45 + 96;
            if (v46 >= a2->f0x8_32) break;
        }
    }
    v47 = (struct s_14526b900_43 *)local_1a8;
    v48 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v47->f0x48_64 != 0) {
        v49 = *(ptr_u *)&local_19a[2];
        if (v47->f0x72_8 == v47->f0x73_8) {
            v50 = *(ptr_u *)&local_19a[10];
            v51 = v47->f0x8c_8;
            v52 = (void *)(v51 == 0 ? (uint64_t)v50 + 40 : (uint64_t)v50 + 1960);
            v53 = v51 != 0;
            v54 = v53 ? (uint64_t)v50 + 0x2a90 : (uint64_t)v50 + 7800;
            v55 = atomic_add32(v54, 1);
            sub_140435eb0(v53 ? (uint64_t)v50 + 9352 : (uint64_t)v50 + 6256, v47);
            sub_1450f6b70(v52);
            v48 = 0;
        }
    } else {
        v49 = *(ptr_u *)&local_19a[2];
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49->f0x13a4_16 = v49->f0x13a4_16 - 1;
    return v48;
}

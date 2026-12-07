#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5fbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_14170c4b0.h"
#include "americas/src/sub_story/game/camera/camera_142e48950.h"
#include "americas/src/sub_story/game/camera/camera_1439ad640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/task/ai_1453d8290.h"

int8_t sub_144a5fbb0(void *a1, struct s_144a5fbb0_1 *a2, struct s_144a5fbb0_2 *a3, void *a4)
{
    uint32_t v1, v5, v8, v9, v11;
    uint64_t v2, v13;
    int16_t v3, v12;
    void *v4, *v7, *v14;
    int32_t v6;
    struct s_144a5fbb0_32 *v10;
    uint128_t v15, v16, v17, v18, v19;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = a2->f0x118_32;
    v2 = sub_144eb6c10(a2);
    v3 = a3->f0x118_16;
    v4 = (void *)a3 + ((int64_t)v3 << 3);
    v5 = *(uint32_u *)v4;
    local_70 = 0xffffffff;
    local_6c = v5;
    if ((uint8_t)sub_14170c650(a2, &local_6c, (uint32_t)(uint16_t)((int16_t)v1 > 1 ? v1 : 1) - 1, (uint32_t)(v2 - 1), &local_70) == 0) {
        return 0;
    }
    v6 = local_70;
    v7 = (void *)a2 + ((int64_t)v6 << 3);
    if (*(uint16_u *)v7 == 0xffff) {
        v8 = 0;
    } else {
        v8 = *(int8_t *)(v7 + 6);
    }
    if ((uint16_t)v5 == 0xffff) {
        v9 = 0;
    } else {
        v9 = *(int8_t *)(v4 + 6);
    }
    if (v8 != v9) {
        return 0;
    }
    v10 = (struct s_144a5fbb0_32 *)sub_144eb7050(a2, (uint32_t)v6);
    if (v10 == NULL) {
        return 0;
    }
    if ((v10->f0xc_8 & 0x10) != 0) {
        if ((uint16_t)(v3 - 1) <= 32) {
            v11 = v6 - 1;
            if (v11 <= 32 && *(uint32_u *)(v4 - 8) != *(uint32_u *)((void *)a2 + ((uint64_t)v11 << 3))) {
                return 0;
            }
        }
    } else if (((v6 < 1) | (v3 < 1)) != 0) {
        if (((v6 > 33) | (v3 > 33)) == 0 && *(uint32_u *)(v4 + 8) != *(uint32_u *)(v7 + 8)) {
            return 0;
        }
    } else if (*(uint32_u *)(v4 - 8) != *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)(v6 - 1) << 3))) {
        return 0;
    }
    v12 = a2->f0x118_16;
    if (v5 != *(uint32_u *)((void *)a2 + ((int64_t)v12 << 3))) {
        return v6 > v12;
    }
    v13 = sub_145229d80(a2);
    if (v13 != 0) {
        v14 = *(ptr_u *)a1;
        v15 = *(uint128_u *)v13;
        VCALL(v14, 138)(v14, &local_68, 0);
        v16 = v_fsub32x4(local_68, v15);
        v17 = v_fsub32x4(*(uint128_t *)a4, v15);
        v18 = v_fmul32x4(v16, v16);
        v19 = v_fmul32x4(v17, v17);
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
    }
    return 0;
}

void *sub_144a5fd60(struct s_144a5fd60_0 *a1, struct s_144dc7dd0_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144a5fd60_32 *v1;
    float v2, v7, v26;
    struct s_144a5fd60_33 *v3;
    struct s_144a5fd60_34 *v4;
    int32_t v5;
    uint128_t v6, v18, v19, v24, v25;
    uint64_t v8, v10;
    uint32_t v9, v12, v13;
    struct s_144a5fd60_35 *v11;
    void *v14, *v20;
    struct s_144eb41a0_0 *v15, *v23;
    struct s_144a5fd60_36 *v16;
    struct s_144a5fd60_37 *v17;
    struct s_144a5fbb0_1 *v21;
    struct s_1451b06a0_0 *v22;
    uint8_t local_18c[4];
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[56];
    uint8_t local_140[4];
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    *(uint64_u *)&local_178[40] = a3;
    *(uint64_u *)&local_178[48] = a4;
    sub_1452d4d70(a2, &local_13c, local_140);
    v1 = (struct s_144a5fd60_32 *)a1->f0x8_64;
    v2 = as_f32(local_13c);
    v3 = (struct s_144a5fd60_33 *)v1->f0x700_64;
    *(ptr_u *)&local_178[32] = a1;
    local_180 = (uint64_t)&v1->f0x5d0_16;
    if ((int32_t)v3->f0x15f0_32 < 1) {
        *(uint32_u *)local_18c = 0;
    } else if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        *(uint32_u *)local_18c = 0;
    } else {
        v4 = (struct s_144a5fd60_34 *)sub_14509acd0(local_180, v3->f0x15f4_32);
        if (v4 == NULL) {
            *(uint32_u *)local_18c = 0;
        } else if ((v4->f0x14_8 & 0x20) != 0) {
            *(uint32_u *)local_18c = 0;
        } else if (v4->f0x1a_8 == 0) {
            *(uint32_u *)local_18c = 0;
        } else {
            *(uint32_u *)local_18c = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)!(v4->f0xc_f32 > 0.0f);
        }
    }
    v5 = v1->f0xae8_32;
    if (v5 < 1) {
        local_188 = 0;
        v6 = u128(0x43c8000043c80000, 0x43c8000043c80000);
    } else {
        v7 = v2 * v2;
        *(ptr_u *)&local_178[24] = v3;
        local_188 = 0;
        v8 = 0;
        v6 = u128(0x43c8000043c80000, 0x43c8000043c80000);
        do {
            v9 = *(uint32_u *)((void *)v1 + (v8 << 2) + 2696);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) goto continue_b30;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 == NULL) goto continue_b30;
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b30;
            v13 = v11->f0x30_32;
            if ((v12 & v13) != v13) goto continue_b30;
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) goto continue_b30;
            v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
            v16 = (struct s_144a5fd60_36 *)sub_1453d8290(*(uint32_u *)((void *)v15 + 156));
            if (v16 == NULL) goto continue_b30;
            if ((v16->f0x10_8 & 1) == 0) goto continue_b30;
            v17 = (struct s_144a5fd60_37 *)sub_1439ad640(v16->f0x8_64);
            if ((uint8_t)sub_144eb5740(v17->f0x0_16, v17->f0x8_16) != 0) {
                sub_144eb3fe0(v15, local_88, &local_98);
                local_e8 = *(uint128_t *)*(uint64_u *)&local_178[40];
                v18 = local_98;
                local_d8 = v18;
                v19 = *(uint128_t *)*(uint64_u *)&local_178[48];
                local_f8 = v19;
                local_108 = v6;
                local_118 = 0;
                if (__builtin_expect(!!((uint8_t)sub_142e48950(&local_d8, &local_e8, &local_f8, &local_108, &local_138, &local_118) != 0), 0)) {
                    local_128 = *(uint128_t *)((void *)v15 + 112);
                    sub_144dc3790(&local_128, local_178);
                    v20 = *(ptr_u *)&local_178[32];
                    v21 = (struct s_144a5fbb0_1 *)local_180;
                    local_a8 = *(uint128_t *)local_178;
                    if ((uint8_t)sub_144a5fbb0(v20, v21, v17, &local_a8) == 0) {
                        v15 = (struct s_144eb41a0_0 *)local_188;
                    } else if (*(uint8_t *)local_18c == 0) {
                        v6 = local_138;
                    } else {
                        v22 = *(ptr_u *)&local_178[24];
                        local_c8 = *(uint128_t *)local_178;
                        if ((uint8_t)sub_1451b06a0(v22, &local_c8, &local_b8, 0, 0, 1, 0xffffffff, 0xffffffff, 1) == 0) {
                            v15 = (struct s_144eb41a0_0 *)local_188;
                        } else {
                            v23 = (struct s_144eb41a0_0 *)local_188;
                            v24 = v_fsub32x4(local_b8, *(uint128_u *)local_178);
                            v25 = v_fmul32x4(v24, v24);
                            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                            if (v7 > v26) {
                                v6 = local_138;
                            }
                            v15 = v7 > v26 ? v15 : v23;
                        }
                    }
                    local_188 = (uint64_t)v15;
                    goto continue_b30;
                }
            }
        continue_b30:
            v8 = v8 + 1;
        } while ((uint64_t)v5 != v8);
    }
    *(uint128_t *)a5 = v6;
    return (void *)local_188;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d7750.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140f3d6e0.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_1454d7750(struct s_1454d7750_0 *a1)
{
    void *v1, *v4, *v13, *v19;
    struct s_1454d7750_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v27, v32, v40, v43, v52, v53;
    uint128_t v10, v14, v21, v23, v24, v25, v34, v47;
    struct s_1454d7750_34 *v20;
    uint64_t v22, v31, v42, v44;
    uint8_t v26, v41;
    struct s_1454d7750_36 *v28;
    uint16_t v29;
    float v30, v33, v35, v36, v37, v38, v39, v46, v48, v49, v50, v51;
    struct s_1400746e0_0 *v45;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1454d7750_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x38_64;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = v3 - 1;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v9;
        v13 = v4 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1454d7825;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = (void *)v2->f0x28_64;
                v20 = *(ptr_u *)(v19 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v20 == NULL) {
                    return;
                }
                if ((v20->f0xb8_8 & 1) == 0) {
                    return;
                }
                local_b8 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_b8, &local_98);
                sub_144f2b0e0(&local_a8);
                v21 = local_98;
                v22 = a1->f0x310_64;
                local_c0 = 0;
                v23 = v_fsub32x4(v21, local_a8);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = movemask32x4(v_fcmp_uge32x4(u128(0x4661000046610000, 0x4661000046610000), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
                if (v22 != 0) {
                    v27 = (uint32_t)sub_14519e820(v3, v4, *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104));
                    v28 = *(ptr_u *)(v19 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3) + 20) << 3));
                    v29 = v28->f0xb0_16;
                    if (v29 == 0) {
                        v30 = 1.0f;
                    } else {
                        local_c0 = 0;
                        v31 = 0;
                        v30 = 1.0f;
                        do {
                            v32 = *(uint32_u *)(v28->f0xa8_64 + (v31 << 2));
                            local_bc = 0xffffffff;
                            if ((uint8_t)sub_1400746e0(VCALL(v1, 21)(v1), v32, &local_bc) == 0) goto continue_b38;
                            v33 = a1->f0x338_f32;
                            if (!(0.0f > v33)) {
                                v34 = (uint128_t)as_u32(v33);
                            } else {
                                v34 = v20->f0x140_32;
                            }
                            v35 = a1->f0x33c_f32;
                            if (!(0.0f > v35)) {
                                v36 = v35;
                            } else {
                                v36 = as_f32(v20->f0x13c_32);
                            }
                            v37 = a1->f0x340_f32;
                            if (!(0.0f > v37)) {
                                v38 = v37;
                            } else {
                                v38 = as_f32(v20->f0x144_32);
                            }
                            v39 = a1->f0x344_f32;
                            v40 = local_c0;
                            v30 = 1.0f - v39;
                            sub_140f3d6e0(a1, v40, local_bc, insert128(v34, as_u32(as_f32((uint32_t)v34) * v39), 0, 32), v36 * v39, v38 * v39, (v39 > 0.2f) & (v26 != 0));
                            local_c0 = v40 + 1;
                        continue_b38:
                            v31 = v31 + 1;
                        } while (v29 != v31);
                    }
                } else {
                    v30 = 1.0f;
                }
                if (v20->f0x150_16 == 0) {
                    return;
                }
                v41 = (v30 > 0.2f) & (v26 != 0);
                v42 = 0;
                do {
                    v43 = *(uint32_u *)(v20->f0x148_64 + (v42 << 2));
                    local_bc = 0xffffffff;
                    v44 = *(uint64_u *)(*(uint64_u *)v1 + 168);
                    if (v44 != (uint64_t)class_1462e6510__vf21) {
                        v45 = (struct s_1400746e0_0 *)((fn_t)v44)(v1);
                    } else {
                        v45 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
                    }
                    if ((uint8_t)sub_1400746e0(v45, v43, &local_bc) == 0) goto continue_b17;
                    v46 = a1->f0x338_f32;
                    if (!(0.0f > v46)) {
                        v47 = (uint128_t)as_u32(v46);
                    } else {
                        v47 = v20->f0x140_32;
                    }
                    v48 = a1->f0x33c_f32;
                    if (!(0.0f > v48)) {
                        v49 = v48;
                    } else {
                        v49 = as_f32(v20->f0x13c_32);
                    }
                    v50 = a1->f0x340_f32;
                    if (!(0.0f > v50)) {
                        v51 = v50;
                    } else {
                        v51 = as_f32(v20->f0x144_32);
                    }
                    v52 = local_c0;
                    sub_140f3d6e0(a1, v52, local_bc, insert128(v47, as_u32(as_f32((uint32_t)v47) * v30), 0, 32), v49 * v30, v51 * v30, v41);
                    local_c0 = v52 + 1;
                continue_b17:
                    v42 = v42 + 1;
                } while (v42 < v20->f0x150_16);
                return;
            continue_1454d7825:
                v53 = (v16 - 1) & v16;
                v16 = v53;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

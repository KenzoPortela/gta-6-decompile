#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14188e470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/task/ai_143623560.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

void sub_14188e470(struct class_14640ee90 *a1, void *a2)
{
    struct s_14188e470_32 *v1;
    struct s_14188e470_33 *v2;
    uint64_t v3;
    struct s_14188e470_34 *v4;
    uint32_t v5, v17, v19, v21, v22, v47;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v23, v26, v32, v33, v37, v41, v43, v44, v45;
    uint8_t v10;
    float v14, v15, v20, v24, v25, v27, v28, v29, v30, v34, v35, v36, v38, v39, v40, v42;
    struct s_14188e470_35 *v16;
    struct s_14188e470_36 *v18;
    bool v31;
    struct s_14188e470_37 *v46;
    uint8_t local_148[20];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_14188e470_32 *)sub_1409f59d0(a1);
    v2 = (struct s_14188e470_33 *)a1->f0x10_64;
    if ((uint8_t)sub_14188e950(v2) != 0) {
        v3 = sub_144d9f7c0(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_14188e470_34 *)sub_145033e90(v3);
            v5 = v4->f0x10_32;
            local_e8 = *(uint128_t *)v4;
            sub_144edcc50(&local_e8, v5, 1);
            return;
        }
    }
    sub_14188e9c0(a1, &local_c8);
    v6 = local_c8;
    if (v1->f0x5ca_8 == 0) {
        v7 = *(uint128_t *)a2;
        v8 = v_fsub32x4(v7, v6);
        v9 = v_fmul32x4(v8, v8);
        if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
            v10 = 0;
            goto L_b3;
        }
    }
    local_f8 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_f8, local_148);
    *(uint128_t *)a2 = *(uint128_t *)local_148;
    v7 = *(uint128_t *)a2;
    v10 = 1;
L_b3:
    sub_141888bc0(a1, local_148);
    v11 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_148, v6);
    v12 = v_fsub32x4(v11, v7);
    v13 = atan2f(as_f32((uint32_t)v7) - as_f32((uint32_t)v11), v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    if (v10 == 0) {
        v14 = v1->f0x58c_f32;
        if ((uint32_t)sub_144dc06c0(a1->f0x70c_32) > 6999) {
            v15 = v14;
        } else {
            v15 = f32_max_x86(0.75f, v14);
        }
        if (v1->f0x5be_8 == 1) {
            v16 = (struct s_14188e470_35 *)sub_144f200a0(a1->f0x368_32);
            if (v16 != NULL) {
                v17 = v16->f0x9c_32;
                v18 = (struct s_14188e470_36 *)sub_144d9f7c0(v17);
                if (v18 == NULL) {
                    v19 = v17;
                    v20 = as_f32((uint32_t)sub_1416b47f0(v19));
                } else if ((uint8_t)sub_14094e5d0(v18->f0x8_64) == 0) {
                    v21 = v16->f0x9c_32;
                    v20 = as_f32((uint32_t)sub_1416b47f0(v21));
                } else {
                    sub_143623560(local_148, v16);
                    v22 = *(uint32_u *)&local_148[16];
                    local_108 = *(uint128_t *)local_148;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v22, 1,   &v23);
                    v20 = as_f32((uint32_t)v23);
                }
                v24 = as_f32((uint32_t)v13) - v20;
                v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, 0xc0490fdb));
                v26 = fmodf(v25 + v24, 6.2831855f);
                v27 = as_f32((uint32_t)v26) - v25;
                v28 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32))), v15, v20);
                v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, 0xc0490fdb));
                v30 = as_f32((uint32_t)as_u128(fmodf(v29 + v28, 6.2831855f))) - v29;
                v31 = -3.1415927f >= v30;
                if ((v31 | ((int32_t)(as_u32(v30) & 0x7fffffff) < 2139095040)) != 0) {
                    return;
                }
                sub_140a00000(v2->f0x9c_32); return;
            }
        }
        local_118 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_118, local_148);
        v32 = *(uint128_t *)local_148;
        v33 = v_fsub32x4(v7, v32);
        v34 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v32) - as_f32((uint32_t)v7), v_shuffle32x4(v33, v33, 1, 1, 3, 3))));
        v35 = as_f32((uint32_t)v13) - v34;
        v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
        v37 = fmodf(v36 + v35, 6.2831855f);
        v38 = as_f32((uint32_t)v37) - v36;
        v39 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32))), v15, v34);
        v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), 0x40490fdb, 0xc0490fdb));
        v41 = fmodf(v39 + v40, 6.2831855f);
        v42 = as_f32((uint32_t)v41) - v40;
        v43 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v41, as_u32(v42), 0, 32));
        if (a1->f0x608_8 == 1) {
            sub_144ff9ee0((void *)a1 + 800, &local_d8, 0);
            v44 = v_fsub32x4(v32, local_d8);
            v45 = v_fmul32x4(v44, v44);
            if (0.42249995f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) {
                v46 = (struct s_14188e470_37 *)sub_144edcb10(sub_144d9f7c0(v2->f0x9c_32));
                v47 = v46->f0x10_32;
                local_128 = *(uint128_t *)v46;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v47, 1,   &v43);
            }
        }
        if ((int32_t)((uint32_t)v43 & 0x7fffffff) < 2139095040) {
            return;
        }
        sub_140a00000(v2->f0x9c_32);
        return;
    }
    if ((int32_t)((uint32_t)v13 & 0x7fffffff) <= 2139095039) {
        return;
    }
    sub_140a00000(v2->f0x9c_32); return;
}

int8_t sub_14188e950(struct s_14188e950_0 *a1)
{
    uint32_t v1;
    struct s_14188e950_32 *v2;
    struct s_14188e950_33 *v3;
    struct s_14188e950_34 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14188e950_32 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) == 0) {
            return 0;
        }
    }
    v3 = (struct s_14188e950_33 *)sub_144dd79f0(v1);
    if (v3 != NULL) {
        v4 = (struct s_14188e950_34 *)v3->f0x11e8_64;
        if (v4 != NULL) {
            if (v4->f0x2790_32 == 2) {
                return 1;
            }
        }
    }
    return sub_1450a0e20(a1, 0);
}

void *sub_14188e9c0(struct class_14640ee90 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9;
    struct s_14188e9c0_32 *v3;
    void *v6, *v7, *v8;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x368_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(v7 + 48) == 2) {
                            v8 = (void *)sub_144eb3750(*(uint32_u *)(v7 + 156));
                            if (v8 != NULL) {
                                local_28 = *(uint128_t *)(v8 + 112);
                                sub_144dc3790(&local_28, local_38);
                                v9 = (uint64_t)local_38;
                                *(uint128_t *)a2 = *(uint128_t *)v9;
                                return v8;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144ff9ee0((void *)a1 + 800, local_38, 0);
    v9 = (uint64_t)local_38;
    v8 = NULL;
    *(uint128_t *)a2 = *(uint128_t *)v9;
    return v8;
}

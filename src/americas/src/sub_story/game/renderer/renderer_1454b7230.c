#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b7230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"

uint64_t sub_1454b7230(struct class_1466cd1d0 *a1)
{
    struct s_1454b7230_33 *v1;
    uint32_t v2, v5, v11, v25, v30, v31, v43;
    uint16_t v3;
    int32_t v4, v6, v16, v39;
    uint64_t v7, v18, v21, v26, v28, v32, v42;
    struct s_1454b7230_35 *v8;
    uint8_t v9;
    struct s_1454b7230_34 *v10;
    struct s_1454b7230_32 *v12, *v34, *v35;
    struct s_1454b7230_36 *v13;
    struct s_1454b7230_37 *v14;
    uint128_t v15, v17, v19, v36, v37, v38, v40;
    struct s_1454b7230_38 *v20, *v24;
    void *v22, *v23, *v27, *v44, *v45;
    struct s_1454b7230_39 *v29;
    struct s_1454b7230_40 *v33;
    bool v41;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[28];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    a1->f0x12c_8 = 0;
    v1 = (struct s_1454b7230_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return sub_140ce4de0(a1);
    }
    v2 = v1->f0x6e8_32;
    v3 = (int16_t)v2 > 1 ? v2 : 1;
    v4 = (uint32_t)sub_144eb6c10((void *)v1 + 1488);
    if (v4 < v3) {
        local_130 = 0;
        v5 = 0xffffffff;
    } else {
        v6 = v4 - 1;
        v7 = (uint32_t)v3 - 1;
        for (;;) {
            v8 = (struct s_1454b7230_35 *)sub_144eb7050((void *)v1 + 1488, (uint32_t)v7);
            if (v8 == NULL) goto continue_b7;
            v9 = v8->f0x10_32;
            if ((int32_t)v7 < v6 && (v8->f0xf_8 & 0x30) != 0) {
                if (v8->f0x2b_8 >= 5) {
                    local_130 = (uint64_t)v8;
                    v10 = (struct s_1454b7230_34 *)sub_144eb7050((void *)v1 + 1488, (uint32_t)(v7 + 1));
                    v8 = (struct s_1454b7230_35 *)local_130;
                    if (v10 != NULL && v10->f0x2c_8 >= 3) {
                        if (v10->f0x2b_8 < 5) break;
                    }
                }
            }
            if ((v9 & 1) != 0) {
                local_130 = (uint64_t)v8;
                break;
            }
        continue_b7:
            v11 = (uint32_t)v7 + 1;
            if ((uint32_t)v4 == v11) {
                local_130 = 0;
                v5 = 0xffffffff;
                goto L_b15;
            }
            v7 = v11;
        }
        v5 = v7;
    }
L_b15:
    v12 = (struct s_1454b7230_32 *)a1->f0x8_64;
    v13 = (struct s_1454b7230_36 *)sub_140ce5940(v12->f0x30_8, v12->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_1454b7230_37 *)((void * (*)(FD_ANYARGS))sub_144f4a770)(v13,   &v15);
        if (v14 == NULL) {
            v13 = (struct s_1454b7230_36 *)v14;
        } else {
            if (v14->f0x6c_32 != 0) {
                v16 = (int16_t)v1->f0x6e8_16;
                local_124 = v5;
                local_128 = 0xffffffff;
                v17 = insert128(v15, as_u32((float)v16 + -1.0f), 0, 32);
                v18 = 0;
                v19 = 0x7f7fffff;
                v20 = NULL;
                do {
                    v21 = sub_144f4a7f0(v13->f0x1c_32);
                    v22 = *(ptr_u *)&g_14ab7f678;
                    v23 = (void *)(v21 + (uint64_t)*(uint32_u *)(v14->f0x70_64 + (v18 << 2)) * 20);
                    v24 = v23 + 2272;
                    v25 = v24->f0x0_32;
                    v26 = (uint64_t)v25 & 0xffff;
                    if (v26 == 0xffff || (uint32_t)v26 > 4799) {
                        v27 = (void *)local_130;
                        v28 = 0;
                    } else {
                        v29 = *(ptr_u *)(v22 + (v26 << 3) + 32);
                        v27 = (void *)local_130;
                        if (v29 == NULL) {
                            v28 = 0;
                        } else {
                            v30 = v25 >> 16;
                            if (v30 >= v29->f0x8_16) {
                                v28 = 0;
                            } else {
                                v28 = (v30 << 6) + v29->f0x0_64;
                            }
                        }
                    }
                    v31 = *(uint32_u *)(v23 + 2276);
                    v32 = (uint64_t)v31 & 0xffff;
                    if (v32 == 0xffff || (uint32_t)v32 > 4799) goto continue_b36;
                    v33 = *(ptr_u *)(v22 + (v32 << 3) + 32);
                    if (v33 == NULL) goto continue_b36;
                    if (v31 >> 16 >= v33->f0x8_16 || v28 == 0) goto continue_b36;
                    if (v33->f0x0_64 != 0) {
                        sub_140ce58e0(v25, v31, local_118);
                        v34 = (struct s_1454b7230_32 *)a1->f0x8_64;
                        VCALL(v34, 138)(v34, &local_d8, 0);
                        v35 = (struct s_1454b7230_32 *)a1->f0x8_64;
                        v36 = v_fsub32x4(*(uint128_t *)local_118, local_d8);
                        VCALL(v35, 142)(v35, &local_e8, 0);
                        v37 = v_shuffle32x4(v_fmul32x4(v36, local_e8), 0, 0, 1, 2, 7);
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            local_f8 = *(uint128_t *)local_118;
                            if ((uint8_t)sub_140ce5ac0((void *)v1 + 1488, &local_f8, local_98, &local_11c, &local_120, 0, 34, 0x7f7fffff) != 0) {
                                v39 = local_11c;
                                v40 = insert128(__clobbered_xmm3, as_u32((float)v39 + as_f32(local_120)), 0, 32);
                                v41 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(v17, v40) & (uint32_t)v_fcmp_olt32x4(v40, v19)) & 1) != 0;
                                if (!v41) {
                                    v40 = v19;
                                }
                                local_128 = v41 ? (uint32_t)v39 : local_128;
                                v19 = v40;
                                v20 = v41 ? v24 : v20;
                            }
                        }
                    }
                    v27 = (void *)local_130;
                continue_b36:
                    v42 = v14->f0x6c_32;
                    v18 = v18 + 1;
                } while (v18 < v42);
                if (v27 == NULL || v20 == NULL) {
                    if (v27 != NULL) goto L_b48;
                    if (v20 == NULL) {
                        return v42;
                    }
                } else if ((int32_t)local_124 <= (int32_t)local_128) goto L_b48;
                sub_140ce59e0(a1, v20->f0x4_32);
                a1->f0x124_32 = v20->f0x0_32;
                v43 = v20->f0x4_32;
                a1->f0x128_32 = v43;
                return v43;
            }
            v13 = (struct s_1454b7230_36 *)v14;
        }
    }
    v27 = (void *)local_130;
    if (v27 == NULL) {
        return (uint64_t)v13;
    }
L_b48:
    v44 = *(ptr_u *)&g_14ab7f678;
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_118[16] = 0;
    *(uint32_u *)&local_118[24] = 0xffffffff;
    *(uint32_u *)&local_118[8] = 12;
    local_a8 = 0;
    local_b8 = *(uint128_u *)v27;
    v42 = sub_14032dad0(v44, &local_b8, &local_a8, 0.1f, local_118, 0xbf800000, 0xbf800000, 0x3f800000);
    if (v42 == 0) {
        v45 = *(ptr_u *)&g_14ab7f678;
        local_c8 = *(uint128_u *)local_130;
        v42 = sub_14150d210(v45, &local_c8, 10.0f, local_118, 0xbf800000, 0);
        if (v42 == 0) {
            return v42;
        }
    }
    v42 = sub_140ce59e0(a1, *(uint32_u *)v42);
    return v42;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14129a2e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

void sub_1401f6780(uint64_t a1, struct s_1401f6780_1 *a2)
{
    uint64_t rbp;
    struct s_1401f6780_32 *v1;
    float v2;
    struct s_1453f8b90_0 *v3;
    struct s_1401f6780_33 *v4;
    struct s_1401f6780_34 *v5, *v30, *v40, *v49, *v66;
    int32_t v6, v16, v24, v28, v47, v48, v52;
    uint64_t v7, v11, v15, v20, v23, v32, v33, v34, v35, v36, v38, v41, v42, v44, v58, v59, v61, v62,
        v63;
    struct s_1401f6780_36 *v8;
    uint32_t v9, v10, v18, v19, v26, v39, v45;
    struct s_1401f6780_38 *v12;
    struct s_1401f6780_39 *v13;
    struct s_1401f6780_41 *v14;
    struct s_1401f6780_42 *v17;
    struct s_1401f6780_44 *v21;
    uint8_t v22, v67, v68, v69;
    struct s_1401f6780_35 *v25;
    bool v27;
    uint128_t v29, v31;
    struct s_1401f6780_45 *v37;
    struct s_1401f6780_46 *v43;
    struct s_1452e2b10_0 *v46;
    struct s_1401f6780_47 *v50;
    struct s_1401f6780_48 *v51;
    struct s_1401f6780_49 *v53;
    struct s_1401f6780_50 *v54;
    struct s_1401f6780_51 *v55;
    struct s_1401f6780_52 *v56;
    struct s_1401f6780_53 *v57;
    void *v60;
    struct s_1401f6780_54 *v64;
    struct s_1401f6780_55 *v65;
    struct s_1401f6780_58 *v70;
    struct s_1401f6780_57 *v71;
    uint128_t local_170;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[56];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (VCALL(a1, 133)(a1)   != 0) {
        return;
    }
    v1 = (struct s_1401f6780_32 *)sub_1450bb7f0(a1);
    if (v1 == NULL) {
        v2 = -1.0f;
    } else {
        v3 = (struct s_1453f8b90_0 *)sub_144dd11e0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = -1.0f;
        } else {
            v4 = (struct s_1401f6780_33 *)sub_1453f8b90(v3);
            if (v4 == NULL) {
                v2 = -1.0f;
            } else {
                v2 = as_f32(v4->f0xc0_32);
            }
        }
    }
    sub_145464ab0(a2);
    v5 = (struct s_1401f6780_34 *)a2->f0x30_64;
    if (v5 == NULL) {
        return;
    }
    local_150 = (uint64_t)a2;
    for (;;) {
        v6 = a2->f0x4_32;
        if (lshr32(v5->f0x8c_32, (uint32_t)(v6 != 0)) & 1) {
            rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        } else {
            rbp = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v6 << 1) + 240);
        }
        v7 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v6 << 3) + 32), *(uint16_u *)((void *)v5 + ((uint64_t)(uint32_t)v6 << 1) + 40));
        v8 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x10_32;
            v9 = v10 + (v10 == 0);
        }
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v11 + 8) == (uint16_t)(v9 >> 16)) {
            v12 = *(ptr_u *)v11;
            v13 = (struct s_1401f6780_39 *)v12->f0x48_64;
            if (((v13 == NULL) | ((v12->f0x154_8 & 1) == 0)) == 0) {
                if (((v12 == NULL) | (v13->f0x30_8 != 4)) != 0) goto L_b50;
            }
            a1 = v12->f0xf8_64;
            if ((uint16_t)v7 != 0xfffe) {
                v14 = *(ptr_u *)(v12->f0x8_64 + 32);
                if (v14->f0x10_8 == 6) {
                    if (v14->f0x88_64 != 0) {
                        v15 = sub_1403dc2f0(v12, (uint16_t)v7);
                        a2 = (struct s_1401f6780_1 *)local_150;
                        if ((uint16_t)v15 == 0xffff) goto L_b50;
                        a1 = a1 & *(uint64_u *)(v14->f0x88_64 + ((uint32_t)(uint16_t)v15 << 4));
                        v7 = (uint32_t)v7;
                    }
                }
            }
            if ((a1 >> 19) & 1) {
                a1 = (uint32_t)v7;
                v16 = a2->f0x0_32;
                sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v16 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v16 << 1) + 40));
                v17 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v19 = v17->f0x10_32;
                    v18 = v19 + (v19 == 0);
                }
                v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
                if (*(uint16_u *)(v20 + 8) != (uint16_t)(v18 >> 16)) {
                    v21 = NULL;
                } else {
                    v21 = *(ptr_u *)v20;
                }
                v22 = v21->f0x156_8;
                if (v22 != 1) {
                    *(ptr_u *)local_140 = v12;
                    v23 = ((uint64_t)(uint16_t)v7 << 32) | ((uint64_t)(uint16_t)rbp << 48);
                    *(uint64_u *)&local_140[8] = v9 | v23;
                    *(uint16_u *)&local_140[16] = 1;
                    if (v22 != 3 && (v21->f0x18_8 & 0x20) == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 97))(v21, local_140, v23)   != 0) goto L_b33;
                    }
                    if (v12->f0x156_8 != 1) goto L_b50;
                }
            L_b33:
                if ((int32_t)a2->f0x8_32 < (int32_t)a2->f0xc_32) {
                    for (;;) {
                        v24 = a2->f0x4_32;
                        v25 = (struct s_1401f6780_35 *)a2->f0x38_64;
                        v26 = v25->f0xc_32;
                        *(uint64_u *)&local_140[8] = 0;
                        v27 = v24 != 1;
                        v28 = 1 - v24;
                        *(uint32_u *)&local_140[16] = 0;
                        *(uint32_u *)&local_140[24] = 0;
                        *(uint64_u *)&local_140[32] = 0;
                        *(uint64_u *)&local_140[40] = 0xffffffff00000000;
                        *(uint64_u *)&local_140[48] = 0xffffffff00000000;
                        local_c8 = *(uint128_t *)((void *)v25 + ((int64_t)v28 << 4));
                        local_d8 = *(uint128_t *)((void *)v25 + ((int64_t)v24 << 4));
                        v29 = *(uint128_t *)((void *)v25 + 64);
                        if (v24 != 0) {
                            v29 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        local_e8 = v29;
                        v30 = (struct s_1401f6780_34 *)a2->f0x30_64;
                        v31 = *(uint128_t *)v25;
                        v32 = (int64_t)v24 << 3;
                        v33 = *(uint64_u *)((void *)v25 + v32 + 192);
                        if (lshr32(v30->f0x8c_32, (uint32_t)v27) & 1) {
                            v34 = 0xffff000000000000;
                        } else {
                            v34 = (uint64_t)*(uint16_u *)((void *)v25 + ((int64_t)v28 << 1) + 240) << 48;
                        }
                        v35 = (uint64_t)a2 + ((int64_t)v28 << 3) + 32;
                        v36 = sub_1401c0010(*(uint64_u *)v35, *(uint16_u *)((void *)v30 + ((uint64_t)(uint32_t)v28 << 1) + 40));
                        v37 = *(ptr_u *)v35;
                        if (v37 == NULL) {
                            v38 = 0;
                        } else {
                            v39 = v37->f0x10_32;
                            v38 = v39 + (v39 == 0);
                        }
                        v40 = (struct s_1401f6780_34 *)a2->f0x30_64;
                        if (lshr32(v40->f0x8c_32, (uint32_t)(v24 != 0)) & 1) {
                            a1 = 0xffff000000000000;
                        } else {
                            a1 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v24 << 1) + 240) << 48;
                        }
                        v41 = (uint64_t)a2 + v32 + 32;
                        v42 = sub_1401c0010(*(uint64_u *)v41, *(uint16_u *)((void *)v40 + ((uint64_t)(uint32_t)v24 << 1) + 40));
                        v43 = *(ptr_u *)v41;
                        if (v43 == NULL) {
                            v44 = 0;
                        } else {
                            v45 = v43->f0x10_32;
                            v44 = v45 + (v45 == 0);
                        }
                        local_170 = 0;
                        sub_14129a2e0(local_140, ((uint64_t)(uint16_t)v42 << 32) | (v44 | a1), v38 | v34 | ((uint64_t)(uint16_t)v36 << 32), v33, (uint32_t)(v31 >> 96), v26, &local_e8, &local_d8, &local_c8, __unset(stack_50), __unset(stack_58), 0, 1);
                        sub_1408c1130(local_140, (__clobbered_rdx & 0xffffffffffffff00) | 1, a2, 0);
                        v46 = *(ptr_u *)&local_140[8];
                        if (v46 != NULL) {
                            sub_1452e2b10(v46, *(uint16_u *)local_140);
                        }
                        v47 = a2->f0x8_32;
                        v48 = v47 + 1;
                        a2->f0x8_32 = v48;
                        if (v48 >= (int32_t)a2->f0xc_32) {
                            rbp = (uint32_t)v36;
                            break;
                        }
                        v49 = (struct s_1401f6780_34 *)a2->f0x30_64;
                        v50 = (struct s_1401f6780_47 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)((void *)v49 + ((int64_t)v47 << 1) + 114) * v50->f0x14_32 + v50->f0x8_64;
                    }
                }
            }
        }
    L_b50:
        if (v2 >= 0.0f) {
            v51 = (struct s_1401f6780_48 *)local_150;
            v51->f0x8_32 = 0;
            v52 = v51->f0xc_32;
            if (v52 >= 1) {
                v53 = (struct s_1401f6780_49 *)local_150;
                v54 = (struct s_1401f6780_50 *)v53->f0x30_64;
                v55 = (struct s_1401f6780_51 *)sub_145165400();
                v56 = (struct s_1401f6780_52 *)(v54->f0x70_16 * v55->f0x14_32 + v55->f0x8_64);
                v53->f0x38_64 = (uint64_t)v56;
                v57 = *(ptr_u *)&g_14a9b33c0;
                v58 = (int32_t)v53->f0x4_32;
                v59 = v57->f0x10_64;
                rbp = v57->f0x18_32;
                v60 = (void *)v57->f0x20_64;
                a1 = v57->f0x1c_32;
                local_148 = v53->f0x30_64;
                v61 = 0;
                do {
                    v62 = *(uint64_u *)((void *)v56 + (v58 << 3) + 192) & v59;
                    if (v62 >= rbp) {
                        v62 = 0;
                    }
                    v63 = v61 + 1;
                    v64 = (struct s_1401f6780_54 *)local_150;
                    v56->f0xe0_f32 = v2 * *(float_u *)(v60 + v62 * a1 + 56);
                    v64->f0x8_32 = v63;
                    if (v63 < (uint64_t)v52) {
                        v65 = (struct s_1401f6780_55 *)sub_145165400();
                        v56 = (struct s_1401f6780_52 *)(*(uint16_u *)(local_148 + (v61 << 1) + 114) * v65->f0x14_32 + v65->f0x8_64);
                        *(ptr_u *)(local_150 + 56) = v56;
                    }
                    v61 = v63;
                } while (v61 < (uint64_t)v52);
            }
        }
        a2 = (struct s_1401f6780_1 *)local_150;
        v66 = (struct s_1401f6780_34 *)a2->f0x30_64;
        if (v66 == NULL) {
            return;
        }
        v5 = (struct s_1401f6780_34 *)v66->f0x20_64;
        a2->f0x30_64 = (uint64_t)v5;
        if (v5 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v67 = v5->f0x8b_8;
        a2->f0xc_32 = v67;
        if (v67 == 0) {
            v5 = (struct s_1401f6780_34 *)v5->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v5 == NULL) goto break_1401f6df7;
                    v68 = v5->f0x8b_8;
                    a1 = (a1 & 0xffffffffffffff00) | v68;
                    if (v68 != 0) break;
                    v5 = (struct s_1401f6780_34 *)v5->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v5 == NULL) goto break_1401f6df7;
                    v69 = v5->f0x8b_8;
                    a1 = (a1 & 0xffffffffffffff00) | v69;
                    if (v69 != 0 && v5->f0x4c_8 != 1) break;
                    v5 = (struct s_1401f6780_34 *)v5->f0x20_64;
                }
            }
            v70 = (struct s_1401f6780_58 *)sub_145165400();
            a2->f0x38_64 = v5->f0x70_16 * v70->f0x14_32 + v70->f0x8_64;
            a2->f0xc_32 = (uint8_t)a1;
            a2->f0x30_64 = (uint64_t)v5;
        } else {
            v71 = (struct s_1401f6780_57 *)sub_145165400();
            a2->f0x38_64 = v5->f0x70_16 * v71->f0x14_32 + v71->f0x8_64;
        }
    }
break_1401f6df7:
    a2->f0x8_32 = v67;
    a2->f0x30_64 = 0;
    return;
}

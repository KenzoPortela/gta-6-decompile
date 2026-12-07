#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a51e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/system/system_1443be940.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/network_1458a8290.h"

int32_t sub_140a51e90(struct class_14665a4f0 *a1)
{
    uint32_t v1, v3, v9, v17, v25, v28, v29, v40, v42, v45, v46, v49, v50;
    struct s_140a51e90_33 *v2;
    struct s_140a51e90_35 *v4;
    struct s_140a51e90_36 *v5;
    struct s_140a51e90_37 *v6;
    struct s_140a51e90_38 *v7, *v41;
    struct s_140a51e90_34 *v8;
    struct s_140373390_0 *v10;
    uint8_t v11, v32;
    uint128_t v12, v13, v15, v16, v24, v35, v36, v37;
    float v14, v19;
    struct s_140a51e90_40 *v18, *v38;
    struct s_140a51e90_41 *v20;
    uint64_t v21, v26, v39, v43, v47, v52;
    void *v22, *v23, *v30, *v51;
    struct s_140a51e90_42 *v27;
    struct s_140a51e90_43 *v31;
    struct s_140a51e90_44 *v33;
    struct s_140a51e90_45 *v34;
    struct s_140a51e90_46 *v44;
    struct s_140a51e90_47 *v48;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[24];
    uint128_t local_78;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = (struct s_140a51e90_33 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = (struct s_140a51e90_35 *)sub_144edb7b0(v3);
    if (v4 != NULL) {
        if ((int8_t)v4->f0x15d8_8 < 0) {
            return 0;
        }
        v5 = (struct s_140a51e90_36 *)sub_145451d80(v4);
        if (v5 != NULL && (int8_t)v5->f0x46_8 < 0) {
            return 0;
        }
    }
    v6 = (struct s_140a51e90_37 *)sub_140a3a8b0(v3, v2->f0x9c_32);
    sub_14546b690((void *)a1 + 848, sub_140a416e0(a1));
    v7 = (struct s_140a51e90_38 *)a1->f0x350_64;
    if (v7 == NULL) {
        if (v6 == NULL) {
            return 0;
        }
        v8 = (struct s_140a51e90_34 *)a1->f0x10_64;
        v9 = v8->f0x9c_32;
        v10 = (struct s_140373390_0 *)sub_144f20050(v9);
        if (v10 == NULL) {
            return 0;
        }
        if ((*(uint8_t *)(sub_14526f780(v9) + 5578) & 8) == 0) {
            return 0;
        }
        if (v6->f0x30_8 == 2) {
            v11 = v6->f0xfa_8;
            if (v11 <= 6 && ((uint32_t)98 >> ((uint32_t)v11 & 0x1f)) & 1) {
                return 0;
            }
        }
        sub_144e40a00(sub_1450bb780(v6->f0x9c_32), &local_78);
        v12 = local_78;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = *(float_u *)&g_14a950730;
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = (uint128_t)as_u32(v14 * v14);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v17 = v8->f0x9c_32;
        v18 = (struct s_140a51e90_40 *)sub_145311f50(v17);
        v19 = *(float_u *)&g_14a9506d8;
        v20 = (struct s_140a51e90_41 *)sub_144dd7540(v17);
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v21 = v20->f0x898_64;
        }
        sub_140373390(v10, local_90);
        v22 = *(ptr_u *)&local_90[8];
        v23 = *(ptr_u *)&local_90[16];
        if (v22 == v23) {
            return 0;
        }
        v24 = (uint128_t)as_u32(v19 * v19);
        local_e0 = v21;
        do {
            v25 = *(uint32_u *)v22;
            v26 = (uint64_t)v25 & 0x1ffff;
            if (v26 == 0x1ffff) goto continue_140a52113;
            v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
            if (v27 == NULL) goto continue_140a52113;
            v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
            if (((v28 >> 17) & 0x3ff) != v25 >> 22 || (v29 = v27->f0x30_32, (v28 & v29) != v29)) goto continue_140a52113;
            v30 = (void *)v27->f0x0_64;
            if (v30 == NULL) goto continue_140a52113;
            *(ptr_u *)local_90 = v22;
            local_e8 = (uint64_t)v18;
            v31 = v30 + (uint32_t)v26 * v27->f0x8_32;
            do {
                if ((void *)v31 != v6 && (uint64_t)v31 != local_e0 && (v31->f0xe8_32 & 0x380000) != 0x180000) {
                    v32 = v31->f0xfa_8;
                    if (v32 != 0) {
                        if ((uint8_t)(v32 - 7) > 1) goto L_b47;
                        if ((uint8_t)sub_144ef6160(v8) != 0) goto L_b47;
                    }
                    v33 = (struct s_140a51e90_44 *)sub_14515d910(v31->f0x9c_32);
                    if (v33 != NULL) {
                        if ((uint8_t)sub_14176f5f0(v33->f0x94_32, v33->f0x98_64) != 0) goto L_b47;
                    }
                    v34 = (struct s_140a51e90_45 *)v31->f0x20_64;
                    if (v34 == NULL || (v34->f0x41c_8 & 4) == 0) {
                        local_c8 = *(uint128_t *)((void *)v31 + 112);
                        sub_144dc3790(&local_c8, &local_a8);
                        local_d8 = *(uint128_t *)((void *)v8 + 112);
                        sub_144dc3790(&local_d8, &local_b8);
                        v35 = v_fsub32x4(local_b8, local_a8);
                        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            return 0;
                        }
                        if ((uint8_t)sub_141bab4e0(v31->f0x9c_32, *(uint32_u *)&g_14a950860) != 0) {
                            v38 = (struct s_140a51e90_40 *)sub_144eb3750(v31->f0x9c_32);
                            if (v38 != NULL) {
                                if ((uint8_t)sub_144e52850(v38->f0x9c_32) != 0) goto L_b47;
                                if ((uint8_t)sub_144fe0120(v8, v38, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) goto L_b47;
                                if (local_e8 == 0) {
                                    v18 = v38;
                                } else {
                                    if (sub_1451d0260(local_e8, v38) != 0) goto L_b47;
                                    v18 = v38;
                                }
                            }
                            sub_14546b690((void *)a1 + 848, v31);
                            v39 = sub_1400825f0(v8);
                            v40 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v39 == 0) {
                                return v40;
                            }
                            v41 = (struct s_140a51e90_38 *)a1->f0x350_64;
                            if (v41->f0x30_8 != 2) {
                                return v40;
                            }
                            sub_1458a8290(v41->f0x9c_32, v8);
                            return v40;
                        }
                    }
                }
            L_b47:
                v22 = v22 + 4;
                for (;;) {
                    if (v22 == v23) {
                        return 0;
                    }
                    v42 = *(uint32_u *)v22;
                    v43 = (uint64_t)v42 & 0x1ffff;
                    if (v43 != 0x1ffff) {
                        v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
                        if (v44 != NULL) {
                            v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                            if (((v45 >> 17) & 0x3ff) == v42 >> 22) {
                                v46 = v44->f0x30_32;
                                if ((v45 & v46) != v46) {
                                    v47 = 0;
                                    goto continue_b55;
                                }
                                v47 = v44->f0x8_32 * (uint32_t)v43 + v44->f0x0_64;
                                goto continue_b55;
                            }
                        }
                    }
                    v47 = 0;
                continue_b55:
                    if (v47 == 0) {
                        v22 = v22 + 4;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v43 == 0x1ffff) {
                    return 0;
                }
                v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
                if (v48 == NULL) {
                    return 0;
                }
                v49 = *(uint32_u *)(v48->f0x28_64 + (v43 << 2));
                if (((v49 >> 17) & 0x3ff) != v42 >> 22) {
                    return 0;
                }
                v50 = v48->f0x30_32;
                if ((v49 & v50) != v50) {
                    return 0;
                }
                v51 = (void *)v48->f0x0_64;
                v31 = v51 + v48->f0x8_32 * (uint32_t)v43;
                v18 = NULL;
            } while (v51 != NULL);
            return 0;
        continue_140a52113:
            v22 = v22 + 4;
        } while (v22 != v23);
    } else if (v7->f0x30_8 == 2) {
        v52 = sub_1443be940(v7);
        if ((uint8_t)((uint8_t)(v7->f0xfa_8 - 9) < 3) == (uint8_t)v52) {
            return sub_144686830(a1, v7, v2, v6);
        }
    }
    return 0;
}

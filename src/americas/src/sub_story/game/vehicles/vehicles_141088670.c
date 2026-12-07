#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f50.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/physics/physics_1446537c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_141088670(struct class_14665a4f0 *a1)
{
    struct s_141088670_32 *v1;
    struct s_141088670_33 *v2;
    void *v3, *v8, *v9, *v10, *v18, *v19, *v28, *v29, *v30, *v39, *v40, *v52, *v53, *v54;
    uint32_t v4, v7, v13, v16, v17, v25, v27, v33, v36, v37, v38, v44, v48, v51, v56, v58, v61, v62, v63,
        v68, v70, v72, v73;
    int32_t v5, v12, v21, v26, v32, v45, v50, v57;
    uint64_t v6, v11, v14, v20, v22, v23, v24, v31, v34, v42, v49, v55, v59, v74, v75, v76;
    struct s_141088670_42 *v15;
    struct s_141088670_43 *v35;
    struct s_141088670_34 *v41, *v46;
    struct s_144fe0120_0 *v43;
    struct s_141088670_41 *v47;
    struct s_141088670_44 *v60;
    uint128_t v64, v66, v78, v79, v80;
    float v65, v67, v69, v77;
    struct s_141088670_38 *v71;
    struct s_141088670_39 *v81;
    struct s_141088670_40 *v82;
    struct s_141088670_46 *v83;
    uint8_t local_f0[24];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_141088670_32 *)sub_145311dc0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141088670_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        a1->f0x9fa_8 = a1->f0x9fa_8 & 0xcf;
    } else {
        v3 = (void *)v2 + 288;
        v4 = (uint32_t)sub_144e92640(v3, 133);
        if (v4 != -1) {
            v5 = v2->f0x1a4_32;
            if (v5 < 1) {
                v6 = 0;
            } else {
                v7 = v4 & 0xffff0000;
                v8 = (void *)v2 + 424;
                v9 = (void *)v2 + 428;
                v10 = v9;
                v11 = 0;
                for (;;) {
                    if ((*(uint32_u *)(v10 - 4) ^ v7) > 255) goto continue_1410889b3;
                    v12 = *(uint32_u *)v10;
                    if (((uint32_t)v12 & 0x7fffffff) != 0x4210d548) goto continue_1410889b3;
                    if (v12 <= -1) {
                        v6 = 0;
                        break;
                    }
                L_b63:
                    v13 = *(uint32_u *)(v8 + (v11 << 4) + 8);
                    v14 = (uint64_t)v13 & 0x1ffff;
                    if (v14 == 0x1ffff) {
                        v6 = 0;
                        break;
                    }
                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                    if (v15 == NULL) {
                        v6 = 0;
                        break;
                    }
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
                        v6 = 0;
                        break;
                    }
                    v17 = v15->f0x30_32;
                    if ((v16 & v17) != v17) {
                        v6 = 0;
                        break;
                    }
                    v18 = (void *)v15->f0x0_64;
                    if (v18 == NULL) {
                        v6 = 0;
                        break;
                    }
                    v19 = v18 + (uint32_t)v14 * v15->f0x8_32;
                    if (*(uint8_t *)(v19 + 48) != 3) {
                        v6 = 0;
                        break;
                    }
                    v20 = sub_144da10f0(*(uint32_u *)(v19 + 156));
                    if (v20 == 0) {
                        v6 = 0;
                        break;
                    }
                    v6 = (uint32_t)((uint32_t)sub_144e92640(v20 + 288, 132) != -1) << 20;
                    break;
                continue_1410889b3:
                    v11 = v11 + 1;
                    if ((uint64_t)v5 == v11) {
                        v11 = 0;
                        do {
                            if ((*(uint32_u *)(v9 - 4) ^ v7) > 255) goto continue_1410889f3;
                            v21 = *(uint32_u *)v9;
                            if (((uint32_t)v21 & 0x7fffffff) != 0x6f175677) goto continue_1410889f3;
                            if (v21 >= 0) goto L_b63;
                            v6 = 0;
                            goto break_b4;
                        continue_1410889f3:
                            v11 = v11 + 1;
                            v9 = v9 + 16;
                        } while ((uint64_t)v5 != v11);
                        v6 = 0;
                        break;
                    }
                    v10 = v10 + 16;
                }
            }
        } else {
            v6 = 0;
        }
    break_b4:
        v22 = a1->f0x9f8_64;
        v23 = (v22 & 0xffffffffffefffff) | v6;
        a1->f0x9f8_64 = v23;
        v24 = ((uint32_t)((uint32_t)sub_144e92640(v3, 132) != -1) << 21) | (v23 & 0xffffffffffdfffff);
        a1->f0x9f8_64 = v24;
        v25 = (uint32_t)sub_144e92640(v3, 132);
        if (v25 != -1) {
            v26 = v2->f0x1a4_32;
            if (v26 >= 1) {
                v27 = v25 & 0xffff0000;
                v28 = (void *)v2 + 424;
                v29 = (void *)v2 + 428;
                v30 = v29;
                v31 = 0;
                for (;;) {
                    if ((*(uint32_u *)(v30 - 4) ^ v27) > 255) goto continue_141088a53;
                    v32 = *(uint32_u *)v30;
                    if (((uint32_t)v32 & 0x7fffffff) != 0x4210d548) goto continue_141088a53;
                    if (v32 <= -1) break;
                L_b72:
                    v33 = *(uint32_u *)(v28 + (v31 << 4) + 8);
                    v34 = (uint64_t)v33 & 0x1ffff;
                    if (v34 == 0x1ffff) break;
                    v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
                    if (v35 == NULL) break;
                    v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                    v37 = (v36 >> 17) & 0x3ff;
                    if (v37 != v33 >> 22) break;
                    v38 = v35->f0x30_32;
                    if ((v36 & v38) != v38) break;
                    v39 = (void *)v35->f0x0_64;
                    if (v39 == NULL) break;
                    v40 = v39 + (uint32_t)v34 * v35->f0x8_32;
                    if (*(uint8_t *)(v40 + 48) != 3) break;
                    v41 = (struct s_141088670_34 *)a1->f0x348_64;
                    if (v41 == v40) {
                        v42 = v37;
                    } else {
                        if ((!((v22 >> 29) & 1) | (v41 != NULL)) == 0) {
                            a1->f0x9f8_64 = v24 | 0x400000;
                        }
                        sub_14546b690((void *)a1 + 840, v40);
                        v42 = __clobbered_r9;
                    }
                    v43 = (struct s_144fe0120_0 *)a1->f0x10_64;
                    if (v40 == v43) break;
                    if ((uint8_t)sub_144fe0120(v43, v40, 1, (v42 & 0xffffffffffffff00) | 1, 1, 1) == 0) break;
                    if (a1->f0x8f8_32 != 0) goto L_b6;
                    *(uint32_u *)&local_d8[7] = 0;
                    *(uint64_u *)local_d8 = 0;
                    if ((uint8_t)sub_144654480(v1->f0x9c_32, local_d8) == 0) {
                        v44 = *(uint32_u *)&g_14abbef40;
                    } else {
                        v44 = *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(*(float_u *)&local_d8[4] * 1000.0f);
                    }
                    a1->f0x8f8_32 = v44;
                    goto L_b6;
                continue_141088a53:
                    v31 = v31 + 1;
                    if ((uint64_t)v26 == v31) {
                        v31 = 0;
                        do {
                            if ((*(uint32_u *)(v29 - 4) ^ v27) > 255) goto continue_b44;
                            v45 = *(uint32_u *)v29;
                            if (((uint32_t)v45 & 0x7fffffff) == 0x6f175677) {
                                if (v45 < 0) goto break_b5;
                                goto L_b72;
                            }
                        continue_b44:
                            v31 = v31 + 1;
                            v29 = v29 + 16;
                        } while ((uint64_t)v26 != v31);
                        break;
                    }
                    v30 = v30 + 16;
                }
            }
        }
    }
break_b5:
    a1->f0x8f8_32 = 0;
L_b6:
    v46 = (struct s_141088670_34 *)a1->f0x348_64;
    if (v46 != NULL) {
        v47 = (struct s_141088670_41 *)sub_144da10f0(v46->f0x9c_32);
        if (v47 != NULL) {
            v48 = (uint32_t)sub_144e92640((void *)v47 + 288, 133);
            if (v48 == -1) {
                v49 = 0;
            } else {
                v50 = v47->f0x1a4_32;
                if (v50 < 1) {
                    v49 = 0;
                } else {
                    v51 = v48 & 0xffff0000;
                    v52 = (void *)v47 + 424;
                    v53 = (void *)v47 + 428;
                    v54 = v53;
                    v55 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(v54 - 4) ^ v51) > 255) goto continue_141088b24;
                        v56 = *(uint32_u *)v54;
                        if ((v56 & 0x7fffffff) != 0x4210d548) goto continue_141088b24;
                        v57 = v56;
                    L_b87:
                        if (v57 < 0) {
                            v49 = 0;
                            break;
                        }
                        v58 = *(uint32_u *)(v52 + (v55 << 4) + 8);
                        v59 = (uint64_t)v58 & 0x1ffff;
                        if (v59 == 0x1ffff) {
                            v49 = 0;
                            break;
                        }
                        v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3));
                        if (v60 == NULL) {
                            v49 = 0;
                            break;
                        }
                        v61 = v60->f0x30_32;
                        v62 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
                        v49 = (((v58 >> 22) ^ ((v62 >> 17) & 0x3ff)) | ((v62 & v61) ^ v61)) == 0 ? v60->f0x8_32 * (uint32_t)v59 + v60->f0x0_64 : 0;
                        break;
                    continue_141088b24:
                        v55 = v55 + 1;
                        if ((uint64_t)v50 != v55) {
                            v54 = v54 + 16;
                        } else {
                            v55 = 0;
                            for (;;) {
                                if ((*(uint32_u *)(v53 - 4) ^ v51) <= 255) {
                                    v63 = *(uint32_u *)v53;
                                    if ((v63 & 0x7fffffff) == 0x6f175677) {
                                        v57 = v63;
                                        goto L_b87;
                                    }
                                }
                                v55 = v55 + 1;
                                if ((uint64_t)v50 == v55) {
                                    v49 = 0;
                                    goto break_b90;
                                }
                                v53 = v53 + 16;
                            }
                        }
                    }
                }
            }
        break_b90:
            if (v49 == (uint64_t)v1) goto L_b7;
        }
        sub_14546b690((void *)a1 + 840, 0);
        a1->f0x9fa_8 = a1->f0x9fa_8 & 0xbf;
    }
L_b7:
    a1->f0x9fb_8 = a1->f0x9fb_8 & 0xdf;
    if (sub_144dd7510(v1->f0x9c_32) != 0) {
        return;
    }
    if ((uint8_t)sub_141088f50(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v1) == 0) {
        return;
    }
    v64 = *(uint128_t *)((void *)v1 + 112);
    *(uint64_u *)&local_f0[16] = a1->f0x10_64;
    local_a8 = v64;
    sub_144dc3790(&local_a8, local_d8);
    v65 = *(float_u *)&g_14a94b7d8;
    v66 = *(uint128_t *)local_d8;
    v67 = *(float_u *)&g_14a95096c;
    v68 = a1->f0xd0_32 & 0x1fc0000;
    v69 = v65 * v65;
    v70 = 0;
    for (;;) {
        if (v70 >= (uint32_t)sub_141088f70(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v1)) {
            return;
        }
        v71 = (struct s_141088670_38 *)sub_141088f90(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v1, v70);
        if (v71 == NULL || (uint64_t)v71 == *(uint64_u *)&local_f0[16]) goto continue_b19;
        v72 = v71->f0x9c_32;
        if ((uint8_t)sub_140a394c0(v72) != 0) goto continue_b19;
        if (a1->f0x348_64 == (uint64_t)v71) {
            v73 = a1->f0x9f8_64;
            if (!((v73 >> 22) & 1)) {
                if ((v73 >> 21) & 1) {
                    *(uint64_u *)&local_f0[5] = 0;
                    *(uint64_u *)local_f0 = 0;
                    v74 = v1->f0x9c_32;
                    v75 = (uint64_t)local_f0;
                } else {
                    *(uint64_u *)&local_f0[5] = 0;
                    *(uint64_u *)local_f0 = 0;
                    v74 = v72;
                    v75 = (uint64_t)local_f0;
                }
                if ((uint8_t)sub_1451d1cf0(v74, v75) != 0) {
                    v76 = sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8), *(uint32_u *)local_f0);
                    if (v76 != 0) {
                        if ((*(uint8_t *)(v76 + 123) & 0x40) != 0 || (*(uint8_t *)(v76 + 124) & 2) != 0) goto continue_b19;
                        if ((*(uint8_t *)(v76 + 200) & 8) != 0) goto continue_b19;
                    }
                }
            }
        }
        if (v68 == 0x4c0000) {
            v77 = v69;
        } else {
            v77 = v67;
        }
        local_c8 = *(uint128_t *)((void *)v71 + 112);
        sub_144dc3790(&local_c8, &local_b8);
        v78 = v_fsub32x4(v66, local_b8);
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b19;
        v81 = (struct s_141088670_39 *)sub_144da10f0(v71->f0x9c_32);
        if (v81 == NULL) break;
        v82 = (struct s_141088670_40 *)sub_144f3ea40(v81->f0x650_64, 398);
        if (v82 != NULL && (v82->f0x9fb_8 & 2) != 0) goto continue_b19;
        if ((uint32_t)sub_140668f90(sub_140669080(v71, 0, 0)) != 4) break;
        v83 = (struct s_141088670_46 *)sub_144f3ea40(v81->f0x650_64, 137);
        if (v83 == NULL || (v83->f0xd0_32 & 0x1fc0000) != 0x2c0000 || (v83->f0x134_8 & 0x10) != 0) break;
        sub_1406d39d0(local_f0);
        if ((uint8_t)sub_1406d39f0(v71->f0x9c_32, local_f0) == 0) break;
        if (*(int8_t *)&local_f0[8] >= 0) break;
    continue_b19:
        v70 = v70 + 1;
    }
    a1->f0x9fb_8 = a1->f0x9fb_8 | 0x20;
    return;
}

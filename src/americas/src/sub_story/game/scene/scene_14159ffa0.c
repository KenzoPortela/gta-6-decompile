#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159ffa0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/peds/peds_141307b40.h"
#include "americas/src/sub_story/game/scene/scene_1415a0630.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5b6d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/network/network_145864320.h"

void sub_14159ffa0(struct s_14159ffa0_0 *a1, struct s_14159ffa0_1 *a2)
{
    uint128_t xmm6;
    struct class_14663e8b0 *v1;
    uint64_t v2, v10, v11, v12, v14, v30, v36, v41, v45, v49, v50, v55, v56, v58, v59, v60, v62, v63,
        v65, v67, v69;
    struct s_14159ffa0_32 *v3;
    uint32_t v4, v5, v6, v15, v16, v20, v21, v22, v23, v24, v26, v27, v28, v29, v37, v38, v57;
    struct s_1445e2850_0 *v7;
    int64_t v8, v48;
    struct s_14159ffa0_45 *v9;
    struct s_14159ffa0_46 *v13, *v17;
    struct s_14159ffa0_36 *v18;
    void *v19, *v32, *v34, *v64, *v68;
    struct s_14159ffa0_40 *v25;
    struct s_14159ffa0_41 *v31;
    struct s_14159ffa0_38 *v33;
    struct s_14159ffa0_43 *v35, *v40;
    struct s_14159ffa0_44 *v39;
    struct s_14159ffa0_33 *v42;
    struct s_14159ffa0_34 *v43;
    struct s_14159ffa0_35 *v44;
    struct s_14159ffa0_48 *v46;
    struct s_1458646b0_0 *v47;
    struct s_14159ffa0_49 *v51;
    struct s_14159ffa0_50 *v52;
    struct s_14159ffa0_52 *v53;
    struct s_1445e2a50_0 *v54;
    struct s_14159ffa0_51 *v61;
    struct class_14663bde0 *v66;
    struct class_14663bde0 *v70;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_80[24];
    uint8_t local_68[16];

    v1 = (struct class_14663e8b0 *)a1->f0x8_64;
    v2 = v1->f0x10_64;
    *(uint8_t *)local_80 = (uint8_t)sub_140aa0b00(24);
    *(uint8_t *)&local_80[1] = 32;
    *(uint64_u *)&local_80[8] = v2;
    *(uint64_u *)&local_80[16] = 0;
    *(ptr_u *)local_68 = local_68;
    *(uint64_u *)local_a8 = 0;
    *(ptr_u *)&local_68[8] = local_68;
    *(uint64_u *)&local_a8[8] = v2;
    v3 = (struct s_14159ffa0_32 *)a2->f0xd8_64;
    if ((void *)v3 != a2) {
        do {
            v4 = v3->f0xec_32;
            if (v4 == 0) goto continue_b3;
            v5 = v3->f0x28_32;
            v6 = v3->f0x2c_32;
            *(uint64_u *)&local_e8[40] = 0xffffffffffffffff;
            *(uint64_u *)&local_e8[32] = 0;
            *(uint64_u *)&local_e8[24] = 0xffffffffffffffff;
            *(uint32_u *)&local_e8[16] = v5;
            *(uint32_u *)local_f8 = v6;
            for (;;) {
                v7 = *(ptr_u *)local_a8;
                *(uint64_u *)local_e8 = *(uint64_u *)(v3->f0x108_64 + (*(uint64_u *)&local_e8[32] << 3));
                local_f0 = (uint64_t)v7;
                v8 = sub_1445e2850(v7, local_e8);
                if (v8 < 0) {
                    v9 = (struct s_14159ffa0_45 *)sub_140aa0ac0(local_80, 16, 16);
                    if (v9 != NULL) {
                        v9->f0x0_64 = (uint64_t)v9;
                        v9->f0x8_64 = (uint64_t)v9;
                    }
                    local_b8 = (uint64_t)v9;
                    v10 = *(uint8_t *)&local_e8[7];
                    v11 = *(uint8_t *)local_e8;
                    *(ptr_u *)local_98 = local_e8;
                    *(ptr_u *)&local_98[8] = &local_b8;
                    v12 = *(uint8_t *)&local_e8[1] + (*(uint8_t *)&local_e8[2] + (*(uint8_t *)&local_e8[3] + (*(uint8_t *)&local_e8[4] + ((uint64_t)*(uint8_t *)&local_e8[5] + 0x15148882f7c1bebb + (*(uint8_t *)&local_e8[6] + v10 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
                    sub_1445e2930(local_a8, *(uint64_u *)&local_a8[8], local_98, v11 + v12 * 0x1003f);
                    v13 = (struct s_14159ffa0_46 *)sub_140aa0b20(local_80, 24, *(uint8_t *)local_80);
                    if (v13 != NULL) {
                        v14 = *(uint64_u *)&local_e8[40];
                        v15 = *(uint32_u *)&local_e8[16];
                        v16 = *(uint32_u *)local_f8;
                        v13->f0x0_64 = *(uint64_u *)&local_e8[24];
                        v13->f0x8_64 = v14;
                        v13->f0x10_32 = v15;
                        v13->f0x14_32 = v16;
                    }
                    v17 = (struct s_14159ffa0_46 *)local_b8;
                    v13->f0x0_64 = v17->f0x0_64;
                    v13->f0x8_64 = (uint64_t)v17;
                    *(ptr_u *)(v17->f0x0_64 + 8) = v13;
                    v17->f0x0_64 = (uint64_t)v13;
                } else {
                    v18 = *(ptr_u *)(local_f0 + (v8 << 5) + 40);
                    v19 = (void *)v18->f0x8_64;
                    local_f0 = (uint64_t)v19;
                    if (v19 != v18) {
                        v20 = 0;
                        for (;;) {
                            v21 = *(uint32_u *)(local_f0 + 20);
                            if (v21 >= *(uint32_u *)&local_e8[16]) {
                                v22 = *(uint32_u *)(local_f0 + 16);
                                if (*(uint32_u *)local_f8 < v22) {
                                    v23 = *(uint32_u *)local_f8;
                                    break;
                                }
                                v24 = *(uint32_u *)&local_e8[16];
                                v25 = (struct s_14159ffa0_40 *)local_f0;
                                v26 = v22 < v24 ? v22 : v24;
                                *(uint32_u *)&local_e8[16] = v26;
                                v25->f0x10_32 = v26;
                                v27 = *(uint32_u *)local_f8;
                                v28 = v27 > v21 ? v27 : v21;
                                v29 = v20 + 1;
                                v25->f0x14_32 = v28;
                                v30 = v25->f0x8_64;
                                *(uint64_u *)&local_e8[24] = v25->f0x0_64;
                                *(uint64_u *)&local_e8[40] = v30;
                                if (v29 < 2) {
                                    v23 = v28;
                                    v20 = v29;
                                } else {
                                    v31 = *(ptr_u *)&local_e8[24];
                                    v32 = (void *)v31->f0x8_64;
                                    *(ptr_u *)(v31->f0x0_64 + 8) = v32;
                                    *(uint64_u *)v32 = v31->f0x0_64;
                                    *(uint128_u *)v31 = v_eq32x4(xmm6, xmm6);
                                    v23 = v28;
                                    v20 = v29;
                                }
                            } else {
                                v23 = *(uint32_u *)local_f8;
                            }
                            v33 = (struct s_14159ffa0_38 *)local_f0;
                            *(uint32_u *)local_f8 = v23;
                            v34 = (void *)v33->f0x8_64;
                            local_f0 = (uint64_t)v34;
                            if (v34 == v18) break;
                        }
                        *(uint32_u *)local_f8 = v23;
                        if (v20 != 0) goto L_b29;
                    }
                    v35 = (struct s_14159ffa0_43 *)sub_140aa0b20(local_80, 24, *(uint8_t *)local_80);
                    if (v35 != NULL) {
                        v36 = *(uint64_u *)&local_e8[40];
                        v37 = *(uint32_u *)&local_e8[16];
                        v38 = *(uint32_u *)local_f8;
                        v35->f0x0_64 = *(uint64_u *)&local_e8[24];
                        v35->f0x8_64 = v36;
                        v35->f0x10_32 = v37;
                        v35->f0x14_32 = v38;
                    }
                    v39 = (struct s_14159ffa0_44 *)local_f0;
                    v35->f0x8_64 = *(uint64_u *)v39->f0x8_64;
                    v40 = (struct s_14159ffa0_43 *)v39->f0x0_64;
                    v35->f0x0_64 = (uint64_t)v40;
                    v40->f0x8_64 = (uint64_t)v35;
                    v39->f0x0_64 = (uint64_t)v35;
                }
            L_b29:
                v41 = *(uint64_u *)&local_e8[32] + 1;
                *(uint64_u *)&local_e8[32] = v41;
                if (v41 == v4) break;
            }
        continue_b3:
            v3 = (struct s_14159ffa0_32 *)v3->f0xd8_64;
        } while ((void *)v3 != a2);
        v2 = v1->f0x10_64;
    }
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = v2;
    v42 = (struct s_14159ffa0_33 *)a1->f0x10_64;
    local_b8 = v1->f0x58_64;
    v43 = (struct s_14159ffa0_34 *)a1->f0x18_64;
    v43->f0x20_32 = v42->f0x120_32;
    v43->f0x24_32 = 0;
    if (v1->f0xf4_32 != 0) {
        v44 = *(ptr_u *)local_a8;
        *(ptr_u *)local_f8 = (void *)v42 + 280;
        local_f0 = (uint64_t)v1 + 248;
        *(uint64_u *)&local_e8[16] = 0x15148882f7c1bebb;
        v45 = 0;
        for (;;) {
            sub_140784570(local_98);
            sub_140bd43b0(&local_b8, local_98);
            v46 = *(ptr_u *)(sub_141307c00(local_f0, *(uint32_u *)&local_98[8]) + 88);
            v47 = *(ptr_u *)local_e8;
            local_b0 = (uint64_t)v46;
            if ((int64_t)sub_1458646b0(v47, &local_b0) < 0 && v46->f0x48_64 != (uint64_t)v46 + 64) {
                v48 = sub_1445e2850(v44, &local_b0);
                if (v48 >= 0) {
                    v49 = v48 << 5;
                    v50 = (((uint64_t)v46 >> 8) & 0xff) + ((((uint64_t)v46 >> 16) & 0xff) + ((((uint64_t)v46 >> 24) & 0xff) + ((((uint64_t)v46 >> 32) & 0xff) + ((((uint64_t)v46 >> 40) & 0xff) + *(uint64_u *)&local_e8[16] + ((((uint64_t)v46 >> 48) & 0xff) + ((uint64_t)v46 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
                    sub_1458645b0(local_e8, *(uint64_u *)&local_e8[8], &local_b0, ((uint64_t)v46 & 0xff) + v50 * 0x1003f);
                    v51 = *(ptr_u *)((void *)v44 + v49 + 40);
                    v52 = (struct s_14159ffa0_50 *)v51->f0x8_64;
                    *(ptr_u *)&local_e8[40] = v51;
                    if ((void *)v52 != v51) {
                        v53 = (struct s_14159ffa0_52 *)v1->f0x18_64;
                        *(uint64_u *)&local_e8[32] = *(uint32_u *)(*(uint64_u *)(v53->f0x18_64 + 304) + (uint64_t)v53->f0x20_32 * 80 + 40) + v45;
                        do {
                            v54 = *(ptr_u *)local_f8;
                            v55 = v52->f0x10_64;
                            v56 = v42->f0x120_64 + 1;
                            *(uint32_u *)&local_e8[24] = v46->f0x28_32;
                            sub_1445e2a50(v54, v54, v56);
                            v57 = *(uint32_u *)&local_e8[24];
                            v58 = *(uint64_u *)&local_e8[32];
                            v59 = v42->f0x118_64 + v42->f0x120_64 * 24;
                            *(uint64_u *)(v59 - 24) = v55;
                            *(uint32_u *)(v59 - 16) = v57;
                            *(uint64_u *)(v59 - 8) = v58;
                            v60 = a1->f0x18_64 + 36;
                            *(uint32_u *)v60 = *(uint32_u *)v60 + 1;
                            v52 = (struct s_14159ffa0_50 *)v52->f0x8_64;
                        } while ((uint64_t)v52 != *(uint64_u *)&local_e8[40]);
                    }
                }
            }
            v45 = v45 + 1;
            if (v45 >= v1->f0xf4_32) break;
        }
        v61 = *(ptr_u *)local_e8;
        if (v61 != NULL) {
            v62 = v61->f0x8_64;
            v63 = v62 + 1;
            v64 = (void *)v61 + 16;
            v65 = v63 + (v62 == -1);
            do {
                if (*(uint64_u *)v64 != -2) {
                    *(uint64_u *)v64 = 0xfffffffffffffffe;
                }
                v64 = v64 + 24;
                v65 = v65 - 1;
            } while (v65 != 0);
            v66 = *(ptr_u *)&g_14abcc310;
            v66->vt->vf12__purecall(v66, v61, v63);
        }
    } else {
        v44 = *(ptr_u *)local_a8;
    }
    if (v44 == NULL) {
        sub_1415a0630(local_80);
        return;
    }
    v67 = v44->f0x8_64;
    v68 = (void *)v44 + 16;
    v69 = v67 + 1 + (v67 == -1);
    do {
        if (*(uint64_u *)v68 != -2) {
            *(uint64_u *)v68 = 0xfffffffffffffffe;
        }
        v68 = v68 + 32;
        v69 = v69 - 1;
    } while (v69 != 0);
    v70 = *(ptr_u *)&g_14abcc310;
    v70->vt->vf12__purecall(v70, v44);
    sub_1415a0630(local_80);
    return;
}

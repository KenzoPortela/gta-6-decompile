#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/camera/camera_1406033b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1409824a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6da90.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/peds/peds_1410ea5c0.h"
#include "americas/src/sub_story/game/peds/peds_141246180.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/network/network_14172cfb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141983890.h"
#include "americas/src/sub_story/game/peds/peds_141a35660.h"
#include "americas/src/sub_story/game/peds/peds_1420afe40.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/peds/peds_1439ab430.h"
#include "americas/src/sub_story/game/peds/peds_1440f66b0.h"
#include "americas/src/sub_story/game/scene/scene_144118450.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_1457183d0.h"

int32_t sub_140dd4cc0(struct s_140dd4cc0_0 *a1, void *a2, uint64_t a3, struct s_140dd4cc0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    struct s_140dd4cc0_33 *v1;
    struct s_140dd4cc0_34 *v2, *v25;
    struct s_140dd4cc0_35 *v3;
    struct s_140dd4cc0_36 *v4;
    uint32_t v5, v18, v23, v35, v46, v47, v52, v55, v63, v65, v66, v69, v83, v106;
    uint8_t v6, v12, v16, v17, v20, v22, v27, v40, v42, v91;
    void *v7, *v10, *v58, *v67, *v72, *v74;
    uint64_t v8, v9, v11, v19, v24, v26, v31, v32, v33, v34, v41, v45, v48, v49, v50, v53, v54, v71;
    bool v13, v14;
    struct s_140dd4cc0_37 *v15;
    struct s_140dd4cc0_47 *v21;
    struct s_140dd4cc0_49 *v28;
    struct s_140dd4cc0_50 *v29;
    struct s_140dd4cc0_51 *v30;
    struct s_140dd4cc0_48 *v36;
    uint128_t v37, v38, v39, v60, v73, v75, v76, v79, v80, v85, v87, v88, v89, v92, v93, v94;
    struct s_140dd4cc0_41 *v43;
    struct s_140dd4cc0_42 *v44;
    struct s_140dd4cc0_43 *v51;
    struct s_140dd4cc0_40 *v56;
    struct s_140dd61d0_0 *v57;
    struct s_140dd4cc0_52 *v59;
    struct s_140dd4cc0_53 *v61;
    struct s_140dd4cc0_54 *v62;
    struct s_140dd4cc0_55 *v64;
    struct s_1440f66b0_3 *v68;
    struct s_140dd4cc0_38 *v70;
    int32_t v77, v81;
    float v78, v82, v84, v86, v90, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v107;
    struct s_140dd4cc0_39 *v108;
    uint32_t local_17c;
    uint64_t local_178;
    uint32_t local_16c;
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[4];
    uint8_t local_154[12];
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_140dd4cc0_33 *)a5;
    *(uint64_u *)&local_148[24] = a3;
    v2 = (struct s_140dd4cc0_34 *)a1->f0x8_64;
    v3 = (struct s_140dd4cc0_35 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)v1->f0x0_64 + ((uint64_t)v1->f0x8_32 << 6) + 32));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_140dd4cc0_36 *)a6;
    v5 = a4->f0x4c_32;
    v6 = 1;
    if (v5 == 0) {
        local_178 = 0;
        rbp = 0xffffffff;
    } else {
        v7 = (void *)a4->f0x50_64;
        if (*(uint64_u *)v7 != (uint64_t)v3) {
            v8 = (uint64_t)v5 - 1;
            v9 = 0;
            v10 = v7 + 32;
            while (v8 != v9) {
                v9 = v9 + 1;
                if (*(uint64_u *)v10 == (uint64_t)v3) {
                    v6 = v9 >= v5;
                    goto L_b4;
                }
                v10 = v10 + 32;
            }
            local_178 = 0;
            rbp = 0xffffffff;
            goto L_b56;
        }
        v9 = 0;
        v6 = 0;
    L_b4:
        v11 = (uint64_t)a4 + v9 + 568;
        v12 = atomic_cas8(v11, 0, 1);
        v13 = v12 == 0;
        v14 = (uint8_t)-v12 == 0;
        if ((uint8_t)(v13 ? 0 : (uint64_t)v12) == 1) {
            return 0;
        }
        rbp = (uint32_t)v9;
        v15 = v7 + (rbp << 5) + 8;
        if (!v14) {
            v16 = v3->f0x30_8;
            if (v16 != 2) {
                rbp = 0;
                v17 = v16;
                goto L_b12;
            }
            v6 = 0;
            goto L_b45;
        }
        local_178 = (uint64_t)v15;
    }
L_b56:
    v18 = v3->f0x9c_32;
    *(uint32_u *)local_160 = v18;
    v19 = sub_144de6230(v18);
    if (__builtin_expect(!!(((v19 != (uint64_t)v2) | (v19 == 0)) == 0), 1)) {
        *(uint8_t *)((void *)a4 + (int32_t)rbp + 568) = 2;
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v20 = v3->f0x30_8;
    local_168 = (uint64_t)a2;
    if (__builtin_expect(!!(v20 != 2), 0)) {
        if (v20 == 3) {
            if ((uint8_t)sub_140dd5de0(a1, v3) == 0) {
                v21 = (struct s_140dd4cc0_47 *)local_178;
                *(uint32_u *)local_160 = 0;
                v22 = 0;
                v23 = 1;
                goto L_b67;
            }
            v24 = sub_1416b2240(v2, v3, sub_144f3e740(v2, 0), 0, 3, 1, 0);
            v25 = (struct s_140dd4cc0_34 *)a1->f0x8_64;
            local_17c = v24;
            v26 = sub_140dd5bc0(v25->f0x9c_32, (uint32_t)v24);
            v22 = 1;
            if ((uint8_t)v26 != 0) {
                v21 = (struct s_140dd4cc0_47 *)local_178;
                *(uint32_u *)local_160 = (v26 & 0xffffffffffffff00) | 1;
                v21->f0x10_8 = v21->f0x10_8 | 0x10;
                v23 = local_17c;
                goto L_b67;
            }
            *(uint32_u *)local_160 = (v26 & 0xffffffffffffff00) | 1;
            v21 = (struct s_140dd4cc0_47 *)local_178;
            v23 = local_17c;
            goto L_b67;
        }
        if (__builtin_expect(!!(v20 != 4), 0)) {
            local_17c = 1;
            *(uint32_u *)local_160 = 0;
            v27 = 0;
        } else {
            if (__builtin_expect(!!(v4->f0x10_64 == 0), 0)) {
                if ((uint8_t)sub_140ce1d90(v3) != 0) {
                    *(uint8_t *)((void *)a4 + (int32_t)rbp + 568) = 2;
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140dd6230(a1, v3) == 0), 0)) {
                *(uint8_t *)((void *)a4 + (int32_t)rbp + 568) = 2;
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v28 = (struct s_140dd4cc0_49 *)sub_144fbbe70(*(uint32_u *)local_160);
            if (v28 == NULL) {
                local_16c = 0;
            } else if ((uint8_t)sub_140a6da90(v28->f0x40_64) == 0) {
                local_16c = 0;
            } else if ((uint8_t)sub_140c83910(v28->f0x8_64) != 0) {
                local_16c = 0;
            } else {
                v29 = (struct s_140dd4cc0_50 *)a5;
                local_d8 = *(uint128_t *)(*(uint64_u *)v29->f0x0_64 + ((uint64_t)v29->f0x8_32 << 6));
                if ((uint8_t)sub_140dd5d30(v28, &local_d8) == 0) {
                    *(uint8_t *)((void *)a4 + (int32_t)rbp + 568) = 2;
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                v30 = (struct s_140dd4cc0_51 *)local_178;
                v30->f0x10_8 = v30->f0x10_8 | 0x10;
                local_16c = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
            }
            *(uint32_u *)local_160 = 0;
            v31 = sub_1457183d0(v2, v3, sub_144f3e740(v2, 0), 0, 0);
            v4 = (struct s_140dd4cc0_36 *)a6;
            v27 = local_16c;
            local_17c = v31;
        }
    } else {
        *(uint32_u *)local_154 = 0xffffffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint128_t *)local_148 = 0;
        }
        sub_14050e120(local_148, &g_149a631c0);
        *(uint8_t *)&local_148[9] = *(uint8_t *)&local_148[9] | 0x10;
        local_c8 = *(uint128_t *)local_148;
        if ((uint8_t)sub_140dd5c50(a1, v3, local_154, &local_c8) != 0) {
            v32 = *(uint32_u *)local_154;
        } else {
            v33 = local_178 + 16;
            *(uint8_t *)v33 = *(uint8_t *)v33 | 8;
            v32 = 1;
        }
        local_17c = v32;
        *(uint32_u *)local_160 = (v32 & 0xffffffffffffff00) | 1;
        v27 = 0;
    }
    v34 = sub_140dd58e0(v3, v2);
    v35 = *(uint8_t *)local_160;
    *(uint32_u *)local_160 = 0;
    v22 = v27 != 0 ? 1 : ((uint8_t)v34 != 0 ? 1 : v35);
    v21 = (struct s_140dd4cc0_47 *)local_178;
    v23 = local_17c;
L_b67:
    v21->f0x0_8 = v22;
    v36 = (struct s_140dd4cc0_48 *)a5;
    v21->f0xc_32 = v23;
    v37 = v_fsub32x4(*(uint128_t *)local_168, *(uint128_u *)(*(uint64_u *)v36->f0x0_64 + ((uint64_t)v36->f0x8_32 << 6)));
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v21->f0x4_32 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    *(uint32_u *)local_148 = 0xbf800000;
    v40 = v3->f0x30_8;
    local_108 = *(uint128_t *)((void *)v3 + 112);
    v41 = sub_140dd5ae0(v2, v40, &local_108, local_148);
    v15 = (struct s_140dd4cc0_37 *)local_178;
    v15->f0x1_8 = v41;
    v15->f0x8_32 = *(uint32_u *)local_148;
    *(uint8_t *)((void *)a4 + (int32_t)rbp + 568) = 2;
    v42 = v3->f0x30_8;
    v17 = v42;
    if (__builtin_expect(!!(*(uint8_t *)local_160 != 0), 0)) {
        a2 = (void *)local_168;
        goto L_b53;
    }
    a2 = (void *)local_168;
    if (v42 != 2) goto L_b53;
L_b45:
    v43 = (struct s_140dd4cc0_41 *)a5;
    v44 = *(ptr_u *)&g_14a9b33c0;
    *(ptr_u *)&local_154[4] = v2;
    local_178 = (uint64_t)v15;
    local_168 = (uint64_t)a2;
    v45 = *(uint64_u *)v43->f0x0_64 + ((uint64_t)v43->f0x8_32 << 6);
    v46 = *(uint32_u *)(v45 + 12);
    v47 = *(uint32_u *)(v45 + 28);
    v48 = v44->f0x18_32;
    *(uint64_u *)local_160 = v48;
    rbp = (((uint64_t)v46 << 32) | v47) & v44->f0x10_64;
    if (rbp >= v48) {
        v49 = 0;
    } else {
        v49 = rbp;
    }
    v50 = v44->f0x1c_32;
    v51 = (struct s_140dd4cc0_43 *)v44->f0x20_64;
    v52 = *(uint32_u *)((void *)v51 + v49 * v50 + 64);
    v53 = sub_144dd7660(v52, 2);
    v17 = 2;
    if (!((uint8_t)v53 != 0)) {
        v15 = (struct s_140dd4cc0_37 *)local_178;
        if ((v47 & 0x88000000) == 0) {
            if (rbp >= *(uint64_u *)local_160) {
                if ((v51->f0x88_8 & 2) != 0) {
                    rbp = 0;
                    goto L_b76;
                }
                v54 = 0;
            } else {
                if ((*(uint8_t *)((void *)v51 + rbp * v50 + 136) & 2) != 0) goto L_b76;
                v54 = rbp;
            }
            if ((*(uint8_t *)((void *)v51 + v54 * v50 + 136) & 4) == 0) {
                a2 = (void *)local_168;
                v4 = (struct s_140dd4cc0_36 *)a6;
                v2 = *(ptr_u *)&local_154[4];
                goto L_b53;
            }
        }
        if (rbp >= *(uint64_u *)local_160) {
            rbp = 0;
        }
    L_b76:
        if (!((v47 >> 26) & 1)) {
            rbp = rbp * v50;
            if ((*(uint32_u *)((void *)v51 + rbp + 136) & 1) == 0) {
                a2 = (void *)local_168;
                v4 = (struct s_140dd4cc0_36 *)a6;
                v2 = *(ptr_u *)&local_154[4];
                goto L_b53;
            }
        }
        v4 = (struct s_140dd4cc0_36 *)a6;
        a2 = (void *)local_168;
        v2 = *(ptr_u *)&local_154[4];
        a4->f0x39_8 = 1;
    } else {
        v15 = (struct s_140dd4cc0_37 *)local_178;
        a2 = (void *)local_168;
        v4 = (struct s_140dd4cc0_36 *)a6;
        v2 = *(ptr_u *)&local_154[4];
    }
L_b53:
    if (v6 != 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
L_b12:
    v55 = (rbp & 0xffffffffffffff00) | 1;
    if (v15->f0x0_8 != 1) {
        return v55;
    }
    *(uint8_t *)local_160 = v15->f0x10_8;
    if (v17 != 3) {
        if (v17 != 2) {
            local_16c = v15->f0xc_32;
        } else {
            local_178 = (uint64_t)v15;
            if ((uint8_t)sub_140dd5890(v2, v3) == 0) {
                return v55;
            }
            v56 = (struct s_140dd4cc0_40 *)sub_144da6540(v2->f0x9c_32);
            if (v56 == NULL) {
                v57 = NULL;
            } else {
                v57 = (struct s_140dd61d0_0 *)v56->f0x10d0_64;
            }
            v58 = (void *)a1 + 5632;
            if (__builtin_expect(!!((uint8_t)sub_145311e80(v58) != 0), 1)) {
                if (sub_144dd0bd0(a1->f0x1628_32) == (uint64_t)v3) {
                    if ((uint8_t)sub_140dd61d0(v57, __noarg) != 0) {
                        v59 = (struct s_140dd4cc0_52 *)local_178;
                        local_168 = (uint64_t)a2;
                        *(uint32_u *)local_158 = ((uint64_t)v59 & 0xffffffffffffff00) | ((v59->f0x10_8 >> 3) & 1);
                        sub_144fa06a0(v58, local_148);
                        v60 = *(uint128_t *)local_148;
                        v61 = (struct s_140dd4cc0_53 *)sub_1450e1520(v2->f0x9c_32);
                        local_16c = 1;
                        local_17c = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        if (v61 != NULL) {
                            v62 = (struct s_140dd4cc0_54 *)v61->f0x88_64;
                            if (v62 != NULL) {
                                v63 = v62->f0x18_32;
                                if (v63 != 0x1ffff) {
                                    v64 = *(ptr_u *)&g_14abbe2e8;
                                    v65 = v63 & 0x1ffff;
                                    v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                                    if ((~v66 & v64->f0x30_32) == 0) {
                                        if ((v66 & 0x7fe0000) == (v63 & 0xfffe0000)) {
                                            v67 = (void *)v64->f0x0_64;
                                            if (__builtin_expect(!!(v67 != NULL), 0)) {
                                                v68 = (struct s_1440f66b0_3 *)sub_144eaa5a0(*(uint32_u *)(v67 + v65 * v64->f0x8_32 + 156));
                                                if (v68 != NULL) {
                                                    local_e8 = v60;
                                                    sub_1440f66b0(a1, local_148, &local_e8, v68);
                                                    v60 = *(uint128_t *)local_148;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v15 = (struct s_140dd4cc0_37 *)local_178;
                        a2 = (void *)local_168;
                        goto L_b16;
                    }
                }
            }
            v15 = (struct s_140dd4cc0_37 *)local_178;
            if ((v15->f0x10_8 & 8) != 0) {
                return v55;
            }
            local_16c = 1;
        }
        local_17c = 0;
        *(uint32_u *)local_158 = 0;
        v60 = 0;
    } else if (sub_144e58980(v3->f0x9c_32) != 0) {
        v69 = v15->f0xc_32;
        local_17c = 0;
        *(uint32_u *)local_158 = 0;
        local_16c = v69;
        v60 = 0;
    } else {
        local_16c = 1;
        local_17c = 0;
        *(uint32_u *)local_158 = 0;
        v60 = 0;
    }
L_b16:
    v70 = (struct s_140dd4cc0_38 *)a5;
    v71 = v70->f0x8_64;
    v72 = (void *)v70->f0x0_64;
    if ((uint8_t)sub_140dd5930(v2, v72, v71, v3, a1->f0xf80_64, v15->f0x1_8, v15->f0x8_32) == 0) {
        return v55;
    }
    v73 = *(uint128_t *)(*(uint64_u *)v72 + ((uint64_t)(uint32_t)v71 << 6));
    v74 = *(ptr_u *)&local_148[24];
    v75 = *(uint128_t *)a2;
    local_f8 = v73;
    local_118 = v75;
    local_128 = *(uint128_t *)v74;
    v76 = sub_140dd59f0(&local_118, &local_128, &local_f8);
    v77 = v15->f0xc_32;
    if (v77 < 0) {
        v78 = 0.0f;
    } else {
        ((void (*)(FD_ANYARGS))sub_140dd5860)(  &v79);
        v78 = f32_max_x86(as_f32((uint32_t)v79) - as_f32((uint32_t)sub_140dd5870((uint32_t)v77)), 0.0f);
    }
    ((void (*)(FD_ANYARGS))sub_140dd5860)(  &v80);
    v81 = local_16c;
    if (v81 < 0) {
        v82 = 0.0f;
    } else {
        v82 = f32_max_x86(as_f32((uint32_t)v80) - as_f32((uint32_t)sub_140dd5870((uint32_t)v81)), 0.0f) * 0.5f;
    }
    v83 = local_17c;
    if ((uint8_t)v83 != 0) {
        v84 = v15->f0x4_f32;
        v85 = *(uint128_t *)a2;
        if (!(v84 > 0.0f)) {
            v86 = 0.0f;
        } else {
            v87 = v_fsub32x4(v85, v73);
            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))) / v84;
            v86 = as_f32((uint32_t)~(int32_t)-(int32_t)(v90 < 1.0f) & as_u32(f32_fma(f32_min_x86(2.0f, v90), 0.5f, -0.5f)));
        }
        v91 = local_17c;
    } else {
        v85 = *(uint128_t *)a2;
        v86 = 0.0f;
        v91 = v83;
    }
    v92 = v_fsub32x4(v85, v73);
    v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) + -6.25f;
    if (v95 != 0.0f) {
        v96 = v95 * 0.006666667f;
        v97 = as_f32((uint32_t)~(int32_t)-(int32_t)(v96 < 0.0f) & as_u32(f32_min_x86(1.0f, v96) * 0.25f));
    } else {
        v97 = 0.0f;
    }
    v98 = as_f32((uint32_t)v76) + -0.005f;
    v99 = 1.0f / as_f32((uint32_t)v80);
    if (v98 != 0.0f) {
        v100 = v98 * 22.222221f;
        v101 = as_f32((uint32_t)~(int32_t)-(int32_t)(v100 < 0.0f) & as_u32(f32_min_x86(1.0f, v100)));
    } else {
        v101 = 0.0f;
    }
    v102 = v97 * v101;
    v103 = v78 * v99;
    v104 = v82 * v99;
    if (a1->f0xf80_64 != (uint64_t)v3) {
        v105 = 1.0f;
    } else {
        v106 = a1->f0xfec_32;
        if (!(v106 == 0)) {
            v105 = *(float_u *)(g_14617a738 + ((uint64_t)((uint32_t)sub_144dc06d0(v106, *(uint32_u *)&g_14a943768) < 750) << 2));
        } else {
            v105 = 1.0f;
        }
    }
    v107 = v105 * (v103 + as_f32((uint32_t)v76) + (v104 + v86) + v102);
    if (!(v4->f0x18_f32 > v107)) {
        return v55;
    }
    v4->f0x10_64 = (uint64_t)v3;
    v4->f0x18_f32 = v107;
    *(uint8_t *)local_160 = *(uint8_t *)local_160 & 0x10;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v60, 0)) & 7) == 0) {
        v108 = (struct s_140dd4cc0_39 *)a5;
        v60 = *(uint128_t *)(*(uint64_u *)v108->f0x0_64 + ((uint64_t)v108->f0x8_32 << 6));
    }
    *(uint128_t *)v4 = v60;
    v4->f0x1c_8 = (v91 << 2) | *(uint8_t *)local_158 | (v4->f0x1c_8 & 0xea) | *(uint8_t *)local_160;
    return v55;
}

void sub_140dd5860(void)
{
    sub_140dd5870(5); return;
}

float sub_140dd5870(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 5), 0)) {
        return 1.0f;
    }
    return *(float_u *)(g_14641ae08 + ((uint64_t)a1 << 2));
}

int8_t sub_140dd5890(struct s_140dd5890_0 *a1, struct s_1406033b0_0 *a2)
{
    uint8_t v1;
    struct s_140dd5890_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!((uint8_t)sub_140ce1b00(a1, a2) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140dd5890_32 *)sub_1450bd950(a1->f0x9c_32);
        v1 = 1;
        if (__builtin_expect(!!(v2 != NULL && (int8_t)v2->f0x10_8 < 0), 0)) {
            v3 = sub_1439ab430(v2);
            v1 = v3 != (uint64_t)a2;
        }
    }
    return v1;
}

int32_t sub_140dd58e0(struct s_140dd58e0_0 *a1, struct s_140dd5c00_1 *a2)
{
    struct s_140dd5c00_0 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140dd5c00_0 *)sub_144fa0d70(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_140dd5c00(v1, a2);
    }
    if (a1->f0x30_8 == 3) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_140dd5930(struct s_140dd5930_0 *a1, void *a2, uint32_t a3, struct s_140dd5930_3 *a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint64_t rsi;
    float v1, v6, v7;
    void *v2;
    uint32_t v3, v4;
    struct s_140dd5930_32 *v5;

    v1 = as_f32(a7);
    v2 = (void *)a5;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((!(((uint32_t)28 >> (a4->f0x30_32 & 0x1f)) & 1) | (a6 ^ 1)) != 0) {
        return v3;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_140dd5930_32 *)sub_144dd1230(v4);
    if (v5 != NULL) {
        v6 = v5->f0x44_f32;
        if (v6 == 1.0f) {
            return v3;
        }
    }
    if ((uint8_t)sub_1420afe40(v4) != 0) {
        v7 = 0.075f;
    } else {
        v7 = 0.0f;
    }
    if (v2 == a4) {
        v7 = v7 + 0.075f;
    }
    if (__builtin_expect(!!(v1 > v7 + *(float_u *)(*(uint64_u *)a2 + ((uint64_t)a3 << 6) + 8)), 0)) {
        v3 = 0;
    }
    return v3;
}

float sub_140dd59f0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, v1), v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = rcpps(v7);
    v9 = v_fmuladd32x4(v2, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    local_48 = *(uint128_t *)a3;
    sub_140082ad0(&local_60, &local_48);
    local_58 = v9;
    sub_140082ad0(&local_68, &local_58);
    v10 = v_fsub32x4((uint128_t)local_60, (uint128_t)local_68);
    v11 = v_fmul32x4(v10, v10);
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) * 100.0f;
}

int8_t sub_140dd5ae0(struct s_140dd5ae0_0 *a1, uint8_t a2, void *a3, void *a4)
{
    uint128_t v1;
    struct s_140dd5ae0_32 *v2;
    float v3;
    uint64_t v4;
    uint128_t local_98;
    uint32_t local_64;
    uint8_t local_60[8];
    uint128_t local_58;
    uint8_t local_48[16];

    if (!(((uint32_t)28 >> ((uint32_t)a2 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    v2 = (struct s_140dd5ae0_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x44_f32;
        if (__builtin_expect(!!(v3 == 1.0f), 0)) {
            return 0;
        }
    }
    local_64 = 0;
    sub_145362750(local_60);
    local_58 = v1;
    sub_144dc3790(&local_58, local_48);
    local_98 = 0;
    v4 = sub_144f413e0(local_48, &local_64, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_60, 0);
    if ((uint32_t)v4 != 0) {
        *(uint32_u *)a4 = local_64;
        return 1;
    }
    return 0;
}

int8_t sub_140dd5bc0(uint32_t a1, int32_t a2)
{
    struct s_140dd5bc0_32 *v1;
    struct s_140dd5bc0_33 *v2;

    v1 = (struct s_140dd5bc0_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_140dd5bc0_33 *)v1->f0x1078_64;
        if (((a2 > 1) | (v2 == NULL)) == 0) {
            if ((int32_t)v2->f0x198_32 > 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140dd5c00(struct s_140dd5c00_0 *a1, struct s_140dd5c00_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0xf8_8 == 0), 1)) {
        if (a2 != NULL) {
            v1 = sub_144da28f0(a2->f0x9c_32);
            if ((uint8_t)v1 != 0) {
                if (__builtin_expect(!!((a1->f0x10_8 & 0x20) != 0), 1)) {
                    return (v1 & 0xffffffffffffff00) | 1;
                }
            }
        }
        return sub_144118570(a1, a2);
    }
    return 0;
}

int32_t sub_140dd5c50(struct s_140dd5c50_0 *a1, struct s_140dd5c50_1 *a2, void *a3, void *a4)
{
    struct s_140dd5c50_1 *v1;
    struct s_140dd5c50_32 *v2;
    void *v3;
    uint64_t v4;
    struct s_140dd6580_1 *v5;
    uint32_t local_5c;
    uint128_t local_58;

    *(uint32_u *)a3 = 0xffffffff;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144dd0b00(a2) != 0), 0)) {
        v1 = (struct s_140dd5c50_1 *)sub_144e72cf0(a2->f0x9c_32);
        a2 = v1 != NULL ? v1 : a2;
    }
    v2 = (struct s_140dd5c50_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2 + 64;
    v4 = 0;
    for (;;) {
        if ((uint32_t)v4 >= (uint32_t)sub_144db6280(v2->f0x8_64)) break;
        v5 = (struct s_140dd6580_1 *)sub_144db6390(v3, (uint32_t)v4);
        if (v5 == NULL) goto continue_b6;
        local_5c = 0xffffffff;
        local_58 = *(uint128_u *)a4;
        if ((uint8_t)sub_140dd6580(a1->f0x8_64, v5, &local_5c, &local_58) != 0) {
            *(uint32_u *)a3 = local_5c;
            return (v4 & 0xffffffffffffff00) | 1;
        }
    continue_b6:
        v4 = (uint32_t)v4 + 1;
    }
    return 0;
}

int8_t sub_140dd5d30(struct s_140dd5d30_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_28;

    ((void (*)(FD_ANYARGS))sub_140dd5d70)(*(uint16_u *)(a1->f0x40_64 + 32),   &v1);
    local_28 = *(uint128_t *)a2;
    return sub_140dd5d90(a1, &local_28, v1);
}

void sub_140dd5d70(uint64_t a1)
{
    return;
}

int8_t sub_140dd5d90(struct s_1409824a0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t local_48;
    uint8_t local_38[16];

    sub_1409824a0(a1, local_38);
    local_48 = *(uint128_t *)a2;
    return sub_140dd6320(a1, &local_48, local_38, a3);
}

int32_t sub_140dd5de0(struct s_140dd5de0_0 *a1, struct s_140dd5de0_1 *a2)
{
    struct s_140dd5de0_32 *v1;
    uint64_t v2, v10, v13, v20, v26, v28, v30;
    uint32_t v3, v12, v21;
    struct s_140dd5de0_39 *v4;
    struct s_140dd5de0_40 *v5;
    struct s_140dd5de0_41 *v6;
    struct s_140dd5de0_42 *v7;
    void *v8;
    uint8_t v9, v11, v15, v24;
    struct s_140dd5de0_43 *v14;
    uint128_t v16, v17, v18, v31, v32, v33;
    struct s_140dd5de0_34 *v19;
    struct s_140dd5de0_35 *v22;
    float v23;
    struct s_141246180_2 *v25;
    struct s_140dd5de0_36 *v27;
    int32_t v29;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_140dd5de0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_144ebbeb0(a2) == 0), 0)) {
        return 0;
    }
    sub_140cad6d0(v1, a2, 1, 0, 0, 0, 1, 1, 1, 1);
    if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) != 0) {
        return 0;
    }
    v2 = sub_144fe0120(v1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 != 0) {
        v4 = (struct s_140dd5de0_39 *)sub_144da6540(v3);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = NULL;
        } else {
            v5 = (struct s_140dd5de0_40 *)v4->f0x1080_64;
        }
        v6 = (struct s_140dd5de0_41 *)sub_144da6540(v3);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = NULL;
        } else {
            v7 = (struct s_140dd5de0_42 *)v6->f0x1078_64;
        }
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v8 = NULL;
        } else {
            v8 = (void *)v5->f0xe0_64;
        }
        v9 = v8 != a2;
        if (v7 == NULL) {
            v10 = __clobbered_rdx;
            v11 = v9;
        } else {
            v12 = v7->f0x1a0_32 + v7->f0x1ac_32;
            v10 = v12;
            v11 = (v12 != 0) & v9;
        }
        v13 = sub_144e58940(v3);
        if (((v13 != 0) & (v13 == sub_144e58940(a2->f0x9c_32))) != 0) {
            return 0;
        }
        if (v11 != 0) {
            return 0;
        }
    } else {
        v10 = __clobbered_rdx;
    }
    if ((uint8_t)sub_140dd61d0(*(uint64_u *)(sub_144da6540(v3) + 4304), v10) != 0) {
        if ((uint8_t)sub_145311e80((void *)a1 + 5632) != 0) {
            v14 = (struct s_140dd5de0_43 *)sub_144dd7510(a2->f0x9c_32);
            if (v14 != NULL) {
                v15 = v14->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v15, v14->f0x9c_32, &local_5c) == 0) {
                    v16 = 0;
                } else {
                    v16 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v15 << 3)) + 8) + ((uint64_t)local_5c << 4));
                }
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 25.0f) {
                    return 0;
                }
            }
        }
    }
    v19 = (struct s_140dd5de0_34 *)sub_144dd1230(v1->f0x9c_32);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v20 = 1.0f == v19->f0x44_f32;
    }
    v21 = a2->f0x9c_32;
    v22 = (struct s_140dd5de0_35 *)sub_144dd1230(v21);
    if (v22 != NULL) {
        v23 = v22->f0x44_f32;
        v24 = (uint8_t)v20 | (f32_lessgreater(v23, 1.0f) | f32_unordered(v23, 1.0f));
        v20 = (v20 & 0xffffffffffffff00) | v24;
        if (v24 == 0) {
            if ((uint8_t)sub_1420afe40(v21) == 0) {
                return 0;
            }
        }
    }
    v25 = (struct s_141246180_2 *)sub_144f3e740(v1, 0);
    v26 = (v20 & 0xffffffffffffff00) | 1;
    if (v25 == NULL) {
        return v26;
    }
    v27 = (struct s_140dd5de0_36 *)sub_1400519f0(a1->f0xf80_64);
    if (__builtin_expect(!!((((void *)v27 == a2) | (v27 == NULL)) == 0), 1)) {
        v28 = sub_1416b2240(v1, v27, v25, 0, 3, 1, 0);
        v29 = (uint32_t)sub_1416b2240(v1, a2, v25, 0, 3, 1, 0);
        if (v29 < (int32_t)v28) {
            return 0;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v27->f0x20_64 + 612)) == 0) {
            v26 = 0;
        } else {
            v30 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
            if (v29 <= 1 && (uint8_t)v30 == 0) {
                return 0;
            }
            v26 = 0;
        }
    }
    if ((uint8_t)sub_141246180(v1, a2, v25) == 0) {
        return (v26 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450a0e20(a2, v1) != 0), 0)) {
        return (v26 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14172cfb0(a2->f0x20_64, a2->f0x9c_32) == 0) {
        v26 = 0;
    } else {
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a2,   &v31);
        v32 = *(uint128_t *)((void *)a2 + 112);
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_58 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
        if (0.0025f >= as_f32((uint32_t)sub_142b1daf0(&local_58, v31))) {
            return 0;
        }
        v26 = 0;
    }
    return (v26 & 0xffffffffffffff00) | 1;
}

int8_t sub_140dd61d0(struct s_140dd61d0_0 *a1, uint64_t a2)
{
    struct s_140dd61d0_32 *v1;
    uint64_t v2, v4, v6;
    uint8_t v3;
    uint32_t v5;

    v1 = (struct s_140dd61d0_32 *)a1->f0x8_64;
    v2 = sub_140c916d0(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 1;
    } else if ((uint8_t)sub_144edd090(v1, (a2 & 0xffffffffffffff00) | 1, 1) == 0) {
        v3 = 0;
    } else {
        v4 = sub_144dc06c0(a1->f0x2c_32);
        v5 = a1->f0x30_32;
        v6 = sub_144dc06c0(v5);
        v3 = ((uint32_t)v6 < (uint32_t)v4) & (v5 != 0);
    }
    return v3;
}

int32_t sub_140dd6230(struct s_140dd6230_0 *a1, struct s_140dd6230_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v7, v8, v9;
    uint64_t v2, v5, v6;
    struct s_140dd6230_32 *v4;

    v1 = a2->f0x9c_32;
    v2 = sub_144eaa590(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v3;
    }
    if (sub_144de6230(v1) != 0) {
        return v3;
    }
    if (sub_144efd290(a2) != 0) {
        return v3;
    }
    v4 = (struct s_140dd6230_32 *)sub_14536abf0(v1);
    if (v4 == NULL) {
        return v3;
    }
    v5 = sub_1400519f0(a1->f0xf80_64);
    v6 = sub_14041e240(v4->f0x2c_32);
    if (v5 != v6 || v5 == 0 || v6 == 0) {
        return v3;
    }
    v7 = a1->f0x2d0_32;
    if ((uint8_t)sub_14501bbd0(v7, a1->f0x320_8) != 0) {
        if (sub_144de7c70(v7) == (uint64_t)a2) {
            return v3;
        }
    }
    v8 = a1->f0x4c0_32;
    if (v8 != 0) {
        if ((uint32_t)sub_144dc06c0(v8) > 2000) {
            return 0;
        }
    }
    v9 = a1->f0x3f0_32;
    if ((uint8_t)sub_14501bbd0(v9, a1->f0x440_8) == 0) {
        v3 = 0;
    } else if (sub_144de7c70(v9) != (uint64_t)a2) {
        v3 = 0;
    }
    return v3;
}

int8_t sub_140dd6320(struct s_140dd6320_0 *a1, void *a2, void *a3, float a4)
{
    struct class_1462e6510 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v26, v27, v28, v30, v32, v35, v36, v37;
    uint32_t v24, v34;
    uint8_t v25, v31;
    uint16_t v29;
    struct s_1400746e0_0 *v33;
    uint32_t local_ec;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = (struct class_1462e6510 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    sub_144fbdf60(a1, local_a8);
    v2 = *(uint128_t *)local_a8;
    v3 = *(uint128_t *)&local_a8[16];
    v4 = *(uint128_t *)&local_a8[32];
    v5 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v5, v6));
    v12 = v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v9, v7));
    v13 = v_fmuladd32x4(v_fneg32x4(v9), v6, v_fmul32x4(v10, v8));
    v14 = v_shuffle32x4(v_fmul32x4(v11, v4), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v_fsub32x4(*(uint128_t *)&local_a8[48], *(uint128_u *)a2));
    v20 = v_shuffle32x4(v13, v11, 0, 4, 1, 5);
    v21 = (uint32_t)v19;
    v22 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v18, 0, 4, 1, 5))));
    v23 = *(uint128_t *)a3;
    v24 = movemask32x4(v_fcmp_oeq32x4(v23, 0));
    v25 = ~(uint8_t)v24;
    if (__builtin_expect(!!((v25 & 7) != 0), 0)) {
        v26 = v_fsub32x4(v23, v22);
        v27 = v_fmul32x4(v26, v26);
        v28 = v_shuffle32x4(v27, v27, 0, 2, 4, 6);
        if (__builtin_expect(!!(a4 * a4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))), 0)) {
            return 1;
        }
    }
    v29 = *(uint16_u *)(a1->f0x40_64 + 32);
    if (v29 == 10 || v29 == 6) {
        v30 = v_fmul32x4(v22, v22);
        v31 = 1;
        v32 = v_shuffle32x4(v30, v30, 0, 2, 4, 6);
        if (__builtin_expect(!!(a4 * a4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))), 0)) {
            return v31;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1410ea5c0(v1, 0x7854087a, __noarg)   == 0), 1)) {
        return 0;
    }
    local_ec = 0xffffffff;
    v33 = (struct s_1400746e0_0 *)class_1462e6510__vf21(v1);
    if (v33 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1400746e0(v33, 0x7854087a, &local_ec) != 0) {
        v34 = local_ec;
        if (v34 != -1) {
            *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            sub_144ec0a70(v33, v34, local_e8);
            v35 = v_fsub32x4(*(uint128_t *)&local_e8[48], v22);
            v36 = v_fmul32x4(v35, v35);
            v37 = v_shuffle32x4(v36, v36, 0, 2, 4, 6);
            if (__builtin_expect(!!(a4 * a4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140dd6580(struct s_1416b2240_0 *a1, struct s_140dd6580_1 *a2, void *a3, struct s_140dd6580_3 *a4)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_3c;
    uint128_t local_38;

    *(uint32_u *)a3 = 0xffffffff;
    if (a1 == NULL) {
        return 0;
    }
    if (sub_144e58980(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = sub_144f3e740(a1, 0);
    local_38 = *(uint128_u *)a4;
    if (__builtin_expect(!!((uint8_t)sub_141983890(a1, a2, &local_38, v1, 0, 0) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_141a35660(&local_3c, a4->f0x0_32, a4->f0x8_32);
    v2 = local_3c | 3;
    *(uint32_u *)a3 = (uint32_t)sub_1416b2240(a1, a2, sub_144f3e740(a1, 0), 0, v2, 1, 0);
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

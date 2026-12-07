#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417b03e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/task/ai_140e52910.h"
#include "americas/src/sub_story/game/physics/physics_1416d0290.h"
#include "americas/src/sub_story/game/task/ai_141cc8340.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11290.h"
#include "americas/src/sub_story/game/stats/stats_141d96ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a06460.h"
#include "americas/src/sub_story/game/renderer/renderer_143a219d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1417b03e0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v4, v8, v10, v11, v15, v17, v37;
    uint32_t v2, v3, v6, v9, v12, v14, v18, v19, v21, v26, v36, v39, v41, v43, v46, v47, v49, v52, v53,
        v60, v62, v65, v66, v67, v71, v72, v73, v74, v75, v77, v80, v81, v82, v88, v92, v93, v94, v97,
        v98, v102, v104;
    struct s_1417b03e0_32 *v5;
    void *v7, *v16, *v22, *v24, *v28, *v48, *v54, *v55, *v57, *v59;
    struct s_1417b03e0_33 *v13;
    uint64_t v20, v23, v27, v30, v31, v34, v35, v38, v44, v50, v63, v68, v69, v76, v78, v79, v83, v84,
        v85, v86, v90, v91, v95, v100, v101, v103;
    struct s_1417b03e0_35 *v25;
    struct s_1417b03e0_36 *v29;
    struct s_1417b03e0_37 *v32, *v33;
    bool v40;
    struct s_1417b03e0_38 *v42;
    struct s_1417b03e0_39 *v45;
    struct s_1417b03e0_40 *v51;
    struct s_1417b03e0_41 *v56;
    struct s_1417b03e0_42 *v58;
    struct s_1417b03e0_43 *v61;
    struct s_1417b03e0_44 *v64;
    struct s_1417b03e0_45 *v70;
    struct s_1417b03e0_46 *v87, *v89;
    struct s_141d11290_2 *v96;
    uint8_t v99;
    uint8_t local_4088[16];
    uint8_t local_4078[112];
    uint8_t local_4008[12184];
    uint8_t local_70[48];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    sub_1400fd6e0(&g_14ab4e8d0);
    sub_140c900f0(0x48353d97, 0x1000003);
    v1 = *(uint32_u *)&g_1491aca14;
    v2 = *(uint32_u *)&g_1491aca18;
    v3 = (v2 >> 31) & v2;
    v4 = v3 + v1;
    v5 = (struct s_1417b03e0_32 *)sub_141cc8340();
    v6 = v5->f0x4_32;
    if (v6 != 0) {
        v7 = (void *)v5->f0x8_64;
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7 + ((uint64_t)(v6 - 1) << 3) + 4);
            if (((uint32_t)v8 >> 30) & 1) {
                v9 = 128 - (v1 > 127 ? 128 : v1);
                v4 = v3 < v9 ? v3 : v9;
            } else if (v8 < 0) {
                v10 = (v1 < 128 ? v1 : 128) - (*(uint32_u *)&g_1491aca18 & 0x7fffffff);
                v4 = ~(v10 >> 31) & v10;
            }
        }
    }
    v11 = v4 < 128 ? v4 : 128;
    if (v4 >= 1) {
        v12 = 0;
        do {
            v13 = (struct s_1417b03e0_33 *)sub_141cc8340();
            v14 = v13->f0x4_32;
            v15 = v12;
            if (v14 != 0) {
                v16 = (void *)v13->f0x8_64;
                if (v16 != NULL) {
                    v17 = *(uint32_u *)(v16 + ((uint64_t)(v14 - 1) << 3) + 4);
                    if (((uint32_t)v17 >> 30) & 1) {
                        v18 = *(uint32_u *)&g_1491aca14;
                        v15 = v18 + v12;
                    } else if (v17 < 0) {
                        v19 = *(uint32_u *)&g_1491aca18 & 0x7fffffff;
                        v15 = v19 + v12;
                    }
                }
            }
            v20 = (int64_t)v15 << 3;
            v21 = *(uint32_u *)(g_1491aca1c + v20);
            v22 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v23 = v21 >> 16;
            v24 = v22 + ((uint32_t)(uint16_t)v21 << 4);
            if (*(uint16_u *)(v24 + 8) != (uint16_t)(v21 >> 16)) {
                v25 = NULL;
            } else {
                v25 = *(ptr_u *)v24;
            }
            v26 = *(uint32_u *)(g_1491aca20 + v20);
            v27 = v26 >> 16;
            v28 = v22 + ((uint32_t)(uint16_t)v26 << 4);
            if (*(uint16_u *)(v28 + 8) != (uint16_t)(v26 >> 16)) {
                v29 = NULL;
            } else {
                v29 = *(ptr_u *)v28;
            }
            if (v25 == NULL) goto continue_b23;
            if (v25->f0x10_32 == 0) goto continue_b23;
            v30 = VCALL(v25, 22)(v25, v27, v23);
            if (v29 == NULL) goto continue_b23;
            if ((uint8_t)v30 == 0 || v29->f0x10_32 == 0) goto continue_b23;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 22))(v29)   == 0) goto continue_b23;
            v31 = sub_144f8c2c0(v25);
            v32 = *(ptr_u *)&g_14ab4e8f8;
            if (((v32 == NULL) | (v31 == 0)) != 0) goto continue_b23;
            v33 = NULL;
            do {
                v34 = v32->f0x20_64;
                if (v34 < v31 || (v34 <= v31 && (int32_t)v32->f0x28_32 <= -2)) {
                    v32 = (struct s_1417b03e0_37 *)(v32->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v33 = v32;
                    v32 = (struct s_1417b03e0_37 *)v32->f0x10_64;
                }
            } while (v32 != NULL);
            if (v33 == NULL) goto continue_b23;
            v35 = v33->f0x20_64;
            if (v31 >= v35 && (v31 > v35 || (int32_t)v33->f0x28_32 <= -1)) {
                sub_143a06460(v33, v25, v29);
            }
        continue_b23:
            v36 = v12 + 1;
            v12 = v36;
        } while (v12 != (uint32_t)v11);
    }
    *(uint64_u *)&local_4088[8] = 512;
    v37 = (uint32_t)sub_140c8fd10();
    if (v37 < 1) {
        v38 = 0;
    } else {
        *(uint64_u *)&local_70[32] = 0;
        v39 = 0;
        do {
            v40 = v39 == 0;
            v41 = v39 + v40;
            v42 = (struct s_1417b03e0_38 *)sub_141d96ee0(v39);
            v43 = v42->f0x0_32;
            v44 = (uint64_t)v43 & 0x1ffff;
            if (v44 == 0x1ffff) goto continue_b72;
            v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3));
            if (v45 == NULL) goto continue_b72;
            v46 = *(uint32_u *)(v45->f0x28_64 + (v44 << 2));
            if (((v46 >> 17) & 0x3ff) != v43 >> 22) goto continue_b72;
            v47 = v45->f0x30_32;
            if ((v46 & v47) != v47) goto continue_b72;
            v48 = (void *)v45->f0x0_64;
            if (v48 == NULL) goto continue_b72;
            v49 = v42->f0x4_32;
            v50 = (uint64_t)v49 & 0x1ffff;
            if (v50 == 0x1ffff) goto continue_b72;
            v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
            if (v51 == NULL) goto continue_b72;
            v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
            if (((v52 >> 17) & 0x3ff) != v49 >> 22) goto continue_b72;
            v53 = v51->f0x30_32;
            if ((v52 & v53) != v53) goto continue_b72;
            v54 = (void *)v51->f0x0_64;
            if (v54 == NULL) goto continue_b72;
            v55 = v54 + (uint32_t)v50 * v51->f0x8_32;
            v56 = *(ptr_u *)(v55 + 56);
            if (v56 == NULL) goto continue_b72;
            if (v56->f0x10_32 == 0) goto continue_b72;
            v57 = v48 + (uint32_t)v44 * v45->f0x8_32;
            v58 = *(ptr_u *)(v57 + 56);
            if (v58 == NULL) {
                if (v40) {
                    v59 = v57;
                    goto L_b71;
                }
            } else if (((v58->f0x10_32 == 0) & (v39 != 0)) == 0) {
                v59 = v57;
                goto L_b71;
            }
            *(ptr_u *)&local_70[40] = v55;
            v60 = 0;
            for (;;) {
                v61 = (struct s_1417b03e0_43 *)sub_141d96ee0(v60);
                v62 = v61->f0x0_32;
                v63 = (uint64_t)v62 & 0x1ffff;
                if (v63 == 0x1ffff) {
                    v59 = NULL;
                } else {
                    v64 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3));
                    if (v64 == NULL) {
                        v59 = NULL;
                    } else {
                        v65 = *(uint32_u *)(v64->f0x28_64 + (v63 << 2));
                        v66 = v64->f0x30_32;
                        v59 = (void *)((((v62 >> 22) ^ ((v65 >> 17) & 0x3ff)) | ((v65 & v66) ^ v66)) != 0 ? 0 : v64->f0x8_32 * (uint32_t)v63 + v64->f0x0_64);
                    }
                }
                v67 = v61->f0x4_32;
                v55 = *(ptr_u *)&local_70[40];
                v68 = (uint64_t)v67 & 0x1ffff;
                if (v68 == 0x1ffff) {
                    v69 = 0;
                } else {
                    v70 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v67 >> 17) & 0x1f) << 3));
                    if (v70 == NULL) {
                        v69 = 0;
                    } else {
                        v71 = *(uint32_u *)(v70->f0x28_64 + (v68 << 2));
                        v72 = v70->f0x30_32;
                        v69 = (((v67 >> 22) ^ ((v71 >> 17) & 0x3ff)) | ((v71 & v72) ^ v72)) != 0 ? 0 : v70->f0x8_32 * (uint32_t)v68 + v70->f0x0_64;
                        v55 = *(ptr_u *)&local_70[40];
                    }
                }
                if (v59 != NULL && v69 == (uint64_t)v57) break;
                v73 = v60 + 1;
                if (v41 == v73) {
                    v59 = v57;
                    break;
                }
                v60 = v73;
            }
        L_b71:
            v74 = *(uint64_u *)&local_70[32];
            v75 = v74 + 1;
            *(uint32_u *)&local_4088[12] = v75;
            v76 = (uint64_t)local_4078 + (uint64_t)v74 * 24;
            *(ptr_u *)v76 = v59;
            *(ptr_u *)(v76 + 8) = v55;
            *(uint32_u *)(v76 + 16) = v39;
            *(uint64_u *)&local_70[32] = v75;
        continue_b72:
            v77 = v39 + 1;
            v39 = v77;
        } while (v39 != (uint32_t)v37);
        v38 = *(uint32_u *)&local_70[32];
    }
    sub_143a219d0(local_4078, local_4008 + v38 * 24 - 112, v38);
    *(uint64_u *)&local_4008[12176] = 512;
    v78 = (uint64_t)(((int64_t)v37 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v79 = (uint64_t)local_4088 - v78;
    v80 = *(uint32_u *)&local_4088[12];
    if (v80 == 0) {
        sub_140c8fea0(0x48353d97, 3);
    } else {
        v81 = 0;
        v82 = v80;
        do {
            v83 = v81;
            v84 = *(uint64_u *)(local_4078 + v83 * 24);
            v85 = 0;
            do {
                v86 = (uint64_t)local_4078 + (uint64_t)(uint32_t)(v83 + v85) * 24;
                if (*(uint64_u *)v86 != v84) break;
                *(uint64_u *)(v79 + (v85 << 3)) = *(uint64_u *)(v86 + 8);
                v85 = v85 + 1;
            } while ((uint32_t)(v83 + v85) < v82);
            v87 = *(ptr_u *)&g_14ab4e8f8;
            v88 = v81 + (uint32_t)v85;
            if (v87 == NULL) goto continue_b80;
            v89 = NULL;
            do {
                v90 = v87->f0x20_64;
                if (v90 < v84 || (v90 <= v84 && (int32_t)v87->f0x28_32 <= -2)) {
                    v87 = (struct s_1417b03e0_46 *)(v87->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v89 = v87;
                    v87 = (struct s_1417b03e0_46 *)v87->f0x10_64;
                }
            } while (v87 != NULL);
            if (v89 == NULL) goto continue_b80;
            v91 = v89->f0x20_64;
            if (v84 < v91 || (v84 <= v91 && (int32_t)v89->f0x28_32 > -1)) goto continue_b80;
            if ((uint8_t)sub_1416d0290(v89, v79, v85) == 0) {
                v92 = *(uint32_u *)&local_4008[12180];
                *(uint32_u *)&local_4008[12180] = v92 + 1;
                *(ptr_u *)(local_4008 + ((uint64_t)v92 << 3) + 0x2f98) = v89;
            }
        continue_b80:
            v93 = *(uint32_u *)&local_4088[12];
            v81 = v88;
            v82 = v93;
        } while (v81 < v82);
        v94 = *(uint32_u *)&local_4008[12180];
        sub_140c8fea0(0x48353d97, 3);
        if (v94 != 0) {
            v95 = 0;
            do {
                v96 = *(ptr_u *)(local_4008 + (v95 << 3) + 0x2f98);
                sub_141d11290(&g_14ab4e8f8, local_70, v96);
                sub_1404fa330(&g_14ab4e8d0, 0);
                v97 = (uint32_t)(((uint64_t)v96 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
                v98 = *(uint32_u *)&g_14ab4e800 <= v97 ? 0xffffffff : v97;
                v95 = v95 + 1;
                v99 = (uint8_t)v98 & 0x1f;
                v100 = v98 >> 5 << 2;
                v101 = *(uint64_u *)&g_14ab4e7e8 + v100;
                v102 = atomic_and32(v101, rol32(0xfffffffe, v99));
                v103 = *(uint64_u *)&g_14ab4e7f0 + v100;
                v104 = atomic_or32(v103, shl32(1, v99));
            } while (v94 != v95);
        }
    }
    sub_140522430(&g_14ab4e8d0);
    return;
}

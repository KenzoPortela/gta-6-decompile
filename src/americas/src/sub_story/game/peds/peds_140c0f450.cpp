#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14004bcd0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_140103770.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90540.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/physics/physics_144fcd0b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145223d50.h"
#include "americas/src/sub_story/game/task/ai_145223f50.h"
#include "americas/src/sub_story/game/peds/peds_1454952f0.h"
#include "americas/src/sub_story/game/peds/peds_145495610.h"
#include "americas/src/sub_story/game/peds/peds_145495770.h"

void sub_140c0f450(void *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_140c0f450_32 *v1;
    uint32_t v2, v8, v11, v12, v16, v19, v20, v23, v26, v27, v29, v30, v31, v38, v41, v45, v49, v52, v53,
        v54;
    uint8_t v3;
    struct s_140c0f450_33 *v4;
    struct s_140c0f450_34 *v5;
    uint64_t v6, v9, v13, v14, v17, v21, v24, v28, v34, v36, v39, v42, v46, v50;
    struct s_140c0f450_35 *v7, *v15, *v22, *v40, *v44, *v48;
    void *v10, *v18, *v25, *v37, *v43, *v47, *v51;
    uint16_t v32;
    struct s_140c0f450_36 *v33, *v35;
    uint8_t local_58[24];

    v1 = ((struct s_140c0f450_32 *)(*(ptr_u *)a3));
    v2 = v1->f0x0_32;
    if (__builtin_expect(!!(v2 - 256 < 3072), 0)) {
        v3 = v1->f0x8_8;
        if ((v3 & 0x10) != 0) {
            sub_140c11250(a1, a2, a3); return;
        }
        if ((v3 & 0x20) != 0) {
            sub_140c10e70(a1, a2, a3); return;
        }
    } else {
        v4 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
        v5 = (struct s_140c0f450_34 *)sub_144e95f70(v4->f0x48_32, ((void *)(v4->f0x50_64)), v2);
        if (v5 != NULL) {
            if ((v5->f0x78_8 & 1) != 0) {
                v6 = sub_140c10260(v5);
                v7 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                *(uint64_u *)&local_58[8] = v6;
                v8 = v7->f0x4_32;
                if (v8 != v7->f0x0_32) {
                    v9 = v8;
                    v10 = (void *)v7->f0x8_64;
                } else {
                    v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
                    v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                    v12 = v7->f0x4_32;
                    if (v12 != 0) {
                        memcpy(v10, ((void *)(v7->f0x8_64)), (uint64_t)v12 << 2);
                    }
                    v13 = v7->f0x8_64;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    v7->f0x8_64 = (uint64_t)v10;
                    v7->f0x0_32 = v11;
                    v9 = v7->f0x4_32;
                }
                v14 = *(uint64_u *)&local_58[8];
                v7->f0x4_32 = v9 + 1;
                *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 2)) = (a4 << 8) + 1;
                v15 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v16 = v15->f0x4_32;
                if (v16 != v15->f0x0_32) {
                    v17 = v16;
                    v18 = (void *)v15->f0x8_64;
                } else {
                    *(ptr_u *)&local_58[16] = a1;
                    v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
                    v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
                    v20 = v15->f0x4_32;
                    if (v20 != 0) {
                        memcpy(v18, ((void *)(v15->f0x8_64)), (uint64_t)v20 << 2);
                    }
                    v21 = v15->f0x8_64;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                    v15->f0x8_64 = (uint64_t)v18;
                    v15->f0x0_32 = v19;
                    v17 = v15->f0x4_32;
                    a1 = *(ptr_u *)&local_58[16];
                }
                v15->f0x4_32 = v17 + 1;
                *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = (uint32_t)(v14 >> 32);
                v22 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v23 = v22->f0x4_32;
                if (v23 != v22->f0x0_32) {
                    v24 = v23;
                    v25 = (void *)v22->f0x8_64;
                } else {
                    v26 = (v23 > 1 ? v23 >> 1 : 1) + v23;
                    v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                    v27 = v22->f0x4_32;
                    if (v27 != 0) {
                        memcpy(v25, ((void *)(v22->f0x8_64)), (uint64_t)v27 << 2);
                    }
                    v28 = v22->f0x8_64;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    v22->f0x8_64 = (uint64_t)v25;
                    v22->f0x0_32 = v26;
                    v24 = v22->f0x4_32;
                }
                v22->f0x4_32 = v24 + 1;
                *(uint32_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 2)) = *(uint64_u *)&local_58[8];
                v1 = ((struct s_140c0f450_32 *)(*(ptr_u *)a3));
            }
            if (v1->f0x1e_16 != 0) {
                v29 = 0;
                do {
                    sub_144da26b0(*(uint64_u *)(*(uint64_u *)a3 + 16), local_58, v29);
                    v30 = *(uint32_u *)*(uint64_u *)local_58;
                    if (v30 != 0 && v30 - 256 >= 3072) {
                        sub_140c0f8e0(a1, a2, ((struct s_140c0f8e0_2 *)(sub_144fcd0b0())), a3, ((uint64_t)(local_58)), a4);
                        v1 = ((struct s_140c0f450_32 *)(*(ptr_u *)a3));
                    }
                    v31 = v29 + 1;
                    v29 = v31;
                } while (v29 < v1->f0x1e_16);
            }
            v32 = v5->f0x60_16;
            if (v32 == 0) {
                return;
            }
            v33 = (struct s_140c0f450_36 *)v5->f0x58_64;
            v34 = v32;
            v35 = v33;
            do {
                v36 = v34 >> 1;
                v37 = ((char *)((void *)v35)) + (v36 << 4);
                v38 = *(uint32_u *)v37;
                v34 = v38 > 0x40862b7d ? v36 : ~v36 + v34;
                v35 = (struct s_140c0f450_36 *)(v38 < 0x40862b7e ? (uint64_t)v37 + 16 : (uint64_t)v35);
            } while ((int64_t)v34 > 0);
            if ((uint64_t)v35 == (uint64_t)v33 + ((uint32_t)v32 << 4) || v35->f0x0_32 != 0x40862b7e) {
                return;
            }
            v39 = v35->f0x8_64;
            if (v39 == 0) {
                return;
            }
            v40 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v41 = v40->f0x4_32;
            if (v41 != v40->f0x0_32) {
                v42 = v41;
            } else {
                sub_140c10e10(v40, (v41 > 1 ? v41 >> 1 : 1) + v41);
                v42 = v40->f0x4_32;
            }
            v43 = (void *)v40->f0x8_64;
            v40->f0x4_32 = v42 + 1;
            *(uint32_u *)(((char *)(v43)) + ((uint64_t)(uint32_t)v42 << 2)) = (a4 << 8) | 0xf;
            v44 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v45 = v44->f0x4_32;
            if (v45 != v44->f0x0_32) {
                v46 = v45;
            } else {
                sub_140c10e10(v44, (v45 > 1 ? v45 >> 1 : 1) + v45);
                v46 = v44->f0x4_32;
            }
            v47 = (void *)v44->f0x8_64;
            v44->f0x4_32 = v46 + 1;
            *(uint32_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v46 << 2)) = (uint32_t)(v39 >> 32);
            v48 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v49 = v48->f0x4_32;
            if (v49 != v48->f0x0_32) {
                v50 = v49;
            } else {
                sub_140c10e10(v48, (v49 > 1 ? v49 >> 1 : 1) + v49);
                v50 = v48->f0x4_32;
            }
            v51 = (void *)v48->f0x8_64;
            v48->f0x4_32 = v50 + 1;
            *(uint32_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v50 << 2)) = v39;
            return;
        }
    }
    if (v1->f0x1e_16 == 0) {
        return;
    }
    v52 = 0;
    do {
        sub_144da26b0(*(uint64_u *)(*(uint64_u *)a3 + 16), local_58, v52);
        v53 = *(uint32_u *)*(uint64_u *)local_58;
        if (__builtin_expect(!!(v53 != 0 && v53 - 256 >= 3072), 1)) {
            sub_140c0f8e0(a1, a2, 0, a3, ((uint64_t)(local_58)), a4);
            v1 = ((struct s_140c0f450_32 *)(*(ptr_u *)a3));
        }
        v54 = v52 + 1;
        v52 = v54;
    } while (v52 < v1->f0x1e_16);
    return;
}

void sub_140c0f8e0(void *a1, void *a2, struct s_140c0f8e0_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v11, *v23, *v34, *v35, *v36, *v47, *v54, *v62, *v96, *v103, *v110;
    struct s_140c0f8e0_32 *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v9, v12, v13, v15, v16, v19, v21, v22, v29, v31, v33, v39, v40, v41, v44,
        v45, v46, v48, v52, v53, v55, v58, v60, v63, v65, v66, v68, v70, v71, v73, v75, v77, v79, v80,
        v82, v84, v85, v87, v90, v94, v97, v98, v101, v104, v105, v108, v111, v113, v114;
    struct s_140c0f8e0_33 *v8, *v18, *v92, *v100, *v107;
    uint64_t v10, v14, v17, v20, v24, v26, v27, v28, v32, v37, v42, v49, v50, v56, v57, v61, v64, v67,
        v69, v72, v74, v76, v78, v81, v83, v86, v88, v91, v93, v95, v99, v102, v106, v109, v112, v115,
        v116;
    struct s_140c0f8e0_34 *v25;
    struct s_140c0f8e0_37 *v30;
    struct s_140c0f8e0_35 *v38, *v43, *v51, *v59;
    struct s_144e95640_0 *v89;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = ((struct s_140c0f8e0_32 *)(*(ptr_u *)v1));
    v3 = v2->f0x8_8;
    v4 = v2->f0x4_32 + a6;
    v5 = (uint64_t)v3 - 4;
    if (__builtin_expect(!!(v5 > 8), 1)) {
        v6 = (uint64_t)v3 - 80;
        if (v6 > 39) {
            v7 = (uint32_t)v3 - 66;
            if (__builtin_expect(!!(v7 > 7), 0)) {
                return;
            }
            switch ((uint64_t)v7) {
            case 0: case 5:
                break;
            case 1: case 3: case 4: case 6:
                return;
            case 2:
                v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v9 = v8->f0x4_32;
                if (v9 != v8->f0x0_32) {
                    v10 = v9;
                    v11 = (void *)v8->f0x8_64;
                } else {
                    v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
                    v13 = v8->f0x4_32;
                    if (v13 != 0) {
                        memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v13 << 2);
                    }
                    v14 = v8->f0x8_64;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    v8->f0x8_64 = (uint64_t)v11;
                    v8->f0x0_32 = v12;
                    v10 = v8->f0x4_32;
                }
                v15 = v10 + 1;
                v16 = (v4 << 8) | 0xa;
                v17 = (uint32_t)v10;
                goto L_b29;
            case 7:
                v18 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v19 = v18->f0x4_32;
                if (v19 != v18->f0x0_32) {
                    v20 = v19;
                } else {
                    sub_140c10e10(v18, (v19 > 1 ? v19 >> 1 : 1) + v19);
                    v20 = v18->f0x4_32;
                }
                v21 = v20 + 1;
                v22 = (v4 << 8) | 0xb;
                v23 = (void *)v18->f0x8_64;
                v24 = (uint32_t)v20;
                goto L_b107;
            default:
                __unreachable();
            }
        } else {
            switch ((uint64_t)v6) {
            case 0: case 3: case 4:
                local_68 = (uint64_t)a1;
                v25 = ((struct s_140001830_35 *)(*(ptr_u *)a4));
                local_60 = (uint64_t)a3;
                sub_144da26b0(v25->f0x10_64, local_58, v2->f0xa_16);
                local_48 = *(uint64_u *)a2;
                v26 = sub_145223d50(&local_48, a4, local_58);
                v27 = *(uint64_u *)a2;
                *(uint64_u *)&local_58[8] = v26;
                local_48 = v27;
                v28 = sub_140294a30(&local_48, a4, local_58);
                if (*(uint8_t *)(*(uint64_u *)v1 + 8) == 84) {
                    v29 = -(uint32_t)v28 & (uint32_t)(v28 + 7);
                    v30 = ((struct s_140003fc0_0 *)(*(ptr_u *)local_68));
                    v31 = v30->f0x4_32;
                    if (__builtin_expect(!!(v31 != v30->f0x0_32), 1)) {
                        v32 = v31;
                    } else {
                        sub_140c10e10(v30, (v31 > 1 ? v31 >> 1 : 1) + v31);
                        v32 = v30->f0x4_32;
                    }
                    v33 = v4 + v29;
                    v34 = ((char *)((void *)v30)) + 4;
                    v35 = (void *)v30->f0x8_64;
                    v36 = (void *)local_68;
                    v37 = local_60;
                } else {
                    v36 = (void *)local_68;
                    v37 = local_60;
                    v38 = ((struct s_140003fc0_0 *)(*(ptr_u *)v36));
                    v39 = v38->f0x4_32;
                    if (v39 == v38->f0x0_32) {
                        v40 = (v39 > 1 ? v39 >> 1 : 1) + v39;
                        v35 = (void *)sub_144d9c140(4, (uint64_t)v40 << 2);
                        v41 = v38->f0x4_32;
                        if (v41 != 0) {
                            memcpy(v35, ((void *)(v38->f0x8_64)), (uint64_t)v41 << 2);
                        }
                        v42 = v38->f0x8_64;
                        if (__builtin_expect(!!(v42 != 0), 1)) {
                            sub_144d9c130(v42);
                        }
                        v38->f0x8_64 = (uint64_t)v35;
                        v38->f0x0_32 = v40;
                        v33 = v4;
                        v32 = v38->f0x4_32;
                        v34 = ((char *)((void *)v38)) + 4;
                        v36 = (void *)local_68;
                        v37 = local_60;
                    } else {
                        v33 = v4;
                        v32 = v39;
                        v34 = ((char *)((void *)v38)) + 4;
                        v35 = (void *)v38->f0x8_64;
                    }
                }
                *(uint32_u *)v34 = v32 + 1;
                *(uint32_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v32 << 2)) = (v33 << 8) | 0xc;
                v43 = ((struct s_140003fc0_0 *)(*(ptr_u *)v36));
                v44 = *(uint32_u *)(*(uint64_u *)v1 + 12);
                v45 = v43->f0x4_32;
                if (__builtin_expect(!!(v45 == v43->f0x0_32), 0)) {
                    v46 = (v45 > 1 ? v45 >> 1 : 1) + v45;
                    v47 = (void *)sub_144d9c140(4, (uint64_t)v46 << 2);
                    v48 = v43->f0x4_32;
                    if (v48 != 0) {
                        memcpy(v47, ((void *)(v43->f0x8_64)), (uint64_t)v48 << 2);
                    }
                    v49 = v43->f0x8_64;
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                    v43->f0x8_64 = (uint64_t)v47;
                    v43->f0x0_32 = v46;
                    v50 = v43->f0x4_32;
                    v36 = (void *)local_68;
                    v37 = local_60;
                } else {
                    v50 = v45;
                    v47 = (void *)v43->f0x8_64;
                }
                v43->f0x4_32 = v50 + 1;
                *(uint32_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v50 << 2)) = v44;
                v51 = ((struct s_140003fc0_0 *)(*(ptr_u *)v36));
                v52 = v51->f0x4_32;
                if (__builtin_expect(!!(v52 == v51->f0x0_32), 0)) {
                    v53 = (v52 > 1 ? v52 >> 1 : 1) + v52;
                    v54 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
                    v55 = v51->f0x4_32;
                    if (v55 != 0) {
                        memcpy(v54, ((void *)(v51->f0x8_64)), (uint64_t)v55 << 2);
                    }
                    v56 = v51->f0x8_64;
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                    v51->f0x8_64 = (uint64_t)v54;
                    v51->f0x0_32 = v53;
                    v57 = v51->f0x4_32;
                    v36 = (void *)local_68;
                    v37 = local_60;
                } else {
                    v57 = v52;
                    v54 = (void *)v51->f0x8_64;
                }
                v51->f0x4_32 = v57 + 1;
                *(uint32_u *)(((char *)(v54)) + ((uint64_t)(uint32_t)v57 << 2)) = *(uint64_u *)&local_58[8];
                v58 = *(uint32_u *)(*(uint64_u *)v36 + 4);
                sub_140c0f8e0(v36, a2, ((struct s_140c0f8e0_2 *)(v37)), a4, ((uint64_t)(local_58)), 0);
                v59 = ((struct s_140003fc0_0 *)(*(ptr_u *)v36));
                v60 = v59->f0x4_32;
                if (__builtin_expect(!!(v58 == v60), 1)) {
                    v59->f0x4_32 = v58 - 3;
                    return;
                }
                if (__builtin_expect(!!(v60 == v59->f0x0_32), 0)) {
                    sub_140c10e10(v59, (v60 > 1 ? v60 >> 1 : 1) + v60);
                    v61 = v59->f0x4_32;
                } else {
                    v61 = v60;
                }
                v62 = (void *)v59->f0x8_64;
                v59->f0x4_32 = v61 + 1;
                *(uint32_u *)(((char *)(v62)) + ((uint64_t)(uint32_t)v61 << 2)) = 14;
                return;
            case 1: case 5: case 7: case 9: case 11: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 34: case 36:
                return;
            case 2: case 6:
                v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v63 = v8->f0x4_32;
                if (__builtin_expect(!!(v63 != v8->f0x0_32), 0)) {
                    v64 = v63;
                    v11 = (void *)v8->f0x8_64;
                } else {
                    v65 = (v63 > 1 ? v63 >> 1 : 1) + v63;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v65 << 2);
                    v66 = v8->f0x4_32;
                    if (v66 != 0) {
                        memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v66 << 2);
                    }
                    v67 = v8->f0x8_64;
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                    v8->f0x8_64 = (uint64_t)v11;
                    v8->f0x0_32 = v65;
                    v64 = v8->f0x4_32;
                }
                v15 = v64 + 1;
                v16 = (v4 << 8) | 5;
                v17 = (uint32_t)v64;
                goto L_b29;
            case 8: case 10:
                break;
            case 12:
                v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v68 = v8->f0x4_32;
                if (v68 != v8->f0x0_32) {
                    v69 = v68;
                    v11 = (void *)v8->f0x8_64;
                } else {
                    v70 = (v68 > 1 ? v68 >> 1 : 1) + v68;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v70 << 2);
                    v71 = v8->f0x4_32;
                    if (v71 != 0) {
                        memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v71 << 2);
                    }
                    v72 = v8->f0x8_64;
                    if (v72 != 0) {
                        sub_144d9c130(v72);
                    }
                    v8->f0x8_64 = (uint64_t)v11;
                    v8->f0x0_32 = v70;
                    v69 = v8->f0x4_32;
                }
                v15 = v69 + 1;
                v16 = (v4 << 8) | 7;
                v17 = (uint32_t)v69;
                goto L_b29;
            case 14:
                v18 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v73 = v18->f0x4_32;
                if (v73 != v18->f0x0_32) {
                    v74 = v73;
                } else {
                    sub_140c10e10(v18, (v73 > 1 ? v73 >> 1 : 1) + v73);
                    v74 = v18->f0x4_32;
                }
                v21 = v74 + 1;
                v22 = (v4 << 8) | 8;
                v23 = (void *)v18->f0x8_64;
                v24 = (uint32_t)v74;
                goto L_b107;
            case 22: case 23:
                v18 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v75 = v18->f0x4_32;
                if (v75 != v18->f0x0_32) {
                    v76 = v75;
                } else {
                    sub_140c10e10(v18, (v75 > 1 ? v75 >> 1 : 1) + v75);
                    v76 = v18->f0x4_32;
                }
                v21 = v76 + 1;
                v22 = (v4 << 8) | 2;
                v23 = (void *)v18->f0x8_64;
                v24 = (uint32_t)v76;
                goto L_b107;
            case 33:
                v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v77 = v8->f0x4_32;
                if (v77 != v8->f0x0_32) {
                    v78 = v77;
                    v11 = (void *)v8->f0x8_64;
                } else {
                    v79 = (v77 > 1 ? v77 >> 1 : 1) + v77;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v79 << 2);
                    v80 = v8->f0x4_32;
                    if (v80 != 0) {
                        memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v80 << 2);
                    }
                    v81 = v8->f0x8_64;
                    if (v81 != 0) {
                        sub_144d9c130(v81);
                    }
                    v8->f0x8_64 = (uint64_t)v11;
                    v8->f0x0_32 = v79;
                    v78 = v8->f0x4_32;
                }
                v15 = v78 + 1;
                v16 = (v4 << 8) + 2053;
                v17 = (uint32_t)v78;
                goto L_b29;
            case 35: case 37:
                v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v82 = v8->f0x4_32;
                if (v82 != v8->f0x0_32) {
                    v83 = v82;
                    v11 = (void *)v8->f0x8_64;
                } else {
                    v84 = (v82 > 1 ? v82 >> 1 : 1) + v82;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v84 << 2);
                    v85 = v8->f0x4_32;
                    if (v85 != 0) {
                        memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v85 << 2);
                    }
                    v86 = v8->f0x8_64;
                    if (v86 != 0) {
                        sub_144d9c130(v86);
                    }
                    v8->f0x8_64 = (uint64_t)v11;
                    v8->f0x0_32 = v84;
                    v83 = v8->f0x4_32;
                }
                v15 = v83 + 1;
                v16 = (v4 << 8) | 9;
                v17 = (uint32_t)v83;
                goto L_b29;
            case 38: case 39:
                v18 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
                v87 = v18->f0x4_32;
                if (v87 != v18->f0x0_32) {
                    v88 = v87;
                } else {
                    sub_140c10e10(v18, (v87 > 1 ? v87 >> 1 : 1) + v87);
                    v88 = v18->f0x4_32;
                }
                v21 = v88 + 1;
                v22 = (v4 << 8) | 9;
                v23 = (void *)v18->f0x8_64;
                v24 = (uint32_t)v88;
                goto L_b107;
            default:
                __unreachable();
            }
        }
    } else {
        switch ((uint64_t)v5) {
        case 0: case 3:
            break;
        case 1:
            v89 = ((struct s_144e95640_0 *)(*(ptr_u *)a2));
            sub_144e95640(v89, local_58, v2->f0xc_32);
            sub_140c0f450(a1, a2, local_58, v4);
            return;
        case 2: case 4: case 5: case 7:
            return;
        case 6:
            v18 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v90 = v18->f0x4_32;
            if (v90 != v18->f0x0_32) {
                v91 = v90;
            } else {
                sub_140c10e10(v18, (v90 > 1 ? v90 >> 1 : 1) + v90);
                v91 = v18->f0x4_32;
            }
            v21 = v91 + 1;
            v22 = (v4 << 8) | 3;
            v23 = (void *)v18->f0x8_64;
            v24 = (uint32_t)v91;
            goto L_b107;
        case 8:
            v92 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v93 = *(uint64_u *)(*(uint64_u *)((*(uint8_t *)(a3->f0x8_64 + 28) == 12 ? (uint64_t)a3 : 0) + 8) + 60);
            v94 = v92->f0x4_32;
            if (__builtin_expect(!!(v94 != v92->f0x0_32), 0)) {
                v95 = v94;
                v96 = (void *)v92->f0x8_64;
            } else {
                v97 = (v94 > 1 ? v94 >> 1 : 1) + v94;
                v96 = (void *)sub_144d9c140(4, (uint64_t)v97 << 2);
                v98 = v92->f0x4_32;
                if (v98 != 0) {
                    memcpy(v96, ((void *)(v92->f0x8_64)), (uint64_t)v98 << 2);
                }
                v99 = v92->f0x8_64;
                if (v99 != 0) {
                    sub_144d9c130(v99);
                }
                v92->f0x8_64 = (uint64_t)v96;
                v92->f0x0_32 = v97;
                v95 = v92->f0x4_32;
            }
            v92->f0x4_32 = v95 + 1;
            *(uint32_u *)(((char *)(v96)) + ((uint64_t)(uint32_t)v95 << 2)) = (v4 << 8) | 4;
            v100 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v101 = v100->f0x4_32;
            if (v101 != v100->f0x0_32) {
                v102 = v101;
                v103 = (void *)v100->f0x8_64;
            } else {
                v104 = (v101 > 1 ? v101 >> 1 : 1) + v101;
                v103 = (void *)sub_144d9c140(4, (uint64_t)v104 << 2);
                v105 = v100->f0x4_32;
                if (v105 != 0) {
                    memcpy(v103, ((void *)(v100->f0x8_64)), (uint64_t)v105 << 2);
                }
                v106 = v100->f0x8_64;
                if (v106 != 0) {
                    sub_144d9c130(v106);
                }
                v100->f0x8_64 = (uint64_t)v103;
                v100->f0x0_32 = v104;
                v102 = v100->f0x4_32;
            }
            v100->f0x4_32 = v102 + 1;
            *(uint32_u *)(((char *)(v103)) + ((uint64_t)(uint32_t)v102 << 2)) = (uint32_t)(v93 >> 32);
            v107 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
            v108 = v107->f0x4_32;
            if (__builtin_expect(!!(v108 == v107->f0x0_32), 0)) {
                sub_140c10e10(v107, (v108 > 1 ? v108 >> 1 : 1) + v108);
                v109 = v107->f0x4_32;
            } else {
                v109 = v108;
            }
            v110 = (void *)v107->f0x8_64;
            v107->f0x4_32 = v109 + 1;
            *(uint32_u *)(((char *)(v110)) + ((uint64_t)(uint32_t)v109 << 2)) = v93;
            return;
        default:
            __unreachable();
        }
    }
    v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v111 = v8->f0x4_32;
    if (v111 != v8->f0x0_32) {
        v112 = v111;
        v11 = (void *)v8->f0x8_64;
        v15 = v112 + 1;
        v16 = (v4 << 8) | 2;
        v17 = (uint32_t)v112;
    } else {
        v113 = (v111 > 1 ? v111 >> 1 : 1) + v111;
        v11 = (void *)sub_144d9c140(4, (uint64_t)v113 << 2);
        v114 = v8->f0x4_32;
        if (v114 != 0) {
            memcpy(v11, ((void *)(v8->f0x8_64)), (uint64_t)v114 << 2);
        }
        v115 = v8->f0x8_64;
        if (v115 != 0) {
            sub_144d9c130(v115);
        }
        v8->f0x8_64 = (uint64_t)v11;
        v8->f0x0_32 = v113;
        v116 = v8->f0x4_32;
        v15 = v116 + 1;
        v16 = (v4 << 8) | 2;
        v17 = (uint32_t)v116;
    }
L_b29:
    v8->f0x4_32 = v15;
    *(uint32_u *)(((char *)(v11)) + (v17 << 2)) = v16;
    return;
L_b107:
    v18->f0x4_32 = v21;
    *(uint32_u *)(((char *)(v23)) + (v24 << 2)) = v22;
    return;
}

uint64_t sub_140c10260(struct s_140c10260_0 *a1)
{
    uint32_t v1, v2, v3, v7, v10, v12, v17, v19, v22, v23, v24, v25, v26;
    uint64_t v4, v5, v15, v18, v20, v27;
    void *v6, *v9, *v14, *v16, *v21;
    uint8_t v8, v11;
    bool v13;

    if (__builtin_expect(!!((a1->f0x78_8 & 1) != 0), 1)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6b28)));
        v1 = a1->f0x68_32;
        v2 = *(uint32_u *)&g_1499a6b18;
        if (__builtin_expect(!!(v2 != 0 && v1 != 0), 1)) {
            v3 = v2 - 1;
            v4 = *(uint64_u *)&g_1499a6b20;
            v5 = v3 & v1;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint32_u *)v6;
            v8 = v7 != 0;
            if (__builtin_expect(!!(v7 != 0 && v7 != v1), 1)) {
                v9 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v10 = *(uint32_u *)v6;
                    v11 = v10 != 0;
                    v8 = v11;
                } while ((v11 & (v10 != v1)) != 0);
            }
            if (v8 != 0) {
                v12 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    v13 = v2 == v12;
                    if (v13) break;
                    v14 = (void *)(v4 + ((uint64_t)v12 << 4));
                    if (*(uint32_u *)v14 == 0) goto continue_140c10472;
                    if (v13) break;
                    v15 = *(uint64_u *)(((char *)(v14)) + 8);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6b28)));
                    return v15;
                continue_140c10472:
                    v12 = v12 + 1;
                }
            }
        }
        sub_144ec6720();
        v16 = (void *)sub_140c104a0(((struct s_14001a900_33 *)(a1)));
        sub_144ec6670();
        if (__builtin_expect(!!(v16 == NULL), 0)) {
            v15 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6b28)));
            return v15;
        }
        v15 = *(uint64_u *)v16;
        for (;;) {
            v17 = *(uint32_u *)&g_1499a6b18;
            if (v17 == 0) goto continue_b30;
            v18 = *(uint64_u *)&g_1499a6b20;
            v19 = v17 - 1;
            v20 = v1 & v19;
            v21 = (void *)(v18 + (v20 << 4));
            v22 = *(uint32_u *)v21;
            if (v22 != v1) {
                v23 = v22;
                while (v23 != 0) {
                    v20 = (uint32_t)(((uint64_t)v21 - v18 + 16) >> 4) & v19;
                    v21 = (void *)(v18 + (v20 << 4));
                    v24 = *(uint32_u *)v21;
                    if (v24 == v1) goto L_b33;
                    v23 = v24;
                }
                v25 = *(uint32_u *)&g_1499a6b1c;
                if (v25 == v17 * 75 / 100) goto continue_b30;
                *(uint32_u *)v21 = v1;
                *(uint32_u *)&g_1499a6b1c = v25 + 1;
                v26 = ((uint64_t)v21 - v18) >> 4;
                for (;;) {
                    if (__builtin_expect(!!(v17 == v26), 1)) {
                        v27 = v17;
                        goto break_b22;
                    }
                    v27 = v26;
                    if (*(uint32_u *)(v18 + (v27 << 4)) != 0) goto break_b22;
                    v26 = v26 + 1;
                }
            }
            for (;;) {
            L_b33:
                if (v17 == (uint32_t)v20) break;
                v27 = (uint32_t)v20;
                if (*(uint32_u *)(v18 + (v27 << 4)) != 0) goto break_b22;
                v20 = (uint32_t)v20 + 1;
            }
            v27 = v17;
            break;
        continue_b30:
            sub_140c11410(v17 << 1);
        }
    break_b22:
        *(uint64_u *)(v18 + ((uint64_t)(uint32_t)v27 << 4) + 8) = v15;
        sub_140c10480(((struct s_140055dd0_32 *)(a1)));
        sub_144d9c130(((uint64_t)(v16)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6b28)));
        return v15;
    }
    return 0;
}

void sub_140c10480(struct s_140c10480_0 *a1)
{
    ((fn_t)a1->f0x48_64)(a1); return;
}

uint64_t sub_140c10490(uint64_t a1, void *a2)
{
    return VCALL(a2, 0)(a2, 0);
}

uint64_t sub_140c104a0(struct s_140c104a0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x70_32;
    v2 = (void *)sub_144d9c140(sub_14004bcd0(((struct s_14004bcd0_0 *)(a1))), v1);
    memset(v2, 0, a1->f0x70_32);
    return sub_140103770(((struct s_14000c2f0_34 *)(a1)), v2);
}

void sub_140c104e0(uint64_t a1, struct s_140c104e0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 224;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 224;
            v3 = v3 - 224;
        } while (v3 != 0);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}

struct class_1463245e0 *class_1463245e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void class_1463245e0::dtor()
{
    uint32_t v1, v3, v8;
    uint64_t v2, v9, v10, v27, v28;
    void *v4, *v5, *v7, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26;
    struct s_1450cb0e0_0 *v6;

    this->vt = ((struct class_1463245e0_vtbl *)((void *)&g_1463245e0));
    sub_140c10800(this);
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x28_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x24_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = (void *)this->f0x18_64;
    if (v5 != NULL) {
        VCALL(v5, 3)(v5, 1);
    }
    v6 = (struct s_1450cb0e0_0 *)this->f0xd0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 208);
    }
    this->f0xd0_64 = 0;
    v7 = (void *)this->f0xb8_64;
    v8 = this->f0xb0_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 272;
        v10 = 0;
        do {
            v11 = ((char *)(v7)) + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v11)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v11)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v11)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v11)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v11)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v11)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v11)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v11)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v11)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v11)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v11)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v11)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v11)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v11)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v11)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 272;
        } while (v9 != v10);
        v7 = (void *)this->f0xb8_64;
    }
    this->f0xb4_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    if (this->f0x7a_16 != 0) {
        v27 = this->f0x70_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    this->f0x24_32 = 0;
    v28 = this->f0x28_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_140c10800(struct s_140c10800_0 *a1)
{
    struct s_140c10d50_0 *v1;
    uint64_t v2;

    v1 = (struct s_140c10d50_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140c10d50(v1);
        v2 = a1->f0x38_64;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 128);
        }
        a1->f0x38_64 = 0;
    }
    return;
}

uint64_t sub_140c10850(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}

uint64_t sub_140c10880(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

struct class_146324a90 *class_146324a90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14652a450 *class_14652a450::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void class_146324a90::dtor()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6, v7;

    this->vt = ((struct class_146324a90_vtbl *)((void *)&g_146324a90));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (this->f0x12_16 != 0) {
        v7 = this->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct class_14652c810 *class_14652c810::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_14652c810::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14652c810_vtbl *)((void *)&g_14652c810));
    v1 = this->f0x18_64;
    this->f0x14_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_146536ac0 *class_146536ac0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146536ac0_vtbl *)((void *)&g_146536ac0));
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 32)));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_146512100 *class_146512100::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146512100_vtbl *)((void *)&g_146512100));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x18_64 = (uint64_t)&g_146511de8;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_140c10b30(uint64_t a1, struct class_14630bae0 *a2)
{
    uint64_t v1, v2, v3, v4;

    a2->f0x90_64 = (uint64_t)&g_14630bae0;
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a2)) + 168)));
    v1 = a2->f0xb0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a2->f0xb0_64 = 0;
    sub_145495610(((struct s_140c27880_0 *)(((char *)((void *)a2)) + 152)));
    a2->f0x60_64 = (uint64_t)&g_14630bae0;
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a2)) + 120)));
    v2 = a2->f0x80_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a2->f0x80_64 = 0;
    sub_145495610(((struct s_140c27880_0 *)(((char *)((void *)a2)) + 104)));
    a2->f0x30_64 = (uint64_t)&g_14630bae0;
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a2)) + 72)));
    v3 = a2->f0x50_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a2->f0x50_64 = 0;
    sub_145495770(((struct s_140c27880_0 *)(((char *)((void *)a2)) + 56)));
    a2->vt = ((struct class_14630bae0_vtbl *)((void *)&g_14630bae0));
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a2)) + 24)));
    v4 = a2->f0x20_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a2->f0x20_64 = 0;
    sub_145495770(((struct s_140c27880_0 *)(((char *)((void *)a2)) + 8))); return;
}

void sub_140c10c20(struct s_140c10c20_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 208;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 208;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_140c10d50(struct s_140c10d50_0 *a1)
{
    struct s_140c10d50_32 *v1;
    struct s_140c10d50_33 *v2;
    struct s_140c10d50_34 *v3;
    bool v4;
    struct s_140c10d50_37 *v5;
    struct s_140c10d50_35 *v6;
    struct s_140c10d50_36 *v7;

    v2 = (struct s_140c10d50_33 *)a1->f0x68_64;
    v1 = (struct s_140c10d50_32 *)a1->f0x70_64;
    v3 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_14ab6c7f0));
    v4 = (void *)v3 == a1;
    if ((v4 | (((uint64_t)v1 | (uint64_t)v2) != 0)) != 1) {
        return;
    }
    if (__builtin_expect(!!(v4), 0)) {
        *(uint64_u *)&g_14ab6c7f0 = v3->f0x68_64;
        a1->f0x68_64 = 0;
        v5 = ((struct s_140218690_34 *)(*(ptr_u *)&g_14ab6c7f0));
        if (v5 == NULL) {
            *(uint64_u *)&g_14ab6c7f8 = 0;
        } else {
            v5->f0x70_64 = 0;
        }
    } else {
        v6 = ((struct s_140218690_34 *)(*(ptr_u *)&g_14ab6c7f8));
        if ((void *)v6 == a1) {
            *(uint64_u *)&g_14ab6c7f8 = v6->f0x70_64;
            a1->f0x70_64 = 0;
            v7 = ((struct s_140244da0_34 *)(*(ptr_u *)&g_14ab6c7f8));
            if (v7 != NULL) {
                v7->f0x68_64 = 0;
            }
        } else {
            v1->f0x68_64 = (uint64_t)v2;
            v2->f0x70_64 = a1->f0x70_64;
            *(uint128_u *)&a1->f0x68_64 = 0;
        }
    }
    *(uint64_u *)&g_14ab6c800 = *(uint64_u *)&g_14ab6c800 - 1;
    return;
}

void sub_140c10e10(struct s_140c10e10_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 2);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_140c10e70(void *a1, void *a2, void *a3)
{
    struct s_140c10e70_33 *v1;
    struct s_144e95640_0 *v2;
    struct s_140c10e70_34 *v3;
    uint32_t v4, v7, v8, v9, v12, v13, v16, v19, v20, v23, v26, v27, v30, v33, v34, v38, v41, v42, v45,
        v47, v50, v51;
    struct s_140c10e70_35 *v5;
    struct s_140c10e70_36 *v6, *v15, *v22, *v29, *v37, *v46;
    uint64_t v10, v14, v17, v21, v24, v28, v31, v35, v36, v39, v43, v44, v48, v52;
    void *v11, *v18, *v25, *v32, *v40, *v49;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;

    sub_144da26b0(*(uint64_u *)(*(uint64_u *)a3 + 16), local_60, 2);
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_60));
    v2 = ((struct s_144e95640_0 *)(*(ptr_u *)a2));
    *(ptr_u *)&local_60[8] = a2;
    sub_144e95640(v2, &local_48, v1->f0xc_32);
    v3 = (struct s_140c10e70_34 *)local_48;
    local_50 = (uint64_t)v3;
    v4 = v3->f0x18_32;
    sub_144da26b0(*(uint64_u *)(*(uint64_u *)a3 + 16), local_60, 3);
    v5 = ((struct s_140253370_32 *)(*(ptr_u *)local_60));
    v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v7 = v5->f0x4_32;
    v8 = v5->f0xc_32;
    v9 = v6->f0x4_32;
    if (v9 != v6->f0x0_32) {
        v10 = v9;
        v11 = (void *)v6->f0x8_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v12 << 2, 3);
        v13 = v6->f0x4_32;
        if (v13 != 0) {
            memcpy(v11, ((void *)(v6->f0x8_64)), (uint64_t)v13 << 2);
        }
        v14 = v6->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v6->f0x8_64 = (uint64_t)v11;
        v6->f0x0_32 = v12;
        v10 = v6->f0x4_32;
    }
    v6->f0x4_32 = v10 + 1;
    *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 2)) = (v7 << 8) | 0xc;
    v15 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v16 = v15->f0x4_32;
    if (v16 != v15->f0x0_32) {
        v17 = v16;
        v18 = (void *)v15->f0x8_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = v15->f0x4_32;
        if (v20 != 0) {
            memcpy(v18, ((void *)(v15->f0x8_64)), (uint64_t)v20 << 2);
        }
        v21 = v15->f0x8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v15->f0x8_64 = (uint64_t)v18;
        v15->f0x0_32 = v19;
        v17 = v15->f0x4_32;
    }
    v15->f0x4_32 = v17 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v8;
    v22 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v23 = v22->f0x4_32;
    if (v23 != v22->f0x0_32) {
        v24 = v23;
        v25 = (void *)v22->f0x8_64;
    } else {
        v26 = (v23 > 1 ? v23 >> 1 : 1) + v23;
        v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
        v27 = v22->f0x4_32;
        if (v27 != 0) {
            memcpy(v25, ((void *)(v22->f0x8_64)), (uint64_t)v27 << 2);
        }
        v28 = v22->f0x8_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        v22->f0x8_64 = (uint64_t)v25;
        v22->f0x0_32 = v26;
        v24 = v22->f0x4_32;
    }
    v22->f0x4_32 = v24 + 1;
    *(uint32_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 2)) = v4;
    v29 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v30 = v29->f0x4_32;
    if (v30 != v29->f0x0_32) {
        v31 = v30;
        v32 = (void *)v29->f0x8_64;
    } else {
        v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
        v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
        v34 = v29->f0x4_32;
        if (v34 != 0) {
            memcpy(v32, ((void *)(v29->f0x8_64)), (uint64_t)v34 << 2);
        }
        v35 = v29->f0x8_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        v29->f0x8_64 = (uint64_t)v32;
        v29->f0x0_32 = v33;
        v31 = v29->f0x4_32;
    }
    v29->f0x4_32 = v31 + 1;
    *(uint32_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 2)) = 13;
    sub_144da26b0(v3->f0x10_64, local_60, 0);
    v36 = sub_145223f50(*(uint8_t *)(*(uint64_u *)local_60 + 8));
    v37 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v38 = v37->f0x4_32;
    if (v38 != v37->f0x0_32) {
        v39 = v38;
        v40 = (void *)v37->f0x8_64;
    } else {
        v41 = (v38 > 1 ? v38 >> 1 : 1) + v38;
        v40 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v41 << 2, 0);
        v42 = v37->f0x4_32;
        if (v42 != 0) {
            memcpy(v40, ((void *)(v37->f0x8_64)), (uint64_t)v42 << 2);
        }
        v43 = v37->f0x8_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        v37->f0x8_64 = (uint64_t)v40;
        v37->f0x0_32 = v41;
        v39 = v37->f0x4_32;
    }
    v44 = *(uint64_u *)&local_60[8];
    v37->f0x4_32 = v39 + 1;
    *(uint32_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 2)) = v36;
    v45 = *(uint32_u *)(*(uint64_u *)a1 + 4);
    sub_140c0f450(a1, ((void *)(v44)), &local_50, 0);
    v46 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v47 = v46->f0x4_32;
    if (__builtin_expect(!!(v47 == v45), 0)) {
        v46->f0x4_32 = v45 - 5;
    } else {
        if (__builtin_expect(!!(v47 != v46->f0x0_32), 0)) {
            v48 = v47;
            v49 = (void *)v46->f0x8_64;
        } else {
            v50 = (v47 > 1 ? v47 >> 1 : 1) + v47;
            v49 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
            v51 = v46->f0x4_32;
            if (v51 != 0) {
                memcpy(v49, ((void *)(v46->f0x8_64)), (uint64_t)v51 << 2);
            }
            v52 = v46->f0x8_64;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            v46->f0x8_64 = (uint64_t)v49;
            v46->f0x0_32 = v50;
            v48 = v46->f0x4_32;
        }
        v46->f0x4_32 = v48 + 1;
        *(uint32_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v48 << 2)) = 14;
    }
    return;
}

void sub_140c11250(void *a1, void *a2, void *a3)
{
    struct s_140c11250_32 *v1;
    uint32_t v2, v5, v8, v9, v12, v15, v16, v18;
    uint64_t v3, v6, v10, v13, v17, v19;
    struct s_140c11250_34 *v4, *v11;
    void *v7, *v14;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = ((struct s_140c11250_32 *)(*(ptr_u *)a3));
    v2 = (uint32_t)v1->f0x1e_16 - 1;
    sub_144da26b0(v1->f0x10_64, &local_48, 0);
    v3 = sub_145223f50(*(uint8_t *)(local_48 + 8));
    sub_144da26b0(*(uint64_u *)(*(uint64_u *)a3 + 16), local_50, v2);
    v4 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v5 = v4->f0x4_32;
    if (v5 != v4->f0x0_32) {
        v6 = v5;
        v7 = (void *)v4->f0x8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v9 = v4->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(v4->f0x8_64)), (uint64_t)v9 << 2);
        }
        v10 = v4->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v4->f0x8_64 = (uint64_t)v7;
        v4->f0x0_32 = v8;
        v6 = v4->f0x4_32;
    }
    v4->f0x4_32 = v6 + 1;
    *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 2)) = 13;
    v11 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v12 = v11->f0x4_32;
    if (v12 != v11->f0x0_32) {
        v13 = v12;
        v14 = (void *)v11->f0x8_64;
    } else {
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
        v16 = v11->f0x4_32;
        if (v16 != 0) {
            memcpy(v14, ((void *)(v11->f0x8_64)), (uint64_t)v16 << 2);
        }
        v17 = v11->f0x8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v11->f0x8_64 = (uint64_t)v14;
        v11->f0x0_32 = v15;
        v13 = v11->f0x4_32;
    }
    v11->f0x4_32 = v13 + 1;
    *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 2)) = v3;
    v18 = *(uint32_u *)(*(uint64_u *)a1 + 4);
    sub_140c0f8e0(a1, a2, 0, a3, ((uint64_t)(&local_48)), 0);
    sub_140c0f8e0(a1, a2, 0, a3, ((uint64_t)(local_50)), 0);
    v19 = *(uint64_u *)a1 + 4;
    if (*(uint32_u *)v19 == v18) {
        *(uint32_u *)v19 = v18 - 2;
    }
    return;
}

void sub_140c11410(uint32_t a1)
{
    struct s_140c11410_32 *v1, *v27;
    int32_t v2, v3, v24, v28;
    uint64_t v4, v6, v11, v15, v16, v18, v20, v21, v26, v29;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12, *v25;
    struct s_140c11410_33 *v30;

    v1 = ((struct s_140057970_32 *)(*(ptr_u *)&g_1499a6b20));
    v2 = *(uint32_u *)&g_1499a6b18;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_1499a6b20 = v4;
    *(uint32_u *)&g_1499a6b18 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 112);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 112) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 96) = 0;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 80) = 0;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 64) = 0;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v5);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 48) = 0;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 32) = 0;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v11 = v11 + 8;
        v12 = ((char *)(v12)) + 128;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v24 = v3 - 1;
    v25 = (void *)(v4 + 16);
    v26 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v27 = v1;
    do {
        v28 = v27->f0x0_32;
        if (v28 == 0) goto continue_b24;
        v29 = v24 & v28;
        v30 = (struct s_140c11410_33 *)(v4 + (v29 << 4));
        if (__builtin_expect(!!(v30->f0x0_32 != 0), 0)) {
            for (;;) {
                v29 = (uint32_t)(((v29 << 4) + (uint64_t)v25 - v4) >> 4) & v24;
                v30 = (struct s_140c11410_33 *)(v4 + (v29 << 4));
                if (v30->f0x0_32 == 0) break;
            }
        }
        v30->f0x0_32 = v28;
        v30->f0x8_64 = v27->f0x8_64;
        v27->f0x0_32 = 0;
    continue_b24:
        v27 = ((struct s_140057970_32 *)(((char *)((void *)v27)) + 16));
    } while ((uint64_t)v27 != v26);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

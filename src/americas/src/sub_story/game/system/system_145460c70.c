#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145460c70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/network/network_141225c80.h"
#include "americas/src/sub_story/game/scene/scene_14185a070.h"
#include "americas/src/sub_story/game/renderer/renderer_1443731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443734d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144373580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144dec2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145460c70(uint64_t a1, struct s_145460c70_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v27, v28;
    struct s_145460c70_32 *v2;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v20, v22, v24, v25, v30, v31, v35,
        v36;
    uint32_t v4, v16, v26, v33;
    struct s_145460c70_33 *v15;
    void *v17, *v19, *v21, *v23, *v34, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52;
    struct s_145460c70_34 *v29;
    struct s_144dec2c0_0 *v32;
    uint8_t local_68[16];
    uint8_t local_58[24];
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
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_68[8] = a1;
    v2 = *(ptr_u *)&g_14ab7ef10;
    *(uint128_u *)&local_58[8] = 0;
    v3 = (int64_t)v1 * 100 + 86;
    *(uint32_u *)local_58 = v2->f0x30_32;
    if (v3 < 1479) {
        v4 = 1;
    } else {
        v5 = v3 / 87 - 1;
        v6 = (v5 >> 1) | v5;
        v7 = (v6 >> 2) | v6;
        v8 = (v7 >> 4) | v7;
        v9 = (v8 >> 8) | v8;
        v10 = (v9 >> 16) | v9;
        v4 = (((v10 >> 32) | v10) + 1) >> 4;
    }
    v11 = v4;
    v12 = (v11 << 4) + (v11 << 6);
    __chkstk();
    v13 = (uint64_t)local_68 - v12;
    *(uint64_u *)&local_58[16] = v13;
    *(uint32_u *)&local_58[8] = v4;
    if (v4 != 0) {
        v14 = 0;
        do {
            *(uint64_u *)(v13 + v14) = 0x8080808080808080;
            *(uint64_u *)((void *)(v13 + v14) + 8) = 0x8080808080808080;
            v14 = v14 + 80;
        } while (v12 != v14);
    }
    v15 = *(ptr_u *)&g_149e482a0;
    v16 = v15->f0x9c_32;
    if (v16 != 0) {
        v17 = (void *)v15->f0xa0_64;
        v18 = (uint64_t)v16 * 104;
        v19 = v17 + 15;
        v20 = 0;
        do {
            v21 = v17 + v20;
            v22 = *(uint64_u *)(v21 + 80);
            if (v22 == 0) goto continue_b14;
            v23 = (void *)(((uint64_t)v19 + v20) & 0xfffffffffffffff0);
            if (*(uint64_u *)(v21 + 96) != 0) {
                if (v23 != NULL) {
                    v24 = v13 - 32;
                    ((fn_t)v22)(v23, a2, local_58);
                    v13 = v24 + 32;
                    goto continue_b14;
                }
            } else {
                v22 = *(uint64_u *)v23;
                if (v22 == 0) goto continue_b14;
            }
            v25 = v13 - 32;
            if (v22 != (uint64_t)sub_145461020) {
                ((fn_t)v22)(a2, local_58);
                v13 = v25 + 32;
            } else {
                sub_145461020(a2, local_58);
                v13 = v25 + 32;
            }
        continue_b14:
            v20 = v20 + 104;
        } while (v18 != v20);
        if (*(uint32_u *)&local_58[12] != 0) {
            v26 = a2->f0x4_32;
            if ((int32_t)(v26 - 1) >= 0) {
                v27 = v26;
                do {
                    v28 = v27 - 1;
                    if ((uint32_t)sub_1443734d0(*(uint32_u *)&local_58[8], *(uint64_u *)&local_58[16], (uint32_t)v28) != -1) {
                        v29 = (struct s_145460c70_34 *)sub_14185a070(a2->f0x8_64, (uint32_t)v28);
                        v30 = v29->f0x20_32;
                        v31 = v29->f0x0_64;
                        v32 = *(ptr_u *)&local_68[8];
                        *(uint8_t *)(v13 - 16) = 0;
                        sub_144dec2c0(v32, v31, v30, 1, __unset(stack_28));
                        sub_144373580(a2, (uint32_t)v28);
                    }
                    v27 = v28;
                } while (v27 > 0);
            }
        }
    }
    v33 = *(uint32_u *)&local_58[8];
    if (v33 == 0) {
        return;
    }
    v34 = *(ptr_u *)&local_58[16];
    v35 = ((uint64_t)v33 << 4) + ((uint64_t)v33 << 6);
    v36 = 0;
    do {
        v37 = v34 + v36;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v37 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = v37 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = v37 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = v37 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = v37 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v37 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v37 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v37 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v37 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v37 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v37 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v37 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v37 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v37 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v37 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v36 = v36 + 80;
    } while (v35 != v36);
    return;
}

void sub_145461020(struct s_145461020_0 *a1, void *a2)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5, v7, v9, v11, v13, v15, v16, v19, v22, v25, v26, v32, v34, v35, v36, v37, v39,
        v40, v41, v43, v44, v46, v47, v48, v52, v54, v57, v58, v59, v62, v64, v65, v68, v70, v111;
    struct s_144da64b0_0 *v6;
    void *v8, *v20, *v21, *v30, *v42, *v50, *v51, *v53, *v56, *v61, *v63, *v67, *v72, *v87, *v89, *v95,
        *v96, *v98, *v102, *v104, *v107, *v110;
    struct s_145461020_32 *v10, *v23, *v29, *v74, *v77, *v82, *v85, *v99;
    struct s_145461020_33 *v12, *v14, *v18, *v33, *v75, *v76, *v100;
    uint32_t v17, v27, v28, v31, v38, v45, v49, v55, v60, v66, v71, v73, v78, v79, v80, v81, v83, v84,
        v86, v88, v90, v91, v92, v93, v94, v97, v101, v103, v105, v106, v112;
    int64_t v24;
    bool v69, v108, v109;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = *(uint32_u *)a2;
    if (v1 <= -1) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v2 <= v1) {
        return;
    }
    local_68 = (uint64_t)a2;
    v3 = (uint64_t)(uint32_t)v2 << 3;
    local_70 = sub_144d9c140(4, v3);
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)sub_14185a070(a1->f0x8_64, (uint32_t)v4);
        sub_145077d30(v6, local_58);
        sub_145077d60(v6, &local_5c);
        v7 = sub_145077dc0(*(uint32_u *)local_58, local_5c);
        *(uint64_u *)(local_70 + (v4 << 3)) = (uint32_t)v7 + v5;
        v4 = v4 + 1;
        v5 = v5 + 0x100000000;
    } while ((uint32_t)v2 != v4);
    v8 = (void *)local_70;
    v9 = v2 - (int64_t)*(int32_u *)local_68;
    v10 = v8 + v3;
    v11 = (uint64_t)v8 + (v9 << 3) - 8;
    if (v11 != (uint64_t)v10) {
        v12 = (struct s_145461020_33 *)local_70;
        do {
            v13 = (uint64_t)v10 - (uint64_t)v12;
            if ((int64_t)v13 < 257) {
                if ((void *)v12 == v10) break;
                v14 = (void *)v12 + 8;
                if ((void *)v14 == v10) break;
                v15 = 8;
                do {
                    v16 = v14->f0x0_64;
                    if ((uint32_t)v16 >= v12->f0x0_32) {
                        v17 = *(uint32_u *)((void *)v14 - 8);
                        v18 = v14;
                        for (;;) {
                            if ((uint32_t)v16 >= v17) break;
                            v18->f0x0_32 = v17;
                            v17 = *(uint32_u *)((void *)v18 - 16);
                            v18->f0x4_32 = *(uint32_u *)((void *)v18 - 4);
                            v18 = (void *)v18 - 8;
                        }
                    } else {
                        v19 = v15;
                        do {
                            v20 = (void *)v12 + v19;
                            *(uint64_u *)v20 = *(uint64_u *)(v20 - 8);
                            v19 = v19 - 8;
                        } while (v19 != 0);
                        v18 = v12;
                    }
                    v14 = (void *)v14 + 8;
                    v18->f0x0_32 = v16;
                    v18->f0x4_32 = (uint32_t)(v16 >> 32);
                    v15 = v15 + 8;
                } while ((void *)v14 != v10);
                break;
            }
            v21 = (void *)v10 - 8;
            v22 = v13 >> 4;
            v23 = (void *)v12 + (v22 << 3);
            v24 = (int64_t)((uint64_t)v21 - (uint64_t)v12) >> 3;
            if (v24 < 41) {
                v25 = *(uint64_u *)v23;
                v26 = v12->f0x0_64;
                if ((uint32_t)v25 >= (uint32_t)v26) {
                    v27 = v25 >> 32;
                } else {
                    v23->f0x0_32 = v26;
                    v12->f0x0_32 = v25;
                    v23->f0x4_32 = (uint32_t)(v26 >> 32);
                    v12->f0x4_32 = (uint32_t)(v25 >> 32);
                    v25 = *(uint64_u *)v23;
                    v27 = v25 >> 32;
                }
                v28 = *(uint32_u *)v21;
                if ((uint32_t)v25 <= v28) {
                    v29 = v23;
                    goto L_b41;
                }
                if (v21 != v23) {
                    *(uint32_u *)v21 = v25;
                    v23->f0x0_32 = v28;
                    v30 = (void *)v10 - 4;
                    v31 = *(uint32_u *)v30;
                    *(uint32_u *)v30 = v23->f0x4_32;
                    v23->f0x4_32 = v31;
                    v25 = *(uint64_u *)v23;
                    v27 = v25 >> 32;
                }
                v32 = v12->f0x0_64;
                if ((uint32_t)v25 >= (uint32_t)v32) {
                    v29 = v23;
                    goto L_b41;
                }
                v23->f0x0_32 = v32;
                v12->f0x0_32 = v25;
                v33 = v12;
            } else {
                v34 = v24 + 1;
                v35 = v12->f0x0_64;
                v36 = v34 & 0xfffffffffffffff8;
                v33 = (void *)v12 + v36;
                v37 = v33->f0x0_64;
                if ((uint32_t)v37 >= (uint32_t)v35) {
                    v38 = v37 >> 32;
                } else {
                    v33->f0x0_32 = v35;
                    v12->f0x0_32 = v37;
                    v33->f0x4_32 = (uint32_t)(v35 >> 32);
                    v12->f0x4_32 = (uint32_t)(v37 >> 32);
                    v37 = v33->f0x0_64;
                    v38 = v37 >> 32;
                }
                v39 = v34 >> 3;
                v40 = v39 << 1;
                v41 = v39 << 4;
                v42 = (void *)v12 + v41;
                v43 = *(uint64_u *)v42;
                if ((uint32_t)v37 > (uint32_t)v43) {
                    *(uint32_u *)v42 = v37;
                    v33->f0x0_32 = v43;
                    *(uint32_u *)(v42 + 4) = v38;
                    v33->f0x4_32 = (uint32_t)(v43 >> 32);
                    v44 = v12->f0x0_64;
                    v45 = v33->f0x0_32;
                    if (v45 < (uint32_t)v44) {
                        v33->f0x0_32 = v44;
                        v12->f0x0_32 = v45;
                        v33->f0x4_32 = (uint32_t)(v44 >> 32);
                        v12->f0x4_32 = (uint32_t)(v43 >> 32);
                    }
                }
                v46 = -v39;
                v47 = *(uint64_u *)((void *)v23 - v36);
                v48 = *(uint64_u *)v23;
                if ((uint32_t)v48 >= (uint32_t)v47) {
                    v49 = v48 >> 32;
                } else {
                    v23->f0x0_32 = v47;
                    v50 = (void *)v23 + (v46 << 3);
                    *(uint32_u *)v50 = v48;
                    v23->f0x4_32 = (uint32_t)(v47 >> 32);
                    *(uint32_u *)(v50 + 4) = (uint32_t)(v48 >> 32);
                    v48 = *(uint64_u *)v23;
                    v49 = v48 >> 32;
                }
                v51 = (void *)v23 + v36;
                v52 = *(uint64_u *)v51;
                if ((uint32_t)v48 > (uint32_t)v52) {
                    *(uint32_u *)v51 = v48;
                    v23->f0x0_32 = v52;
                    *(uint32_u *)(v51 + 4) = v49;
                    v23->f0x4_32 = (uint32_t)(v52 >> 32);
                    v53 = (void *)v23 + (v46 << 3);
                    v54 = *(uint64_u *)v53;
                    v55 = v23->f0x0_32;
                    if (v55 < (uint32_t)v54) {
                        v23->f0x0_32 = v54;
                        *(uint32_u *)v53 = v55;
                        v23->f0x4_32 = (uint32_t)(v54 >> 32);
                        *(uint32_u *)(v53 + 4) = (uint32_t)(v52 >> 32);
                    }
                }
                v56 = v21 + (v46 << 3);
                v57 = *(uint64_u *)v56;
                v58 = -v40;
                v59 = *(uint64_u *)(v21 - v41);
                if ((uint32_t)v57 >= (uint32_t)v59) {
                    v60 = v57 >> 32;
                } else {
                    *(uint32_u *)v56 = v59;
                    v61 = v21 + (v58 << 3);
                    *(uint32_u *)v61 = v57;
                    *(uint32_u *)(v56 + 4) = (uint32_t)(v59 >> 32);
                    *(uint32_u *)(v61 + 4) = (uint32_t)(v57 >> 32);
                    v57 = *(uint64_u *)v56;
                    v60 = v57 >> 32;
                }
                v62 = *(uint64_u *)v21;
                if ((uint32_t)v57 > (uint32_t)v62) {
                    *(uint32_u *)v21 = v57;
                    *(uint32_u *)v56 = v62;
                    *(uint32_u *)((void *)v10 - 4) = v60;
                    v63 = v56 + 4;
                    *(uint32_u *)v63 = (uint32_t)(v62 >> 32);
                    v64 = v58 << 3;
                    v65 = *(uint64_u *)((void *)v10 + v64 - 8);
                    v66 = *(uint32_u *)v56;
                    if (v66 < (uint32_t)v65) {
                        *(uint32_u *)v56 = v65;
                        v67 = v21 + v64;
                        *(uint32_u *)v67 = v66;
                        *(uint32_u *)v63 = (uint32_t)(v65 >> 32);
                        *(uint32_u *)(v67 + 4) = (uint32_t)(v62 >> 32);
                    }
                }
                v68 = *(uint64_u *)v23;
                v27 = v68 >> 32;
                v69 = v39 == v22;
                if (!v69) {
                    v70 = v33->f0x0_64;
                    if ((uint32_t)v68 < (uint32_t)v70) {
                        v23->f0x0_32 = v70;
                        v33->f0x0_32 = v68;
                        v23->f0x4_32 = (uint32_t)(v70 >> 32);
                        v33->f0x4_32 = (uint32_t)(v68 >> 32);
                        v68 = *(uint64_u *)v23;
                        v27 = v68 >> 32;
                    }
                }
                v71 = *(uint32_u *)v56;
                if ((uint32_t)v68 <= v71) {
                    v29 = v23;
                    goto L_b41;
                }
                if (v56 != v23) {
                    *(uint32_u *)v56 = v68;
                    v23->f0x0_32 = v71;
                    v72 = v56 + 4;
                    v73 = *(uint32_u *)v72;
                    *(uint32_u *)v72 = v23->f0x4_32;
                    v23->f0x4_32 = v73;
                    v68 = *(uint64_u *)v23;
                    v27 = v68 >> 32;
                }
                if (v69) {
                    v29 = v23;
                    goto L_b41;
                }
                v32 = v33->f0x0_64;
                if ((uint32_t)v68 >= (uint32_t)v32) {
                    v29 = v23;
                    goto L_b41;
                }
                v23->f0x0_32 = v32;
                v33->f0x0_32 = v68;
            }
            v23->f0x4_32 = (uint32_t)(v32 >> 32);
            v33->f0x4_32 = v27;
            v29 = v23;
        L_b41:
            while ((uint64_t)v29 > (uint64_t)v12) {
                v74 = (void *)v29 - 8;
                if (v29->f0x0_32 != v74->f0x0_32) break;
                v29 = v74;
            }
            v75 = (void *)v23 + 8;
            while ((uint64_t)v75 < (uint64_t)v10) {
                if (v29->f0x0_32 != v75->f0x0_32) break;
                v75 = (void *)v75 + 8;
            }
            v76 = v75;
            v77 = v29;
            for (;;) {
                for (; (uint64_t)v76 < (uint64_t)v10; v76 = (uint64_t)v76 + 8) {
                    v78 = v76->f0x0_32;
                    v79 = v29->f0x0_32;
                    if (v79 < v78) continue;
                    if (v79 > v78) break;
                    if (v76 != v75) {
                        v80 = v75->f0x0_32;
                        v75->f0x0_32 = v78;
                        v76->f0x0_32 = v80;
                        v81 = v75->f0x4_32;
                        v75->f0x4_32 = v76->f0x4_32;
                        v76->f0x4_32 = v81;
                    }
                    v75 = (void *)v75 + 8;
                }
                if ((uint64_t)v77 <= (uint64_t)v12) {
                    v82 = v77;
                } else {
                    do {
                        v83 = v29->f0x0_32;
                        v82 = (void *)v77 - 8;
                        v84 = v82->f0x0_32;
                        if (v84 >= v83) {
                            if (v84 > v83) {
                                v82 = v77;
                                goto L_b65;
                            }
                            v85 = (void *)v29 - 8;
                            if (v77 == v29) {
                                v29 = v85;
                            } else {
                                v86 = v85->f0x0_32;
                                v85->f0x0_32 = v84;
                                v82->f0x0_32 = v86;
                                v87 = (void *)v29 - 4;
                                v88 = *(uint32_u *)v87;
                                v89 = (void *)v77 - 4;
                                *(uint32_u *)v87 = *(uint32_u *)v89;
                                *(uint32_u *)v89 = v88;
                                v29 = v85;
                            }
                        }
                        v77 = v82;
                    } while ((uint64_t)v77 > (uint64_t)v12);
                }
            L_b65:
                if ((void *)v76 == v10 && (void *)v82 == v12) break;
                if ((void *)v82 == v12) {
                    if (v75 != v76 && (void *)v29 != v75) {
                        v90 = v29->f0x0_32;
                        v29->f0x0_32 = v75->f0x0_32;
                        v75->f0x0_32 = v90;
                        v91 = v29->f0x4_32;
                        v29->f0x4_32 = v75->f0x4_32;
                        v75->f0x4_32 = v91;
                    }
                    if ((void *)v29 != v76) {
                        v92 = v29->f0x0_32;
                        v29->f0x0_32 = v76->f0x0_32;
                        v76->f0x0_32 = v92;
                        v93 = v29->f0x4_32;
                        v29->f0x4_32 = v76->f0x4_32;
                        v76->f0x4_32 = v93;
                    }
                    v75 = (void *)v75 + 8;
                    v76 = (void *)v76 + 8;
                    v29 = (void *)v29 + 8;
                    v77 = v82;
                } else {
                    v77 = (void *)v82 - 8;
                    if ((void *)v76 == v10) {
                        if (v82 != v29) {
                            v94 = v77->f0x0_32;
                            v95 = (void *)v29 - 8;
                            v77->f0x0_32 = *(uint32_u *)v95;
                            *(uint32_u *)v95 = v94;
                            v96 = (void *)v82 - 4;
                            v97 = *(uint32_u *)v96;
                            v98 = (void *)v29 - 4;
                            *(uint32_u *)v96 = *(uint32_u *)v98;
                            *(uint32_u *)v98 = v97;
                        }
                        v99 = (void *)v29 - 8;
                        v100 = (void *)v75 - 8;
                        if ((void *)v29 == v75) {
                            v75 = v100;
                            v29 = v99;
                        } else {
                            v101 = v99->f0x0_32;
                            v99->f0x0_32 = v100->f0x0_32;
                            v100->f0x0_32 = v101;
                            v102 = (void *)v29 - 4;
                            v103 = *(uint32_u *)v102;
                            v104 = (void *)v75 - 4;
                            *(uint32_u *)v102 = *(uint32_u *)v104;
                            *(uint32_u *)v104 = v103;
                            v75 = v100;
                            v29 = v99;
                        }
                    } else {
                        if ((void *)v76 != v77) {
                            v105 = v76->f0x0_32;
                            v76->f0x0_32 = v77->f0x0_32;
                            v77->f0x0_32 = v105;
                            v106 = v76->f0x4_32;
                            v107 = (void *)v82 - 4;
                            v76->f0x4_32 = *(uint32_u *)v107;
                            *(uint32_u *)v107 = v106;
                        }
                        v76 = (void *)v76 + 8;
                    }
                }
            }
            v108 = (uint64_t)v29 > v11;
            v10 = (struct s_145461020_32 *)((uint64_t)v75 > v11 ? (v108 ? (uint64_t)v29 : (uint64_t)v10) : (uint64_t)v10);
            v109 = (uint64_t)v75 <= v11;
            v12 = v109 ? v75 : v12;
        } while (v109 || v108);
    }
    if ((int32_t)v9 < 1) {
        if (local_70 == 0) {
            return;
        }
        sub_144d9c130(local_70); return;
    }
    local_68 = local_68 + 8;
    v110 = (void *)(local_70 + 4);
    v111 = (uint32_t)v9;
    do {
        sub_1443731f0(local_68, local_58, v110);
        if (*(uint8_t *)&local_58[16] == 1) {
            v112 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v112 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v112 & 0xf) << 2) + 16) = *(uint32_u *)v110;
        }
        v110 = v110 + 8;
        v111 = v111 - 1;
    } while (v111 != 0);
    if (local_70 != 0) {
        sub_144d9c130(local_70); return;
    }
    return;
}

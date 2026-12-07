#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b729b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

uint64_t class_1463366d0::vf5(struct s_141b729b0_1 *a2, struct s_140031a00_38 *a3, struct s_1402529b0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v10, *v13, *v14, *v30, *v56, *v62, *v68, *v74, *v80, *v86, *v92, *v98, *v104, *v105, *v115,
        *v116, *v126, *v127, *v134, *v135;
    uint64_t v2, v6, v18, v21, v25, v26, v27, v29, v31, v32, v33, v35, v36, v37, v40, v41, v42, v44, v45,
        v46, v51, v52, v53, v55, v57, v58, v59, v61, v63, v64, v65, v67, v69, v70, v71, v73, v75, v76,
        v77, v79, v81, v82, v83, v85, v87, v88, v89, v91, v99, v100, v101, v103, v110, v111, v112, v114,
        v121, v122, v123, v125, v129, v130, v131, v133;
    struct s_141b729b0_32 *v3;
    uint32_t v4, v11, v12, v16;
    uint8_t v5, v8, v9, v15, v22, v24, v39, v49, v50;
    struct s_141b729b0_34 *v7;
    struct s_141b729b0_33 *v17;
    struct s_141b732d0_1 *v19;
    struct s_141b732d0_1 *v20;
    bool v23;
    struct s_1452f6e20_2 *v28, *v34, *v38, *v43, *v47, *v54, *v60, *v66, *v72, *v78, *v84, *v90, *v102,
        *v113, *v124, *v132;
    float v48, v97, v136;
    struct s_141b729b0_35 *v93;
    struct s_141b729b0_36 *v94;
    struct s_141b729b0_37 *v95;
    struct s_141b729b0_38 *v96;
    struct s_141b729b0_39 *v106;
    struct s_141b729b0_40 *v107;
    struct s_141b729b0_41 *v108;
    struct s_141b729b0_42 *v109;
    struct s_141b729b0_43 *v117;
    struct s_141b729b0_44 *v118;
    struct s_141b729b0_45 *v119;
    struct s_141b729b0_46 *v120;
    struct s_141b729b0_48 *v128;
    uint8_t local_aa;
    uint8_t local_a9;
    uint8_t local_a8;
    uint8_t local_a7;
    uint8_t local_a6;
    uint8_t local_a5;
    uint8_t local_a4;
    uint8_t local_a3;
    uint8_t local_a2;
    uint8_t local_a1[9];
    uint8_t local_98[64];

    v1 = (void *)a6;
    v2 = sub_1452c83d0(a2->f0x15f0_8);
    if ((uint8_t)v2 == 0 || (a2->f0x15ea_8 & 8) == 0) {
        *(uint8_t *)v1 = 1;
        return v2;
    }
    v3 = (struct s_141b729b0_32 *)a4->f0x18_64;
    if (v3->f0x30_8 != 2) {
        *(uint8_t *)v1 = 1;
        return v2;
    }
    v4 = a2->f0x17fc_32;
    v5 = 1;
    v6 = (uint64_t)v4 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            *(uint64_u *)&local_a1[1] = 0;
            v8 = 1;
            v9 = 0;
        } else {
            v10 = (void *)v7->f0x28_64;
            *(uint64_u *)&local_a1[1] = 0;
            v11 = *(uint32_u *)(((char *)(v10)) + (v6 << 2));
            if (((v11 >> 17) & 0x3ff) != v4 >> 22) {
                v8 = 1;
                v9 = 0;
            } else {
                v12 = v7->f0x30_32;
                if ((v11 & v12) != v12) {
                    v8 = 1;
                    v9 = 0;
                } else {
                    v13 = (void *)v7->f0x0_64;
                    if (v13 == NULL) {
                        v8 = 1;
                        v9 = 0;
                    } else {
                        v14 = ((char *)(v13)) + (uint32_t)v6 * v7->f0x8_32;
                        v15 = *(uint8_t *)(((char *)(v14)) + 48);
                        *(ptr_u *)&local_a1[1] = v14;
                        v8 = 0;
                        v9 = v15 == 2;
                    }
                }
            }
        }
    } else {
        *(uint64_u *)&local_a1[1] = 0;
        v8 = 1;
        v9 = 0;
    }
    v16 = v3->f0x9c_32;
    *(ptr_u *)&local_98[56] = v3;
    v2 = sub_1450c9890(v16);
    if ((uint8_t)v2 == 0) {
        v2 = sub_1450c98c0(v16, 563);
        v5 = v2;
    }
    if ((v8 & v5) != 0) {
        return v2;
    }
    if (v9 == 0) {
        *(uint8_t *)v1 = 1;
        return v2;
    }
    v17 = ((struct s_140081520_33 *)(*(ptr_u *)&local_a1[1]));
    v18 = sub_144eb3780(v17->f0x9c_32);
    if (v18 == 0) {
        v19 = NULL;
    } else {
        v19 = (struct s_141b732d0_1 *)sub_144eb37f0(((void *)(v18 + 64)));
    }
    if ((uint8_t)sub_144f666d0(v16) == 0) {
        v20 = NULL;
    } else {
        v20 = (struct s_141b732d0_1 *)sub_144eb37f0(((void *)(sub_144eb3780(v16) + 64)));
    }
    sub_141b732d0(((struct s_140081520_33 *)(*(uint64_u *)&local_98[56])), v20, &local_a3, &local_a4, ((uint64_t)(&local_a5)), ((uint64_t)(local_a1)), ((uint64_t)(&local_a2)));
    v21 = sub_141b732d0(v17, v19, &local_a7, &local_a6, ((uint64_t)(&local_a8)), ((uint64_t)(&local_a9)), ((uint64_t)(&local_aa)));
    v22 = *(uint8_t *)local_a1;
    v2 = (v21 & 0xffffffffffffff00) | v22;
    v23 = v22 != 0;
    if (!v23) {
        v24 = local_a9;
        if (((~a2->f0x15ac_8 | v24) & 1) != 0) {
            if (local_a3 != 0 || local_a5 == 1) {
                if (local_a7 != 1) {
                    if (local_a6 != 1) {
                        v25 = a4->f0x0_64;
                        v26 = a4->f0x8_64;
                        v27 = a4->f0x28_64;
                        v28 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                        *(uint128_t *)local_98 = 0;
                        *(uint32_u *)&local_98[16] = 0;
                        *(uint128_u *)&local_98[24] = 0;
                        *(uint64_u *)&local_98[40] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v25, v28, ((void *)(v27)), v26);
                        v29 = (uint64_t)local_98;
                        v30 = (void *)&g_149e48660;
                    } else {
                        v31 = a4->f0x0_64;
                        v32 = a4->f0x8_64;
                        v33 = a4->f0x28_64;
                        v34 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                        *(uint128_t *)local_98 = 0;
                        *(uint32_u *)&local_98[16] = 0;
                        *(uint128_u *)&local_98[24] = 0;
                        *(uint64_u *)&local_98[40] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v31, v34, ((void *)(v33)), v32);
                        v29 = (uint64_t)local_98;
                        v30 = (void *)&g_149e48658;
                    }
                } else {
                    v35 = a4->f0x0_64;
                    v36 = a4->f0x8_64;
                    v37 = a4->f0x28_64;
                    v38 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                    *(uint128_t *)local_98 = 0;
                    *(uint32_u *)&local_98[16] = 0;
                    *(uint128_u *)&local_98[24] = 0;
                    *(uint64_u *)&local_98[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v35, v38, ((void *)(v37)), v36);
                    v29 = (uint64_t)local_98;
                    v30 = (void *)&g_149e48650;
                }
            } else {
                if (local_a4 != 1) {
                    *(uint8_t *)v1 = 1;
                    return v2;
                }
                if (local_a7 != 0 || local_a8 != 0) {
                    if ((v24 & 1) == 0) {
                        v2 = (v21 & 0xffffffffffffff00) | local_aa;
                    } else {
                        v2 = 1;
                    }
                } else if ((v24 & 1) != 0) {
                    v2 = 1;
                } else {
                    v39 = local_aa;
                    v2 = (v21 & 0xffffffffffffff00) | v39;
                    if (v39 == 0) {
                        *(uint8_t *)v1 = 1;
                        return v2;
                    }
                }
                if (((uint8_t)v2 & 1) != 0) {
                    v40 = a4->f0x0_64;
                    v41 = a4->f0x8_64;
                    v42 = a4->f0x28_64;
                    v43 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                    *(uint128_t *)local_98 = 0;
                    *(uint32_u *)&local_98[16] = 0;
                    *(uint128_u *)&local_98[24] = 0;
                    *(uint64_u *)&local_98[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v40, v43, ((void *)(v42)), v41);
                    v29 = (uint64_t)local_98;
                    v30 = (void *)&g_149e48670;
                } else {
                    v44 = a4->f0x0_64;
                    v45 = a4->f0x8_64;
                    v46 = a4->f0x28_64;
                    v47 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                    *(uint128_t *)local_98 = 0;
                    *(uint32_u *)&local_98[16] = 0;
                    *(uint128_u *)&local_98[24] = 0;
                    *(uint64_u *)&local_98[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v44, v47, ((void *)(v46)), v45);
                    v29 = (uint64_t)local_98;
                    v30 = (void *)&g_149e48668;
                }
            }
            v2 = ((uint64_t)(sub_144fb42c0(v30, ((struct s_140252dd0_1 *)(v29)))));
            v48 = *(float_u *)v2;
            v49 = 0;
            goto L_b37;
        }
    }
    v50 = local_a7;
    if (local_a3 != 0 || ((local_a5 | v22) & 1) != 0) {
        if (v50 != 0) {
            v51 = a4->f0x0_64;
            v52 = a4->f0x8_64;
            v53 = a4->f0x28_64;
            v54 = (struct s_1452f6e20_2 *)a4->f0x20_64;
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 0;
            *(uint128_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v51, v54, ((void *)(v53)), v52);
            v55 = (uint64_t)local_98;
            v56 = (void *)&g_149e485f8;
            v2 = ((uint64_t)(sub_144fb42c0(v56, ((struct s_140252dd0_1 *)(v55)))));
            v48 = *(float_u *)v2;
            v49 = 1;
        } else if (local_a6 == 1) {
            if (v23 || local_a2 == 1) {
                v57 = a4->f0x0_64;
                v58 = a4->f0x8_64;
                v59 = a4->f0x28_64;
                v60 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                *(uint128_t *)local_98 = 0;
                *(uint32_u *)&local_98[16] = 0;
                *(uint128_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v57, v60, ((void *)(v59)), v58);
                v61 = (uint64_t)local_98;
                v62 = (void *)&g_149e48608;
                v2 = ((uint64_t)(sub_144fb42c0(v62, ((struct s_140252dd0_1 *)(v61)))));
                v48 = *(float_u *)v2;
                v49 = 1;
            } else {
                v63 = a4->f0x0_64;
                v64 = a4->f0x8_64;
                v65 = a4->f0x28_64;
                v66 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                *(uint128_t *)local_98 = 0;
                *(uint32_u *)&local_98[16] = 0;
                *(uint128_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v63, v66, ((void *)(v65)), v64);
                v67 = (uint64_t)local_98;
                v68 = (void *)&g_149e48600;
                v2 = ((uint64_t)(sub_144fb42c0(v68, ((struct s_140252dd0_1 *)(v67)))));
                v48 = *(float_u *)v2;
                v49 = 1;
            }
        } else {
            v69 = a4->f0x0_64;
            v70 = a4->f0x8_64;
            v71 = a4->f0x28_64;
            v72 = (struct s_1452f6e20_2 *)a4->f0x20_64;
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 0;
            *(uint128_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v69, v72, ((void *)(v71)), v70);
            v73 = (uint64_t)local_98;
            v74 = (void *)&g_149e48610;
            v2 = ((uint64_t)(sub_144fb42c0(v74, ((struct s_140252dd0_1 *)(v73)))));
            v48 = *(float_u *)v2;
            v49 = 1;
        }
    } else {
        if (v50 == 0 && local_a8 == 0 && local_a9 != 1) {
            *(uint8_t *)v1 = 1;
            return v2;
        }
        if (local_a4 == 1) {
            if (v19 == NULL || local_aa != 0) {
                v75 = a4->f0x0_64;
                v76 = a4->f0x8_64;
                v77 = a4->f0x28_64;
                v78 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                *(uint128_t *)local_98 = 0;
                *(uint32_u *)&local_98[16] = 0;
                *(uint128_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v75, v78, ((void *)(v77)), v76);
                v79 = (uint64_t)local_98;
                v80 = (void *)&g_149e48620;
                v2 = ((uint64_t)(sub_144fb42c0(v80, ((struct s_140252dd0_1 *)(v79)))));
                v48 = *(float_u *)v2;
                v49 = 1;
            } else {
                if (local_a8 == 0 && local_a9 != 1) {
                    *(uint8_t *)v1 = 1;
                    return v2;
                }
                v81 = a4->f0x0_64;
                v82 = a4->f0x8_64;
                v83 = a4->f0x28_64;
                v84 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                *(uint128_t *)local_98 = 0;
                *(uint32_u *)&local_98[16] = 0;
                *(uint128_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v81, v84, ((void *)(v83)), v82);
                v85 = (uint64_t)local_98;
                v86 = (void *)&g_149e48618;
                v2 = ((uint64_t)(sub_144fb42c0(v86, ((struct s_140252dd0_1 *)(v85)))));
                v48 = *(float_u *)v2;
                v49 = 1;
            }
        } else {
            v87 = a4->f0x0_64;
            v88 = a4->f0x8_64;
            v89 = a4->f0x28_64;
            v90 = (struct s_1452f6e20_2 *)a4->f0x20_64;
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 0;
            *(uint128_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v87, v90, ((void *)(v89)), v88);
            v91 = (uint64_t)local_98;
            v92 = (void *)&g_149e48628;
            v2 = ((uint64_t)(sub_144fb42c0(v92, ((struct s_140252dd0_1 *)(v91)))));
            v48 = *(float_u *)v2;
            v49 = 1;
        }
    }
L_b37:
    if (v48 == -1.0f) {
        *(uint8_t *)v1 = 1;
        return v2;
    }
    v93 = (struct s_141b729b0_35 *)sub_145105480(a4);
    v94 = (struct s_141b729b0_36 *)v93->f0x0_64;
    v95 = (struct s_141b729b0_37 *)v93->f0x8_64;
    v96 = (struct s_141b729b0_38 *)v94->f0x8_64;
    if (v95 == NULL) {
        v95 = (struct s_141b729b0_37 *)(v94->f0x10_64 + 8);
    }
    v97 = v48 + -1.0f;
    v98 = (void *)a5;
    if (*(uint32_u *)(v96->f0x30_64 + (uint64_t)v95->f0x4_32 * 24) == 0xc647b0e0) {
        v99 = a4->f0x0_64;
        v100 = a4->f0x8_64;
        v101 = a4->f0x28_64;
        v102 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_98 = 0;
        *(uint32_u *)&local_98[16] = 0;
        *(uint128_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v99, v102, ((void *)(v101)), v100);
        v103 = (uint64_t)local_98;
        v104 = (void *)&g_149e48678;
        v105 = (void *)&g_149e48630;
        v2 = ((uint64_t)(sub_144fb42c0(((void *)(v49 != 0 ? (uint64_t)v105 : (uint64_t)v104)), ((struct s_140252dd0_1 *)(v103)))));
        v97 = v97 * *(float_u *)v2;
    } else {
        v106 = (struct s_141b729b0_39 *)sub_145105480(a4);
        v107 = (struct s_141b729b0_40 *)v106->f0x0_64;
        v108 = (struct s_141b729b0_41 *)v106->f0x8_64;
        v109 = (struct s_141b729b0_42 *)v107->f0x8_64;
        if (v108 == NULL) {
            v108 = (struct s_141b729b0_41 *)(v107->f0x10_64 + 8);
        }
        if (*(uint32_u *)(v109->f0x30_64 + (uint64_t)v108->f0x4_32 * 24) == 0x1a5b72cc) {
            v110 = a4->f0x0_64;
            v111 = a4->f0x8_64;
            v112 = a4->f0x28_64;
            v113 = (struct s_1452f6e20_2 *)a4->f0x20_64;
            *(uint128_t *)local_98 = 0;
            *(uint32_u *)&local_98[16] = 0;
            *(uint128_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v110, v113, ((void *)(v112)), v111);
            v114 = (uint64_t)local_98;
            v115 = (void *)&g_149e48680;
            v116 = (void *)&g_149e48638;
            v2 = ((uint64_t)(sub_144fb42c0(((void *)(v49 != 0 ? (uint64_t)v116 : (uint64_t)v115)), ((struct s_140252dd0_1 *)(v114)))));
            v97 = v97 * *(float_u *)v2;
        } else {
            v117 = (struct s_141b729b0_43 *)sub_145105480(a4);
            v118 = (struct s_141b729b0_44 *)v117->f0x0_64;
            v119 = (struct s_141b729b0_45 *)v117->f0x8_64;
            v120 = (struct s_141b729b0_46 *)v118->f0x8_64;
            if (v119 == NULL) {
                v119 = (struct s_141b729b0_45 *)(v118->f0x10_64 + 8);
            }
            if (*(uint32_u *)(v120->f0x30_64 + (uint64_t)v119->f0x4_32 * 24) == 0xe6de018f) {
                v121 = a4->f0x0_64;
                v122 = a4->f0x8_64;
                v123 = a4->f0x28_64;
                v124 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                *(uint128_t *)local_98 = 0;
                *(uint32_u *)&local_98[16] = 0;
                *(uint128_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v121, v124, ((void *)(v123)), v122);
                v125 = (uint64_t)local_98;
                v126 = (void *)&g_149e48688;
                v127 = (void *)&g_149e48640;
                v2 = ((uint64_t)(sub_144fb42c0(((void *)(v49 != 0 ? (uint64_t)v127 : (uint64_t)v126)), ((struct s_140252dd0_1 *)(v125)))));
                v97 = v97 * *(float_u *)v2;
            } else {
                v2 = ((uint64_t)(sub_145105480(a4)));
                v128 = ((struct s_140006c10_32 *)(*(ptr_u *)(v2 + 8)));
                if (v128 == NULL) {
                    v2 = *(uint64_u *)v2;
                    v128 = (struct s_141b729b0_48 *)(*(uint64_u *)(v2 + 16) + 8);
                }
                if (v128->f0xc_32 == 0) {
                    v129 = a4->f0x0_64;
                    v130 = a4->f0x8_64;
                    v131 = a4->f0x28_64;
                    v132 = (struct s_1452f6e20_2 *)a4->f0x20_64;
                    *(uint128_t *)local_98 = 0;
                    *(uint32_u *)&local_98[16] = 0;
                    *(uint128_u *)&local_98[24] = 0;
                    *(uint64_u *)&local_98[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v129, v132, ((void *)(v131)), v130);
                    v133 = (uint64_t)local_98;
                    v134 = (void *)&g_149e48690;
                    v135 = (void *)&g_149e48648;
                    v2 = ((uint64_t)(sub_144fb42c0(((void *)(v49 != 0 ? (uint64_t)v135 : (uint64_t)v134)), ((struct s_140252dd0_1 *)(v133)))));
                    v97 = v97 * *(float_u *)v2;
                }
            }
        }
    }
    v136 = v97 + 1.0f;
    *(float_u *)v98 = v136 * *(float_u *)v98;
    if (!(v136 > 1.0f)) {
        return v2;
    }
    a3->f0x1_8 = a3->f0x1_8 | 1;
    return v2;
}

int8_t sub_141b732d0(struct s_141b732d0_0 *a1, struct s_141b732d0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint32_t v4, v11;
    struct s_141b732d0_32 *v5;
    struct s_141b732d0_33 *v6;
    uint64_t v7;
    struct s_144ef62d0_0 *v8;
    bool v9;
    uint8_t v10, v12;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = a1->f0x9c_32;
    v5 = (struct s_141b732d0_32 *)sub_144fe39f0(v4);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_141b732d0_33 *)sub_144eb7510(((struct class_146628a10 *)(v5->f0x78_64)), 497);
    }
    if (a2 == NULL) {
        *(uint8_t *)a3 = (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), v4);
        v7 = 0;
    } else {
        v8 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
        *(uint8_t *)a3 = (uint8_t)sub_144ef62d0(v8, 0);
        v7 = sub_144efb370(a2->f0x9c_32);
    }
    *(uint8_t *)a4 = v7;
    v9 = v6 != NULL;
    *(uint8_t *)v3 = v9;
    if (v9 && (v6->f0xd0_32 & 0x1fc0000) == 0x180000) {
        v10 = (uint8_t)sub_1450c98c0(a1->f0x9c_32, 507);
        *(uint8_t *)v1 = v10 ^ 1;
        if (v10 == 0) {
            v11 = (uint32_t)v6->f0x8f2_16 & 0xfffffffc;
            v12 = (uint16_t)v11 == 4;
            *(uint8_t *)v2 = v12;
            return v12;
        }
    } else {
        *(uint8_t *)v1 = 0;
    }
    v12 = 0;
    *(uint8_t *)v2 = v12;
    return v12;
}

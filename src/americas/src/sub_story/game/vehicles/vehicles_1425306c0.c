#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425306c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9310.h"
#include "americas/src/sub_story/game/audio/audio_141415390.h"
#include "americas/src/sub_story/game/renderer/renderer_141415480.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/text/text_141bea350.h"
#include "americas/src/sub_story/game/renderer/renderer_1425314f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ee170.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425306c0(struct s_1425306c0_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2;
    struct s_1425306c0_34 *v3;
    struct s_1425306c0_35 *v4;
    void *v5;
    uint32_t local_2c;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = sub_1450e1520(v1);
    v3 = (struct s_1425306c0_34 *)a1->f0x8_64;
    v4 = (struct s_1425306c0_35 *)sub_1450449c0(v3->f0x9c_32);
    if (v2 == 0 || v4 == NULL) {
        return;
    }
    if ((*(uint8_t *)(sub_144e59150(v1) + 16) & 2) == 0 && (v4->f0x10_8 & 1) == 0) {
        v5 = (void *)(v2 + 88);
        v6 = a1->f0x18_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = (struct s_1425306c0_34 *)a1->f0x8_64;
        }
        local_2c = a1->f0x14_32;
        sub_1425307f0(v5, v3, (void *)a1 + 16, &local_2c, v6);
    }
    return;
}

void sub_142530770(struct s_142530770_0 *a1, struct s_142530770_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_32 = 0;
    }
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_32 = a2->f0x18_32;
    return;
}

void sub_1425307f0(struct s_1425307f0_0 *a1, struct s_1425307f0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    void *v1, *v9, *v10, *v16, *v17, *v26, *v31, *v51;
    uint64_t v2, v3, v11, v12, v18, v19, v24, v27, v30;
    struct s_1425307f0_33 *v4;
    struct s_1425307f0_34 *v5;
    struct s_1425307f0_35 *v6, *v14;
    uint32_t v7, v8, v13, v20, v21, v22, v23, v29, v52, v53, v54, v55, v57, v58, v59, v61;
    int32_t v15;
    struct s_1425307f0_36 *v25;
    v256_t v28;
    struct s_1425307f0_40 *v32;
    struct s_1401d89d0_1 *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v50;
    struct s_1425307f0_42 *v56;
    struct s_1425307f0_46 *v60;
    uint128_t v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130;
    uint32_t local_38c;
    uint64_t local_388;
    uint32_t local_380;
    uint32_t local_37c;
    uint8_t local_378[32];
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[64];
    uint8_t local_2f8[64];
    uint8_t local_2b8[424];

    sub_1450e13f0(local_2b8, sub_144eaa5a0(a2->f0x9c_32), 0);
    v1 = (void *)sub_141092ec0(local_2b8);
    *(uint32_u *)&local_2b8[412] = 0;
    v2 = *(uint64_u *)&local_2b8[416];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_2b8[408] = 0;
    *(uint64_u *)&local_2b8[416] = 0;
    *(uint32_u *)&local_2b8[380] = 0;
    v3 = *(uint64_u *)&local_2b8[384];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    if (v1 == NULL) {
        return;
    }
    v4 = (struct s_1425307f0_33 *)sub_1432ee170(v1, *(uint32_u *)a3);
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)&g_148568370;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = v4->f0xc_32;
        if (v7 == 0) {
            v6 = NULL;
        } else {
            if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                v8 = v5->f0x14_32;
                if (v8 == 0) {
                    v6 = NULL;
                    goto L_b26;
                }
                v9 = (void *)v5->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = (uint64_t)v8 << 2;
                v12 = 0;
                for (;;) {
                    v13 = *(uint32_u *)(v9 + v12);
                    v14 = v10 + v13;
                    if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v7) break;
                    v12 = v12 + 4;
                    if (v11 == v12) {
                        v6 = NULL;
                        goto L_b26;
                    }
                }
            } else {
                v15 = v5->f0x14_32 - 1;
                if (v15 < 0) {
                    v6 = NULL;
                    goto L_b26;
                }
                v16 = (void *)v5->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v18 = 0;
                v19 = (uint32_t)v15;
                for (;;) {
                    v20 = (uint32_t)(v18 + v19) >> 1;
                    v21 = *(uint32_u *)(v16 + ((uint64_t)v20 << 2));
                    v14 = v17 + v21;
                    v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                    if (v22 == v7) break;
                    if (v22 > v7) {
                        v19 = v20 - 1;
                    } else {
                        v18 = v20 + 1;
                    }
                    if ((int32_t)v18 > (int32_t)v19) {
                        v6 = NULL;
                        goto L_b26;
                    }
                }
            }
            if (v14 == NULL) {
                v6 = NULL;
            } else {
                v6 = v14->f0x19_8 != 0 ? v14 : NULL;
            }
        }
    }
L_b26:
    sub_1425314f0(&local_37c, v6, 0, a2);
    v23 = local_37c;
    v24 = sub_141415480(a2, v23);
    if ((uint32_t)v24 == -1 || *(uint32_u *)a3 == 0) {
        return;
    }
    local_38c = v23;
    sub_1413f9310(local_378, v6, a2, (uint32_t)v24);
    *(uint64_u *)&local_2b8[48] = 0;
    *(uint64_u *)&local_2b8[56] = 0x3f80000000000000;
    *(uint128_t *)&local_2b8[64] = 0;
    *(uint16_u *)&local_2b8[85] = 0;
    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    local_388 = (uint64_t)a3;
    if (v25->f0x8_8 == 0) {
        sub_1455db994();
        v26 = (void *)*(uint64_t __seg_gs *)0x58;
        v27 = *(uint64_u *)v26 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v27 == 0) {
        *(uint32_u *)&local_2b8[92] = 0;
    }
    v28 = *(v256_u *)local_378;
    *(uint32_u *)local_2b8 = 1024;
    *(uint32_u *)&local_2b8[80] = v24;
    *(v256_u *)&local_2b8[16] = v28;
    *(uint8_t *)&local_2b8[84] = 0;
    *(uint32_u *)&local_2b8[88] = *(uint32_u *)a4;
    v29 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)) + 156);
    v30 = sub_1451cada0(v29);
    if (v30 != 0) {
        v31 = (void *)(v30 + 5136);
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 0);
        if (v32 != NULL) {
            v33 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v33 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v33) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 1);
        if (v32 != NULL) {
            v34 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v34 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v34) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 2);
        if (v32 != NULL) {
            v35 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v35 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v35) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 3);
        if (v32 != NULL) {
            v36 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v36 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v36) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 4);
        if (v32 != NULL) {
            v37 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v37 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v37) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 5);
        if (v32 != NULL) {
            v38 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v38 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v38) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 6);
        if (v32 != NULL) {
            v39 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v39 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v39) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 7);
        if (v32 != NULL) {
            v40 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v40 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v40) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 8);
        if (v32 != NULL) {
            v41 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v41 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v41) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 9);
        if (v32 != NULL) {
            v42 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v42 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v42) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 10);
        if (v32 != NULL) {
            v43 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v43 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v43) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 11);
        if (v32 != NULL) {
            v44 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v44 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v44) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 12);
        if (v32 != NULL) {
            v45 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v45 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v45) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 13);
        if (v32 != NULL) {
            v46 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v46 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v46) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 14);
        if (v32 != NULL) {
            v47 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v47 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v47) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 15);
        if (v32 != NULL) {
            v48 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v48 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v48) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 16);
        if (v32 != NULL) {
            v49 = (struct s_1401d89d0_1 *)v32->f0x0_64;
            if (v49 != NULL) {
                if (sub_1401d89d0((void *)v32 + 128, v49) == (uint64_t)a2) goto L_b89;
            }
        }
        v32 = (struct s_1425307f0_40 *)sub_140087ad0(v31, 17);
        if (v32 == NULL) goto L_b90;
        v50 = (struct s_1401d89d0_1 *)v32->f0x0_64;
        if (v50 == NULL) goto L_b90;
        if (sub_1401d89d0((void *)v32 + 128, v50) != (uint64_t)a2) goto L_b90;
    L_b89:
        sub_1425314f0(local_2f8, v6, 1, a2);
        sub_1413f9310(local_338, v6, a2, (uint32_t)v24);
        v32->f0xb4_32 = local_38c;
        v32->f0xb8_32 = *(uint32_u *)local_2f8;
        *(v256_u *)((void *)v32 + 208) = *(v256_u *)local_378;
        *(v256_u *)((void *)v32 + 240) = *(v256_u *)local_338;
        sub_141415420(v32);
    }
L_b90:
    v51 = (void *)local_388;
    v52 = *(uint32_u *)v51;
    if ((uint8_t)sub_1419fefb0(a2, sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)), v52, 5, local_2b8) == 0) {
        v53 = *(uint32_u *)(sub_140216ca0(a1, *(uint32_u *)v51, 0) + 32);
        sub_141138ef0(a1, v53);
        sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 936), a1->f0x0_64);
    } else {
        v54 = a5;
        if (v54 == 0) {
            return;
        }
        v55 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)) + 156);
        v56 = (struct s_1425307f0_42 *)sub_140890620(v55);
        if (v56 == NULL) {
            return;
        }
        v57 = *(uint32_u *)v51;
        if (v57 == 0) {
            v58 = 0;
        } else {
            sub_141bea350(*(uint64_u *)sub_140081ac0(v56->f0x30_64, v56->f0x40_64, v57), &local_380);
            v58 = local_380;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
            v59 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(a2, 21)(a2), local_338, v58);
            if (*(uint8_t *)local_338 == 0) {
                v59 = 0xffffffff;
            } else {
                v59 = *(uint32_u *)&local_338[4];
            }
        }
        v60 = (struct s_1425307f0_46 *)sub_1450ed6c0(a2->f0x9c_32);
        if (v60 == NULL || v60->f0x14c_8 == 0) {
            v61 = 0xffffffff;
        } else {
            v61 = (int16_t)v60->f0x148_16;
        }
        *(v256_u *)local_338 = v256(0, 0, 0, 0);
        *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_338 = 0x3f800000;
        *(uint32_u *)&local_338[20] = 0x3f800000;
        *(uint32_u *)&local_338[40] = 0x3f800000;
        *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_2f8 = 0x3f800000;
        *(uint32_u *)&local_2f8[20] = 0x3f800000;
        *(uint32_u *)&local_2f8[40] = 0x3f800000;
        class_1462e6510__vf27((struct class_1462e6510 *)a2, v61, local_338);
        class_1462e6510__vf27((struct class_1462e6510 *)a2, v59, local_2f8);
        v62 = *(uint128_t *)&local_2f8[16];
        v63 = *(uint128_t *)local_2f8;
        v64 = *(uint128_t *)&local_2f8[32];
        v65 = *(uint32_u *)&local_338[40];
        v66 = v_fsub32x4(*(uint128_t *)&local_338[48], *(uint128_u *)&local_2f8[48]);
        v67 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
        v68 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
        v69 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
        v70 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
        v71 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
        v72 = v_fmuladd32x4(v_fneg32x4(v70), v69, v_fmul32x4(v67, v68));
        v73 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v74 = v_fmuladd32x4(v_fneg32x4(v73), v68, v_fmul32x4(v70, v71));
        v75 = v_fmuladd32x4(v_fneg32x4(v67), v71, v_fmul32x4(v69, v73));
        v76 = v_shuffle32x4(v_fmul32x4(v72, v64), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rcpps(v78);
        v80 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
        v81 = v_shuffle32x4(v74, v72, 0, 4, 1, 5);
        v82 = *(uint32_u *)&local_338[8];
        v83 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79) & v_fcmp_une32x4(v78 ^ u128(0x8000000080000000, 0x8000000080000000), v78);
        v84 = *(uint32_u *)&local_338[24];
        v85 = v_fmul32x4(v83, v_shuffle32x4(v_shuffle32x4(v74, v72, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v86 = v_fmul32x4(v83, v_shuffle32x4(v81, v80, 0, 4, 1, 5));
        v87 = v_fmul32x4(v83, v_shuffle32x4(v81, v80, 2, 6, 3, 7));
        v88 = *(uint32_u *)local_338;
        v89 = *(uint32_u *)&local_338[4];
        v90 = *(uint32_u *)&local_338[16];
        v91 = v_fmuladd32x4(v85, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
        v92 = *(uint32_u *)&local_338[20];
        v93 = *(uint32_u *)&local_338[32];
        v94 = v_fmuladd32x4(v85, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v86, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
        v95 = *(uint32_u *)&local_338[36];
        v96 = (uint32_t)v66;
        v97 = v_fmuladd32x4(v85, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v86)));
        v98 = v_fmuladd32x4(v85, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v87, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v86)));
        v99 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v100 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99);
        v101 = v_fmul32x4(v100, u128(0x3f800000, 0x0));
        v102 = v_fmul32x4(v100, 0x3f800000);
        v103 = v_fmul32x4(0x3f80000000000000, v100);
        v104 = (uint32_t)v91;
        v105 = (uint32_t)v94;
        v106 = v_fmuladd32x4(v101, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v102, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
        v107 = (uint32_t)v97;
        v108 = v_fmuladd32x4(v101, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v102, v_shuffle32x4(v105, v105, 0, 0, 0, 0))));
        v109 = (uint32_t)v98;
        v110 = v_fmuladd32x4(v101, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v102, v_shuffle32x4(v107, v107, 0, 0, 0, 0))));
        v111 = v_fmuladd32x4(v101, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v103, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v102, v_shuffle32x4(v109, v109, 0, 0, 0, 0))));
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v111), 0) & (v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v106), 0x3f800000) & v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v108), 0x3f80000000000000) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v108)) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v106))) & (v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v111)) & (v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v110), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v110))))), 31)) & 7) != 0) {
            v112 = v_shuffle32x4(v110, v_shuffle32x4(v106, v108, 0, 5, 2, 3), 4, 5, 2, 3);
            v113 = v_shuffle32x4(v_shuffle32x4(v106, v108, 4, 5, 2, 3), v110, 0, 5, 2, 3);
            local_358 = v111;
            v114 = v_shuffle32x4(v113, v113, 1, 2, 4, 4);
            v115 = v_fadd32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 6), v_shuffle32x4(v112, v112, 1, 2, 4, 5));
            v116 = v_fadd32x4(v115, v_shuffle32x4(v112, v112, 0, 1, 6, 4));
            v117 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v112, v115), v116, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v118 = (uint32_t)v_fcmp_olt32x4(0, v116);
            v119 = rsqrtps(v117);
            v120 = v_shuffle32x4(v108, v108, 1, 1, 5, 5);
            v121 = v_shuffle32x4(v110, v110, 2, 2, 6, 6);
            v122 = v_shuffle32x4(v_shuffle32x4(v108, v110, 4, 5, 2, 3), v106, 2, 0, 5, 4);
            v123 = (uint32_t)v106;
            v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
            v125 = v_fadd32x4(v114, v122);
            v126 = v_fsub32x4(v122, v114);
            v127 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v128 = v_shuffle32x4(v125, v126, 4, 1, 2, 3);
            v129 = v_shuffle32x4(v125, v126, 0, 5, 2, 3);
            v130 = (uint32_t)v127;
            local_348 = v_select32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v127, v127, 3, 3, 7, 7), v_shuffle32x4(v126, v117, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v124, v121) & v_fcmp_olt32x4(v120, v121), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v125, v126, 1, 0, 6, 6), v117, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v124, v120), v_fmul32x4(v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v129, v129, 1, 2), v117, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v128, v128, 0, 2, 5, 4), v117, 4, 1, 2, 3), v_shuffle32x4(v130, v130, 0, 0, 0, 0)))));
            sub_1437e93d0(v56, *(uint32_u *)v51, &local_358, &local_348, v54);
        }
    }
    return;
}

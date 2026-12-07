#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14004c8a0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14027feb0.h"
#include "americas/src/sub_story/game/audio/audio_140487730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9aa30.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/vfx/GpuParticleSort.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3c50.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3ff0.h"
#include "americas/src/sub_story/game/system/system_141f794a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/audio/audio_144e96580.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/audio/audio_144f259e0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/physics/physics_144fd6000.h"
#include "americas/src/sub_story/game/system/system_144fd70c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7120.h"
#include "americas/src/sub_story/game/physics/physics_144fd8c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"
#include "americas/src/sub_story/game/physics/physics_145154190.h"
#include "americas/src/sub_story/game/peds/peds_145161c50.h"
#include "americas/src/sub_story/game/peds/peds_145161cf0.h"
#include "americas/src/sub_story/game/system/system_1451fb620.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff30.h"
#include "americas/src/sub_story/game/peds/peds_1454bacb0.h"
#include "americas/src/sub_story/game/network/network_1455d9920.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

int32_t sub_144fd7840(struct s_144fd7840_0 *a1, struct s_144fd7840_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t v1, v2, v6, v39, v44, v45, v47, v49, v50, v51, v53, v55, v56, v58, v60, v62, v63, v65, v67,
        v68, v70, v72, v73, v75, v76, v78, v79, v83, v85, v86, v87, v90, v92, v93, v94, v97, v98, v99,
        v100, v102, v107, v109, v111, v112, v113, v115, v117, v121, v122, v123, v125;
    uint32_t v3, v10, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v29, v30, v31, v32,
        v36, v37, v40, v42, v103, v116, v124;
    struct s_144e6cf90_0 *v4;
    struct s_144fd7840_33 *v5;
    uint16_t v7, v14, v15, v38, v43, v46, v52, v57, v64, v69, v74, v80, v89, v96, v108;
    struct s_144fd7840_34 *v8, *v48, *v54, *v61, *v66, *v71, *v77, *v84, *v91, *v110;
    uint8_t v9, v27, v28, v33, v34, v105, v118;
    struct s_144fd7840_54 *v12;
    struct s_144fd7840_55 *v25;
    bool v35, v41;
    void *v59, *v119;
    struct s_144fd7840_38 *v81;
    struct s_144fd7840_39 *v82;
    struct s_144fd7840_40 *v88;
    struct s_144fd7840_41 *v95;
    struct s_144fd7840_36 *v101;
    struct s_144fd7840_44 *v104;
    struct s_144fd7840_46 *v106;
    struct s_140094360_1 *v114;
    struct s_144fd7840_48 *v120;
    uint32_t local_94;
    uint8_t local_90[6];
    uint8_t local_8a[18];
    uint8_t local_76[30];
    uint128_t local_58;

    v1 = *(uint64_u *)(a1->f0x0_64 + 40);
    if (v1 != (uint64_t)class_1466d0d20__vf5) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = *(uint32_u *)((void *)a1 + ((uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 2) + 0x60ac);
    }
    if (__builtin_expect(!!((uint32_t)v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14a92d460;
        v5 = *(ptr_u *)((void *)v4 + ((uint64_t)(uint32_t)sub_144e6cf90(v4) << 3));
        v6 = *(uint64_u *)(a2->f0x0_64 + 432);
        if (__builtin_expect(!!(v6 != (uint64_t)sub_144fd7120), 1)) {
            ((fn_t)v6)(a2, v5, 1);
        } else if (v5 != NULL) {
            v7 = v5->f0x12_16;
            if (__builtin_expect(!!((uint16_t)(v7 - 1) < *(uint16_u *)&g_14a943ab8), 0)) {
                v8 = (struct s_144fd7840_34 *)a2->f0x8_64;
                v9 = v8->f0x12295_8;
                *(uint64_u *)&local_76[22] = a3;
                v8->f0x121a4_8 = 1;
                *(uint32_u *)local_8a = 0xffffffff;
                *(uint16_u *)&local_8a[4] = 0xffff;
                v10 = v9 == 0 ? (uint32_t)65 : 257;
                if (__builtin_expect(!!(v8->f0x1220c_8 != 1), 1)) {
                    rbp = v10;
                    a3 = *(uint64_u *)&local_76[22];
                } else {
                    v11 = v8->f0x12190_32;
                    v12 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v7 << 3) - 8);
                    v13 = v8->f0x12194_32;
                    v14 = v12->f0x80_16;
                    if (__builtin_expect(!!(v14 != 1), 0)) {
                        *(ptr_u *)&local_76[14] = v8;
                        *(uint32_u *)&local_8a[14] = v13;
                        sub_144dbe210(local_8a, local_76, v5);
                        v15 = *(uint16_u *)&local_76[2];
                        if (__builtin_expect(!!(v15 < 32), 1)) {
                            rbp = v10;
                            a3 = *(uint64_u *)&local_76[22];
                            goto L_b6;
                        }
                        v17 = *(uint16_u *)&local_76[4];
                        v16 = *(uint16_u *)local_76;
                        v18 = (uint32_t)v15 & 0xf;
                        *(uint32_u *)&local_8a[10] = v17;
                        v19 = v16 & 0xf;
                        v20 = v16 >> 5;
                        v21 = v17 >> 12;
                        v22 = v18 + v19;
                        v23 = ((uint32_t)v15 >> 5) + v20;
                        local_94 = v20;
                        v24 = v21 - v18;
                        v25 = (void *)v12 + ((uint64_t)(v11 * v14) << 3) + ((uint64_t)(v21 * v20 + v19) << 3) + 132;
                        *(ptr_u *)&local_76[6] = v25;
                        v26 = v19;
                        v27 = 0;
                        v28 = 0;
                        v29 = v20;
                        do {
                            v30 = *(uint32_u *)&local_8a[14];
                            v31 = v25->f0x4_32;
                            v32 = v26 + 1;
                            v33 = v27 | (v31 == v30);
                            v34 = v28 | (v31 != v30);
                            v35 = v32 == v22;
                            v36 = v29 + v35;
                            v25 = (void *)v25 + ((uint64_t)(v35 ? v24 : 0) << 3) + 8;
                            v26 = v35 ? v19 : v32;
                            v27 = v33;
                            v28 = v34;
                            v29 = v36;
                        } while (v29 != v23);
                        v8 = *(ptr_u *)&local_76[14];
                        if (__builtin_expect(!!((v34 & 1) != 0), 0)) {
                            *(uint32_u *)&local_8a[6] = v19;
                            if ((v33 & 1) == 0) {
                                rbp = v10;
                                a3 = *(uint64_u *)&local_76[22];
                                goto L_b6;
                            }
                            *(uint32_u *)&local_8a[10] = *(uint32_u *)&local_8a[10] & 0xf000;
                            v37 = *(uint32_u *)&local_8a[6];
                            do {
                                if (*(uint32_u *)(*(uint64_u *)&local_76[6] + 4) == *(uint32_u *)&local_8a[14]) {
                                    v38 = *(uint32_u *)&local_8a[10];
                                    *(uint16_u *)local_90 = (local_94 << 5) | (v37 & 0xf);
                                    v39 = *(uint64_u *)&local_76[14];
                                    *(uint16_u *)&local_90[2] = 33;
                                    *(uint16_u *)&local_90[4] = v38;
                                    sub_14506d4f0(v39, 0, v5, local_90, (uint16_t)v10);
                                }
                                v40 = v37 + 1;
                                v41 = v40 == v22;
                                v37 = v41 ? *(uint32_u *)&local_8a[6] : v40;
                                v42 = local_94 + v41;
                                *(uint64_u *)&local_76[6] = *(uint64_u *)&local_76[6] + ((uint64_t)(v41 ? v24 : 0) << 3) + 8;
                                local_94 = v42;
                            } while (v42 != v23);
                            rbp = v10;
                            a3 = *(uint64_u *)&local_76[22];
                            goto L_b6;
                        }
                        v43 = *(uint16_u *)&local_8a[4];
                        *(uint16_u *)&local_90[4] = v43;
                        *(uint32_u *)local_90 = *(uint32_u *)local_8a;
                        v44 = (uint64_t)local_90;
                    } else {
                        if (*(uint32_u *)((void *)v12 + ((uint64_t)v11 << 3) + 136) != v13) {
                            rbp = v10;
                            a3 = *(uint64_u *)&local_76[22];
                            goto L_b6;
                        }
                        *(uint32_u *)local_76 = 0xffffffff;
                        *(uint16_u *)&local_76[4] = 0xffff;
                        v44 = (uint64_t)local_76;
                    }
                    sub_14506d4f0(v8, 0, v5, v44, (uint16_t)v10);
                    rbp = v10;
                    a3 = *(uint64_u *)&local_76[22];
                }
            }
        }
    L_b6:
        v45 = v5->f0x28_64;
        v46 = *(uint16_u *)&g_14a92d630;
        v47 = *(uint64_u *)(a2->f0x0_64 + 208);
        if (__builtin_expect(!!(v47 != (uint64_t)sub_1452dff30), 1)) {
            ((fn_t)v47)(a2, v46, v45);
        } else if (v46 != 0) {
            v48 = (struct s_144fd7840_34 *)a2->f0x8_64;
            v49 = (uint32_t)v46 >> 2;
            v50 = (uint64_t)v48 + (v49 << 3) + 64;
            if (*(uint64_u *)v50 != v45) {
                *(uint64_u *)v50 = v45;
                v48->f0x20_64 = v48->f0x20_64 | ((uint64_t)1 << ((uint8_t)v46 & 3));
                sub_144e2f870(v48, v46, 0);
                *(uint16_u *)((void *)v48 + (v49 << 1) + 0x6200) = 0;
            }
        }
        v51 = *(uint64_u *)&g_14a924d90;
        v52 = *(uint16_u *)&g_14a92d632;
        v53 = *(uint64_u *)(a2->f0x0_64 + 152);
        if (__builtin_expect(!!(v53 != (uint64_t)sub_141f794a0), 1)) {
            ((fn_t)v53)(a2, v52, v51);
        } else if (v52 != 0) {
            v54 = (struct s_144fd7840_34 *)a2->f0x8_64;
            v55 = (uint32_t)v52 >> 2;
            v56 = (uint64_t)v54 + (v55 << 3) + 0x5540;
            if (*(uint64_u *)v56 != v51) {
                *(uint64_u *)v56 = v51;
                v54->f0x20_64 = v54->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v52 & 3));
                sub_144e6cda0(v54, v52, 0);
                *(uint16_u *)((void *)v54 + (v55 << 1) + 0x70c0) = 0;
            }
        }
        v57 = *(uint16_u *)&g_14a92d63c;
        v58 = *(uint64_u *)(g_14a9253a8 + (((uint64_t)*(uint32_u *)&g_14a92d658 ^ 1) << 3));
        v59 = (void *)a2->f0x0_64;
        v60 = *(uint64_u *)(v59 + 144);
        if (v60 != (uint64_t)sub_145161c50) {
            ((fn_t)v60)(a2, v57, v58);
            v59 = (void *)a2->f0x0_64;
        } else if (v57 != 0) {
            v61 = (struct s_144fd7840_34 *)a2->f0x8_64;
            v62 = (uint64_t)v61 + ((uint64_t)((uint32_t)v57 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v62 != v58) {
                *(uint64_u *)v62 = v58;
                v61->f0x20_64 = v61->f0x20_64 | ((uint64_t)16 << ((uint8_t)v57 & 3));
            }
        }
        v63 = *(uint64_u *)&g_14a925400;
        v64 = *(uint16_u *)&g_14a92d63e;
        v65 = *(uint64_u *)(v59 + 144);
        if (v65 != (uint64_t)sub_145161c50) {
            ((fn_t)v65)(a2, v64, v63);
            v59 = (void *)a2->f0x0_64;
        } else if (v64 != 0) {
            v66 = (struct s_144fd7840_34 *)a2->f0x8_64;
            v67 = (uint64_t)v66 + ((uint64_t)((uint32_t)v64 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v67 != v63) {
                *(uint64_u *)v67 = v63;
                v66->f0x20_64 = v66->f0x20_64 | ((uint64_t)16 << ((uint8_t)v64 & 3));
            }
        }
        v68 = *(uint64_u *)(v59 + 208);
        v69 = *(uint16_u *)&g_14a92d634;
        v70 = *(uint64_u *)(*(uint64_u *)(g_14a9253d8 + (((uint64_t)*(uint32_u *)&g_14a92d658 ^ 1) << 3)) + 40);
        if (__builtin_expect(!!(v68 != (uint64_t)sub_1452dff30), 1)) {
            ((fn_t)v68)(a2, v69, v70);
        } else if (v69 != 0) {
            v71 = (struct s_144fd7840_34 *)a2->f0x8_64;
            v72 = (uint32_t)v69 >> 2;
            v73 = (uint64_t)v71 + (v72 << 3) + 64;
            if (*(uint64_u *)v73 != v70) {
                *(uint64_u *)v73 = v70;
                v71->f0x20_64 = v71->f0x20_64 | ((uint64_t)1 << ((uint8_t)v69 & 3));
                sub_144e2f870(v71, v69, 0);
                *(uint16_u *)((void *)v71 + (v72 << 1) + 0x6200) = 0;
            }
        }
        v74 = *(uint16_u *)&g_14a92d636;
        v75 = *(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + 440) + 40);
        v76 = *(uint64_u *)(a2->f0x0_64 + 208);
        if (__builtin_expect(!!(v76 != (uint64_t)sub_1452dff30), 0)) {
            ((fn_t)v76)(a2, v74, v75);
        } else if (v74 != 0) {
            v77 = (struct s_144fd7840_34 *)a2->f0x8_64;
            v78 = (uint32_t)v74 >> 2;
            v79 = (uint64_t)v77 + (v78 << 3) + 64;
            if (__builtin_expect(!!(*(uint64_u *)v79 != v75), 0)) {
                *(uint64_u *)v79 = v75;
                v77->f0x20_64 = v77->f0x20_64 | ((uint64_t)1 << ((uint8_t)v74 & 3));
                sub_144e2f870(v77, v74, 0);
                *(uint16_u *)((void *)v77 + (v78 << 1) + 0x6200) = 0;
            }
        }
        v80 = *(uint16_u *)&g_14a92d638;
        if (v80 != 0) {
            v81 = (struct s_144fd7840_38 *)a1->f0x98_64;
            if (v81 != NULL) {
                v82 = (struct s_144fd7840_39 *)sub_144fd7070(v81->f0x60_64);
                v83 = *(uint64_u *)(a2->f0x0_64 + 320);
                if (v83 != (uint64_t)sub_1451fb620) {
                    ((fn_t)v83)(a2, v80, v82);
                } else {
                    v84 = (struct s_144fd7840_34 *)a2->f0x8_64;
                    if (v82 == NULL) {
                        v85 = 0;
                    } else {
                        v85 = v82->f0x28_64;
                    }
                    v86 = (uint32_t)v80 >> 2;
                    v87 = (uint64_t)v84 + (v86 << 3) + 64;
                    if (*(uint64_u *)v87 != v85) {
                        *(uint64_u *)v87 = v85;
                        v84->f0x20_64 = v84->f0x20_64 | ((uint64_t)1 << ((uint8_t)v80 & 3));
                        sub_144e2f870(v84, v80, 0);
                        *(uint16_u *)((void *)v84 + (v86 << 1) + 0x6200) = 0;
                    }
                }
            }
        }
        v88 = *(ptr_u *)&g_14a925408;
        v89 = *(uint16_u *)&g_14a92d642;
        v90 = *(uint64_u *)(a2->f0x0_64 + 200);
        if (__builtin_expect(!!(v90 != (uint64_t)sub_144fd70c0), 1)) {
            ((fn_t)v90)(a2, v89, v88);
            v91 = (struct s_144fd7840_34 *)(uint64_t)v80;
        } else {
            if (__builtin_expect(!!(v88 == NULL), 0)) {
                v92 = 0;
            } else {
                v92 = v88->f0x28_64;
            }
            if (v89 == 0) {
                v91 = (struct s_144fd7840_34 *)(uint64_t)v80;
            } else {
                v91 = (struct s_144fd7840_34 *)a2->f0x8_64;
                v93 = (uint32_t)v89 >> 2;
                v94 = (uint64_t)v91 + (v93 << 3) + 64;
                if (*(uint64_u *)v94 != v92) {
                    *(uint64_u *)v94 = v92;
                    v91->f0x20_64 = v91->f0x20_64 | ((uint64_t)1 << ((uint8_t)v89 & 3));
                    sub_144e2f870(v91, v89, 0);
                    *(uint16_u *)((void *)v91 + (v93 << 1) + 0x6200) = 0;
                }
            }
        }
        v95 = *(ptr_u *)&g_14a9253b8;
        v96 = *(uint16_u *)&g_14a92d63a;
        v97 = *(uint64_u *)(a2->f0x0_64 + 200);
        if (__builtin_expect(!!(v97 != (uint64_t)sub_144fd70c0), 1)) {
            ((fn_t)v97)(a2, v96, v95);
        } else {
            if (v95 == NULL) {
                v98 = 0;
            } else {
                v98 = v95->f0x28_64;
            }
            if (v96 != 0) {
                v91 = (struct s_144fd7840_34 *)a2->f0x8_64;
                v99 = (uint32_t)v96 >> 2;
                v100 = (uint64_t)v91 + (v99 << 3) + 64;
                if (*(uint64_u *)v100 != v98) {
                    *(uint64_u *)v100 = v98;
                    v91->f0x20_64 = v91->f0x20_64 | ((uint64_t)1 << ((uint8_t)v96 & 3));
                    sub_144e2f870(v91, v96, 0);
                    *(uint16_u *)((void *)v91 + (v99 << 1) + 0x6200) = 0;
                }
            }
        }
        v101 = (struct s_144fd7840_36 *)a1->f0x90_64;
        v102 = ((uint64_t)v91 & 0xffffffffffffff00) | 1;
        v103 = v101->f0x180_64;
        if ((v103 >> 16) & 1) {
            v104 = *(ptr_u *)(v101->f0x188_64 + ((uint64_t)popcnt32((uint32_t)(uint16_t)v103) << 3));
            if (v104 == NULL) {
                v105 = 0;
            } else if (v104->f0xc_8 != 1) {
                v105 = 0;
                v102 = 0;
            } else {
                v106 = *(ptr_u *)(*(uint64_u *)&g_14a943760 + 0x295e0);
                if (v106 == NULL) {
                    v107 = 0;
                } else {
                    v107 = v106->f0x28_64;
                }
                v108 = *(uint16_u *)&g_14a92d640;
                v109 = *(uint64_u *)(a2->f0x0_64 + 208);
                if (v109 != (uint64_t)sub_1452dff30) {
                    ((fn_t)v109)(a2, v108, v107);
                    v105 = 1;
                    v102 = 0;
                } else {
                    v105 = 1;
                    if (v108 == 0) {
                        v102 = 0;
                    } else {
                        v110 = (struct s_144fd7840_34 *)a2->f0x8_64;
                        v111 = (uint32_t)v108 >> 2;
                        v112 = (uint64_t)v110 + (v111 << 3) + 64;
                        if (*(uint64_u *)v112 != v107) {
                            *(uint64_u *)v112 = v107;
                            v110->f0x20_64 = v110->f0x20_64 | ((uint64_t)1 << ((uint8_t)v108 & 3));
                            sub_144e2f870(v110, v108, 0);
                            *(uint16_u *)((void *)v110 + (v111 << 1) + 0x6200) = 0;
                            v102 = 0;
                        } else {
                            v102 = 0;
                        }
                    }
                }
            }
        } else {
            v105 = 0;
        }
        v113 = *(uint64_u *)&g_14a924830;
        v114 = *(ptr_u *)&g_14a92d4f0;
        v115 = *(uint64_u *)(*(uint64_u *)&g_146b16378 + 152);
        v116 = *(uint32_u *)((void *)a1 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748);
        if (v115 != (uint64_t)sub_144fd8270) {
            v117 = ((fn_t)v115)(v113, a2, a3, v114, v116, v105);
        } else {
            v117 = sub_144fd8270(__noarg, a2, __noarg, v114, v116, v105);
        }
        v118 = (uint8_t)v102 | (uint8_t)v117;
        if (v118 == 0) {
            v119 = (void *)a1 + 640;
            v120 = (struct s_144fd7840_48 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 184))(*(uint64_u *)&g_14a924830);
            v121 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 192))(*(uint64_u *)&g_14a924830);
            v122 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 200))(*(uint64_u *)&g_14a924830);
            VCALL(a2, 54)(a2, v120->f0x8_64, 1);
            VCALL(a2, 52)(a2, v121, 1);
            VCALL(a2, 26)(a2, *(uint16_u *)&g_14a92d644, *(uint64_u *)(v120->f0x8_64 + 40));
            VCALL(a2, 26)(a2, *(uint16_u *)&g_14a92d646, v121);
            VCALL(a2, 26)(a2, *(uint16_u *)&g_14a92d648, v122);
            v123 = *(uint64_u *)&g_14a92d4f0;
            v124 = *(uint32_u *)(v119 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
            v125 = *(uint32_u *)(v119 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
            local_58 = *(uint128_t *)&g_14a924c10;
            sub_144f259e0(a2, &local_58, v125, v124, v123);
        }
        v3 = (v102 & 0xffffffffffffff00) | (v118 ^ 1);
    }
    return v3;
}

int8_t sub_144fd8270(uint64_t a1, struct s_144fd82b0_0 *a2, uint64_t a3, struct s_140094360_1 *a4, uint32_t a5, uint8_t a6)
{
    return sub_144fd82b0(a2, a4, a5, a6);
}

uint64_t sub_144fd8290(void)
{
    return *(uint64_u *)&g_1491aca00;
}

uint64_t sub_144fd82a0(void)
{
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149188b48 + 8) + 40);
}

int8_t sub_144fd82b0(struct s_144fd82b0_0 *a1, struct s_140094360_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4, v7, v10, v12, v19, v21, v24;
    uint8_t v2;
    struct s_144fd82b0_33 *v3;
    struct s_144fd82b0_34 *v5, *v9;
    void *v6, *v11, *v13, *v14, *v15, *v16, *v17, *v18, *v20, *v26;
    struct s_144fd82b0_32 *v8, *v22, *v25;
    uint32_t v23;
    uint32_t local_34;

    v1 = sub_144fd8550(0);
    v2 = a4 & *(uint8_t *)&g_149df71d1 & (uint8_t)v1;
    if (__builtin_expect(!!(v2 != 1), 1)) {
        return v2;
    }
    sub_144fd85d0(a1->f0x8_64, 0);
    v3 = *(ptr_u *)&g_14a924b78;
    v4 = *(uint8_t *)(v3->f0xc70_64 + (uint64_t)((*(uint32_u *)(v3->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_149df71d0 << 2)) >> 15) & 0x1ff) * 24 + 5);
    v5 = *(ptr_u *)(v3->f0xc60_64 + (v4 << 3));
    v6 = (void *)a1->f0x0_64;
    v7 = *(uint64_u *)(v6 + 96);
    if (v7 != (uint64_t)sub_145161cf0) {
        ((fn_t)v7)(a1, v5, v7, 2319);
        v6 = (void *)a1->f0x0_64;
    } else {
        v8 = (struct s_144fd82b0_32 *)a1->f0x8_64;
        v9 = (struct s_144fd82b0_34 *)v8->f0x10_64;
        if (v9 != v5) {
            if (v5 == NULL || v9 == NULL) {
                v10 = 0x700002f0ff;
            } else {
                v11 = (void *)v9->f0xe8_64;
                if (v11 == NULL) {
                    v12 = 4113;
                } else {
                    v13 = (void *)v5->f0xe8_64;
                    if (v13 == NULL) {
                        v12 = 4113;
                    } else if (*(uint64_u *)v11 != *(uint64_u *)v13) {
                        v12 = 4113;
                    } else if (v5->f0x108_8 != v9->f0x108_8) {
                        v12 = 4113;
                    } else {
                        v12 = 0;
                    }
                }
                v14 = (void *)v9->f0xf0_64;
                if (v14 == NULL) {
                    v12 = v12 | 0x2022;
                } else {
                    v15 = (void *)v5->f0xf0_64;
                    if (v15 == NULL) {
                        v12 = v12 | 0x2022;
                    } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                        v12 = v12 | 0x2022;
                    } else if (v5->f0x109_8 != v9->f0x109_8) {
                        v12 = v12 | 0x2022;
                    }
                }
                v16 = (void *)v9->f0xf8_64;
                if (v16 == NULL) {
                    v12 = v12 | 0x4044;
                } else {
                    v17 = (void *)v5->f0xf8_64;
                    if (v17 == NULL) {
                        v12 = v12 | 0x4044;
                    } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                        v12 = v12 | 0x4044;
                    } else if (v5->f0x10a_8 != v9->f0x10a_8) {
                        v12 = v12 | 0x4044;
                    }
                }
                v18 = (void *)v9->f0x100_64;
                if (v18 == NULL) {
                    v19 = v12 | 0x8088;
                    v10 = v19 | 0x20000;
                } else {
                    v20 = (void *)v5->f0x100_64;
                    if (v20 == NULL) {
                        v12 = v12 | 0x8088;
                    } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                        v12 = v12 | 0x8088;
                    } else if (v5->f0x10b_8 != v9->f0x10b_8) {
                        v12 = v12 | 0x8088;
                    }
                    v10 = v12 | 0x20000;
                }
            }
            v8->f0x10_64 = (uint64_t)v5;
            v8->f0x20_64 = v8->f0x20_64 | v10;
        }
    }
    v21 = *(uint64_u *)(v6 + 136);
    if (v21 != (uint64_t)sub_1454bacb0) {
        ((fn_t)v21)(a1, a3);
    } else {
        v22 = (struct s_144fd82b0_32 *)a1->f0x8_64;
        local_34 = a3;
        sub_144e96580(v22, &local_34, 1, 0);
    }
    v23 = a3 << 5;
    v24 = *(uint64_u *)(a1->f0x0_64 + 360);
    if (v24 != (uint64_t)sub_140487730) {
        ((fn_t)v24)(a1, a2, v23);
    } else {
        v25 = (struct s_144fd82b0_32 *)a1->f0x8_64;
        v25->f0x121a4_8 = 1;
        sub_140094360(v25, a2, v23);
        if ((*(uint32_u *)v25->f0x12198_64 & 0xc000000) != 0) {
            sub_144fd8600(a1->f0x8_64);
            return v2;
        }
        if ((uint8_t)sub_144f25d00(v25) == 0) {
            sub_144fd8600(a1->f0x8_64);
            return v2;
        }
        v26 = (void *)v25->f0x12198_64;
        while ((*(uint32_u *)v26 & 0xe000000) != 0x2000000) {
            sub_140037a50(v26, 0, 1);
        }
        sub_1456a4940(v25, __noarg, __noarg);
    }
    sub_144fd8600(a1->f0x8_64);
    return v2;
}

int32_t sub_144fd8550(uint32_t a1)
{
    struct s_144fd8570_0 *v1;

    v1 = *(ptr_u *)&g_148527dc8;
    if (v1 != NULL) {
        return sub_144fd8570(v1, a1);
    }
    return 0;
}

int32_t sub_144fd8570(struct s_144fd8570_0 *a1, uint32_t a2)
{
    if (*(uint64_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3)) != 0) {
        return sub_144fd8590(a1);
    }
    return 0;
}

int8_t sub_144fd8590(struct s_144fd8590_0 *a1)
{
    uint8_t v1, v3;
    struct s_144fd8590_32 *v2;

    if (a1->f0x9c_32 == 0) {
        v1 = a1->f0xac_32 == 0;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        v2 = (struct s_144fd8590_32 *)a1->f0xd8_64;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
        v3 = v2->f0x114_32 != 0;
    } else {
        v3 = 1;
    }
    return v3;
}

void sub_144fd85d0(struct s_144fd85d0_0 *a1, uint32_t a2)
{
    if (a1->f0x12295_8 != 0) {
        sub_14027feb0(a1, a2); return;
    }
    sub_144fd85f0(a1, a2); return;
}

void sub_144fd85f0(struct s_144fd8740_1 *a1, uint32_t a2)
{
    sub_144fd86a0(a1, a2); return;
}

void sub_144fd8600(struct s_144fd8600_0 *a1)
{
    if (a1->f0x12295_8 != 0) {
        sub_144fd8c00(a1, 0); return;
    }
    sub_144fd8620(a1); return;
}

void sub_144fd8620(struct s_144fd86e0_0 *a1)
{
    sub_144fd8630(a1); return;
}

void sub_144fd8630(struct s_144fd86e0_0 *a1)
{
    if ((uint8_t)sub_144fd8550(0) == 0) {
        return;
    }
    sub_144fd8660(*(uint64_u *)&g_148527dc8, a1); return;
}

void sub_144fd8660(struct s_144fd8570_0 *a1, struct s_144fd86e0_0 *a2)
{
    if ((uint8_t)sub_144fd8570(a1, 0) == 0) {
        return;
    }
    sub_144fd8690(a2); return;
}

void sub_144fd8690(struct s_144fd86e0_0 *a1)
{
    sub_144fd86e0(a1); return;
}

void sub_144fd86a0(struct s_144fd8740_1 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144fd8550(0) == 0) {
        return;
    }
    sub_144fd8740(*(uint64_u *)&g_148527dc8, a1, a2); return;
}

void sub_144fd86e0(struct s_144fd86e0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)&g_148420822;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = (uint64_t)a1 + (v2 << 3) + 0x5540;
        if (*(uint64_u *)v3 != 0) {
            *(uint64_u *)v3 = 0;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144e6cda0(a1, v1, 0);
            *(uint16_u *)((void *)a1 + (v2 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_144fd8740(struct s_144fd8740_0 *a1, struct s_144fd8740_1 *a2, uint32_t a3)
{
    void *v1;
    uint16_t v2, v6, v13, v19, v24;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v12, v14, v15, v16, v18, v20, v21, v22, v23, v25;
    struct s_144e6cf90_0 *v11;
    struct s_144e6cf90_0 *v17;

    if (__builtin_expect(!!((uint8_t)sub_144fd8570(a1, 0) == 0), 0)) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = *(uint16_u *)&g_1484063b8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(uint64_u *)v1;
        v4 = (uint32_t)v2 >> 2;
        v5 = (uint64_t)a2 + (v4 << 3) + 64;
        if (*(uint64_u *)v5 != v3) {
            *(uint64_u *)v5 = v3;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144e2f870(a2, v2, 0);
            *(uint16_u *)((void *)a2 + (v4 << 1) + 0x6200) = 0;
            v1 = (void *)a1->f0x8_64;
        }
    }
    v6 = *(uint16_u *)&g_1484063ba;
    v7 = a3;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v8 = *(uint64_u *)(v1 + (v7 << 3));
        v9 = (uint32_t)v6 >> 2;
        v10 = (uint64_t)a2 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v8) {
            *(uint64_u *)v10 = v8;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144e2f870(a2, v6, 0);
            *(uint16_u *)((void *)a2 + (v9 << 1) + 0x6200) = 0;
        }
    }
    v11 = *(ptr_u *)a1->f0x68_64;
    v12 = sub_144e6cf90(v11);
    v13 = *(uint16_u *)&g_1484063be;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (uint32_t)v13 >> 2;
        v15 = *(uint64_u *)(*(uint64_u *)((void *)v11 + ((uint64_t)(uint32_t)v12 << 3)) + 40);
        v16 = (uint64_t)a2 + (v14 << 3) + 64;
        if (*(uint64_u *)v16 != v15) {
            *(uint64_u *)v16 = v15;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144e2f870(a2, v13, 0);
            *(uint16_u *)((void *)a2 + (v14 << 1) + 0x6200) = 0;
        }
    }
    v17 = *(ptr_u *)(a1->f0x68_64 + (v7 << 3));
    v18 = sub_144e6cf90(v17);
    v19 = *(uint16_u *)&g_1484063c0;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = (uint32_t)v19 >> 2;
        v21 = *(uint64_u *)(*(uint64_u *)((void *)v17 + ((uint64_t)(uint32_t)v18 << 3)) + 40);
        v22 = (uint64_t)a2 + (v20 << 3) + 64;
        if (*(uint64_u *)v22 != v21) {
            *(uint64_u *)v22 = v21;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144e2f870(a2, v19, 0);
            *(uint16_u *)((void *)a2 + (v20 << 1) + 0x6200) = 0;
        }
    }
    v23 = *(uint64_u *)&g_14840dc88;
    if (v23 != 0) {
        v24 = *(uint16_u *)&g_14908f6ca;
        if (v24 != 0) {
            v25 = (uint32_t)v24 >> 2;
            sub_144ff02c0(a2, v24, v23, 432, 24, 0);
            sub_144e2f870(a2, v24, 0);
            *(uint16_u *)((void *)a2 + (v25 << 1) + 0x6200) = 0;
        }
    }
    sub_144fd8960(a2);
    sub_1451546d0(1); return;
}

void sub_144fd8960(struct s_14004c8a0_0 *a1)
{
    sub_144fd8970(a1); return;
}

void sub_144fd8970(struct s_14004c8a0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint16_u *)&g_148420822;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        sub_144e6cda0(a1, v1, sub_144e6b930(a1, v1, &g_1487b6600, 28));
        *(uint16_u *)((void *)a1 + (v2 << 1) + 0x70c0) = 0;
    }
    return;
}

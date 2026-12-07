#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448888f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140344900.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_140456e10.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/task/ai_141abcea0.h"
#include "americas/src/sub_story/game/scene/scene_141daa150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_14304bef0.h"
#include "americas/src/sub_story/game/task/ai_143c43ac0.h"
#include "americas/src/sub_story/game/task/ai_143c43cb0.h"
#include "americas/src/sub_story/game/task/ai_143c43d20.h"
#include "americas/src/sub_story/game/script/script_144888190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"
#include "americas/src/sub_story/game/audio/audio_1458f2860.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aff0.h"
#include "americas/src/sub_story/game/peds/peds_145b94e70.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"
#include "americas/src/sub_story/game/scene/scene_145efc020.h"
#include "americas/src/sub_story/game/physics/physics_145f2c560.h"

void class_1466854c0::sub_1448888f0(struct s_1400016d0_33 *a2, uint64_t a3)
{
    uint64_t r15;
    uint128_t xmm2;
    uint64_t v1, v2, v11, v12, v15, v18, v19, v20, v21, v24, v29, v33, v40, v41, v42, v43, v46, v50, v51,
        v53, v54, v55, v56, v59, v61, v62, v68, v69, v73, v76, v78, v82, v83, v86, v89, v97, v98, v100,
        v101, v102, v103, v107, v113, v116, v117, v120, v124, v125, v129, v130, v132, v134, v135;
    struct s_1448888f0_32 *v3, *v4, *v5;
    void *v6, *v25, *v26, *v32, *v37, *v47, *v48, *v60, *v63, *v81, *v93, *v94, *v115, *v121, *v122, *v128,
        *v133, *v136, *v137;
    uint32_t v7, v13, v23, v27, v28, v30, v31, v34, v35, v36, v38, v45, v49, v58, v64, v66, v67, v71,
        v72, v74, v75, v77, v80, v84, v85, v87, v88, v90, v91, v92, v95, v96, v99, v108, v110, v112, v114,
        v118, v119, v123, v127, v131;
    bool v8, v22, v44, v57, v79;
    uint8_t v9, v10;
    struct s_1448888f0_34 *v14;
    struct s_1448888f0_35 *v16;
    struct s_1448888f0_36 *v17;
    struct s_1448888f0_37 *v39;
    struct s_1448888f0_38 *v52;
    struct s_1448888f0_39 *v65;
    struct s_1448888f0_40 *v70;
    struct s_1448888f0_41 *v104;
    struct s_1448888f0_42 *v105;
    double v106;
    struct s_143c43cb0_1 *v109;
    struct s_143c43ac0_0 *v111;
    struct s_1448888f0_43 *v126;
    uint8_t local_bb8[104];
    uint8_t local_b50[264];
    uint8_t local_a48[144];
    uint8_t local_9b8[256];
    uint8_t local_8b8[12];
    uint8_t local_8a8[64];
    uint8_t local_868[8];
    uint64_t local_860;
    uint8_t local_858[2048];

    this->f0x561_8 = this->f0x561_8 & 0xf7;
    v1 = ((uint64_t)(sub_1450a16e0(a2->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = sub_140abf950(((void *)(v1)));
    v3 = ((struct s_1448888f0_32 *)(*(ptr_u *)&g_14ab56d68));
    v4 = (struct s_1448888f0_32 *)sub_1405e63c0(v3->f0x10_32, ((void *)(v3->f0x18_64)), *(uint32_u *)(this->f0x8_64 + 160));
    *(uint64_u *)&local_b50[256] = 16;
    v5 = v4 == NULL ? v3 : v4;
    v6 = *(ptr_u *)&g_14ab56e38;
    *(ptr_u *)&local_bb8[96] = local_b50;
    *(ptr_u *)&local_a48[136] = local_9b8;
    *(uint64_u *)&local_bb8[88] = 64;
    *(uint64_u *)&local_a48[128] = 64;
    v7 = v5->f0x4_32;
    v8 = v6 == a2;
    if (v7 == 0) {
        v9 = v2;
        v10 = 1;
    } else {
        *(uint8_t *)&local_bb8[64] = v2;
        v11 = v5->f0x8_64;
        *(uint32_u *)&local_bb8[76] = ((uint32_t)v8 << 13) | 8;
        v12 = v11 + ((uint64_t)v7 << 3);
        v13 = a3;
        do {
            if ((uint8_t)sub_140456e10(a2, *(uint32_u *)v11) == 0) goto continue_b16;
            if ((uint8_t)v13 == 0) {
                v14 = ((struct s_14059ec00_32 *)(*(ptr_u *)&g_14ab7f650));
                v15 = v11 + 4;
                if (sub_1400ff260(((struct s_1400262f0_0 *)(v14->f0x2c8_64)), v14->f0x2d0_16, *(uint32_u *)v15) != 0) {
                    v16 = (struct s_1448888f0_35 *)sub_1457698c0(0, a2, 0, 1);
                    if (v16 != NULL) {
                        v16->f0x2230_32 = *(uint32_u *)v15;
                        sub_1415498b0(((struct s_140014c60_34 *)(v16)), 1);
                        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v18 = v17->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v18 != 0x1fffe) goto continue_144888b22;
                            __trap("bp");
                        continue_144888b22:
                            v19 = (uint64_t)(uint32_t)v18 << 2;
                            v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                            v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                            v22 = v18 == v21;
                            if (v18 != v21) {
                                v18 = v22 ? v18 : v21;
                            } else {
                                break;
                            }
                        }
                        v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                        v24 = v17->f0x28_64 + v19;
                        *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
                        v25 = (void *)v17->f0x0_64;
                        if (v25 == NULL) {
                            __trap("bp");
                        }
                        v26 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
                        if (v17->f0x18_64 != 0) {
                            sub_14004c030(v17, v26);
                        }
                        ((struct class_1463b0070 *)((struct class_1463b0070 *)v26))->ctor(*(uint32_u *)&local_bb8[76], v16);
                        v27 = *(uint32_u *)&local_b50[260];
                        *(uint32_u *)&local_b50[260] = v27 + 1;
                        *(ptr_u *)(local_bb8 + ((uint64_t)v27 << 3) + 368) = v26;
                        v28 = *(uint32_u *)&local_a48[132];
                        if (v28 != *(uint32_u *)&local_a48[128]) {
                            v29 = v28;
                            r15 = *(uint64_u *)&local_a48[136];
                        } else {
                            v30 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                            if (v30 < 65) {
                                v31 = v28;
                                r15 = (uint64_t)local_9b8;
                            } else {
                                r15 = sub_144d9c140(4, (uint64_t)v30 << 2);
                                v31 = *(uint32_u *)&local_a48[132];
                            }
                            if (v31 != 0) {
                                memcpy(((void *)(r15)), ((void *)(*(uint64_u *)&local_a48[136])), (uint64_t)v31 << 2);
                            }
                            v32 = *(ptr_u *)&local_a48[136];
                            if (((v32 == NULL) | ((void *)local_9b8 == v32)) == 0) {
                                sub_144d9c130(((uint64_t)(v32)));
                            }
                            *(uint64_u *)&local_a48[136] = r15;
                            *(uint32_u *)&local_a48[128] = v30;
                            v29 = *(uint32_u *)&local_a48[132];
                        }
                        v33 = (uint64_t)&local_a48[132];
                        xmm2 = __clobbered_xmm2;
                        goto L_b15;
                    }
                    xmm2 = __clobbered_xmm2;
                }
            }
            v34 = *(uint32_u *)&local_bb8[92];
            if (v34 != *(uint32_u *)&local_bb8[88]) {
                v29 = v34;
                v33 = (uint64_t)&local_bb8[92];
                r15 = *(uint64_u *)&local_bb8[96];
            } else {
                v35 = (v34 < 2 ? 1 : v34 >> 1) + v34;
                if (v35 < 65) {
                    v36 = v34;
                    r15 = (uint64_t)local_b50;
                } else {
                    r15 = sub_144d9c140(4, (uint64_t)v35 << 2);
                    v36 = *(uint32_u *)&local_bb8[92];
                    xmm2 = __clobbered_xmm2;
                }
                v37 = *(ptr_u *)&local_bb8[96];
                if (v36 != 0) {
                    memcpy(((void *)(r15)), v37, (uint64_t)v36 << 2);
                    v37 = *(ptr_u *)&local_bb8[96];
                    xmm2 = __clobbered_xmm2;
                }
                if (((v37 == NULL) | ((void *)local_b50 == v37)) == 0) {
                    sub_144d9c130(((uint64_t)(v37)));
                    xmm2 = __clobbered_xmm2;
                }
                *(uint64_u *)&local_bb8[96] = r15;
                *(uint32_u *)&local_bb8[88] = v35;
                v29 = *(uint32_u *)&local_bb8[92];
                v33 = (uint64_t)&local_bb8[92];
                v13 = v13;
            }
        L_b15:
            *(uint32_u *)v33 = v29 + 1;
            *(uint32_u *)(r15 + ((uint64_t)(uint32_t)v29 << 2)) = *(uint32_u *)v11;
        continue_b16:
            v11 = v11 + 8;
        } while (v11 != v12);
        v38 = *(uint32_u *)&local_b50[260];
        if (v38 == 0) {
            v10 = 1;
        } else {
            *(uint64_u *)local_868 = 0;
            if (v38 != 1) {
                v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
                v40 = v39->f0x20_64;
                for (;;) {
                    if ((uint32_t)v40 == 0xfffffe) break;
                    v41 = (uint64_t)(uint32_t)v40 << 2;
                    v42 = (*(uint32_u *)(v39->f0x28_64 + v41) & 0xffffff) | (v40 & 0xffffffff00000000);
                    v43 = atomic_cas64((uint64_t)&v39->f0x20_64, v40, v42);
                    v44 = v40 == v43;
                    if (v40 == v43) {
                        v45 = atomic_add32((uint64_t)&v39->f0x10_32, 1);
                        v46 = v39->f0x28_64 + v41;
                        *(uint32_u *)v46 = *(uint32_u *)v46 | v39->f0x30_32;
                        v47 = (void *)v39->f0x0_64;
                        if (v47 == NULL) break;
                        v48 = ((char *)(v47)) + v39->f0x8_32 * (uint32_t)v40;
                        if (v39->f0x18_64 != 0) {
                            sub_14004c030(v39, v48);
                        }
                        sub_141abcea0(((struct s_141abcea0_0 *)(v48)));
                        v49 = *(uint32_u *)&local_b50[260];
                        if (v49 != 0) {
                            v50 = (uint64_t)v49 << 3;
                            v51 = 0;
                            do {
                                sub_145b6aff0(((struct s_145b6b010_0 *)(v48)), ((void *)(*(uint64_u *)(local_bb8 + v51 + 368))), 1);
                                v51 = v51 + 8;
                            } while (v50 != v51);
                        }
                        v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        *(uint32_u *)&local_b50[260] = 0;
                        v53 = v52->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v53 == 0x1fffe) break;
                            v54 = (uint64_t)(uint32_t)v53 << 2;
                            v55 = (*(uint32_u *)(v52->f0x28_64 + v54) & 0x1ffff) | (v53 & 0xffffffff00000000);
                            v56 = atomic_cas64((uint64_t)&v52->f0x20_64, v53, v55);
                            v57 = v53 == v56;
                            if (v53 == v56) {
                                v58 = atomic_add32((uint64_t)&v52->f0x10_32, 1);
                                v59 = v52->f0x28_64 + v54;
                                *(uint32_u *)v59 = *(uint32_u *)v59 | v52->f0x30_32;
                                v60 = (void *)v52->f0x0_64;
                                if (v60 == NULL) break;
                                r15 = (uint64_t)v60 + v52->f0x8_32 * (uint32_t)v53;
                                if (v52->f0x18_64 != 0) {
                                    sub_14004c030(v52, ((void *)(r15)));
                                }
                                ((struct class_1463bd850 *)((struct class_1463bd850 *)r15))->ctor_2(v48);
                                *(uint64_u *)local_868 = r15;
                                goto L_b57;
                            }
                            v53 = v57 ? v53 : v56;
                        }
                        __trap("bp");
                    }
                    v40 = v44 ? v40 : v43;
                }
                __trap("bp");
            }
            v61 = *(uint64_u *)local_a48;
            *(uint64_u *)local_868 = v61;
            if (v61 != 0) {
            L_b57:
                v62 = this->vt->vf75(this, local_868, 1);
                v63 = *(ptr_u *)local_868;
                if ((uint8_t)v62 != 0) {
                    if (v63 == NULL) {
                        v64 = 0x1ffff;
                    } else {
                        v65 = ((struct s_1448888f0_39 *)(*(ptr_u *)&g_14ab56668));
                        v66 = (uint32_t)(((uint64_t)v63 - v65->f0x0_64) / v65->f0x8_32) & 0x1ffff;
                        v64 = (*(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2)) & 0xfffe0000) | v66;
                    }
                    this->f0x530_32 = v64;
                    this->f0x561_8 = this->f0x561_8 | 8;
                    v9 = *(uint8_t *)&local_bb8[64];
                    xmm2 = __clobbered_xmm2;
                    v10 = 1;
                    goto L_b88;
                }
                if (v63 == NULL) {
                    xmm2 = __clobbered_xmm2;
                    v11 = (uint64_t)local_868;
                } else {
                    VCALL(v63, 0)(v63, 1);
                    xmm2 = __clobbered_xmm2;
                    v11 = (uint64_t)local_868;
                }
            }
            v67 = *(uint32_u *)&local_b50[260];
            *(uint64_u *)local_868 = 0;
            if (v67 != 0) {
                v68 = (uint64_t)local_bb8 + ((uint64_t)v67 << 3) + 360;
                v69 = (uint64_t)local_a48;
                for (;;) {
                    v11 = *(uint64_u *)v69;
                    if (v11 == 0) goto continue_b65;
                    sub_1458f2860(((struct s_1404f4ef0_43 *)(v11)));
                    v70 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v71 = (v11 - v70->f0x0_64) / v70->f0x8_32;
                    v72 = (*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2)) & 0xfffe0000) | v71;
                    v73 = v70->f0x20_64;
                    v74 = v72 < 0xfffe0000 ? v72 + 0x20000 : (v71 & 0x1ffff) | 0x20000;
                    v75 = atomic_add32((uint64_t)&v70->f0x10_32, 0xffffffff);
                    v76 = v74 & 0x1ffff;
                    v77 = v74 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v70->f0x28_64 + (v76 << 2)) = ((uint32_t)v73 & 0x1ffff) | v77;
                        v78 = atomic_cas64((uint64_t)&v70->f0x20_64, v73, ((v73 & 0xffffffff00000000) + 0x100000000) | v76);
                        v79 = v73 == v78;
                        if (v73 != v78) {
                            v73 = v79 ? v73 : v78;
                        } else {
                            break;
                        }
                    }
                    if (v70->f0x18_64 == 0) {
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_140189080(v70, ((void *)(v11)));
                        xmm2 = __clobbered_xmm2;
                    }
                continue_b65:
                    if (v69 != v68) {
                        v69 = v69 + 8;
                    } else {
                        break;
                    }
                }
            }
            v80 = *(uint32_u *)&local_a48[132];
            *(uint32_u *)&local_b50[260] = 0;
            if (v80 != 0) {
                v81 = *(ptr_u *)&local_a48[136];
                v82 = (uint64_t)v80 << 2;
                v83 = 0;
                do {
                    v84 = *(uint32_u *)(((char *)(v81)) + v83);
                    v85 = *(uint32_u *)&local_bb8[92];
                    if (v85 != *(uint32_u *)&local_bb8[88]) {
                        v86 = v85;
                        v11 = *(uint64_u *)&local_bb8[96];
                    } else {
                        v87 = (v85 < 2 ? 1 : v85 >> 1) + v85;
                        if (v87 < 65) {
                            v88 = v85;
                            v11 = (uint64_t)local_b50;
                        } else {
                            v11 = sub_144d9c140(4, (uint64_t)v87 << 2);
                            v88 = *(uint32_u *)&local_bb8[92];
                            xmm2 = __clobbered_xmm2;
                        }
                        v89 = *(uint64_u *)&local_bb8[96];
                        if (v88 != 0) {
                            memcpy(((void *)(v11)), ((void *)(v89)), (uint64_t)v88 << 2);
                            v89 = *(uint64_u *)&local_bb8[96];
                            xmm2 = __clobbered_xmm2;
                        }
                        if (((v89 == 0) | ((uint64_t)local_b50 == v89)) == 0) {
                            sub_144d9c130(v89);
                            xmm2 = __clobbered_xmm2;
                        }
                        *(uint64_u *)&local_bb8[96] = v11;
                        *(uint32_u *)&local_bb8[88] = v87;
                        v86 = *(uint32_u *)&local_bb8[92];
                    }
                    v83 = v83 + 4;
                    *(uint32_u *)&local_bb8[92] = v86 + 1;
                    *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v86 << 2)) = v84;
                } while (v82 != v83);
            }
            v10 = 0;
        }
        v9 = *(uint8_t *)&local_bb8[64];
    }
L_b88:
    v90 = *(uint32_u *)&local_bb8[92];
    if (v90 != 0) {
        if (v9 == 0) {
            if (v10 == 0) {
                v91 = v90;
            } else {
                v92 = *(uint32_u *)&local_a48[132];
                if (v92 == 0) {
                    v91 = v90;
                } else {
                    v93 = *(ptr_u *)&local_a48[136];
                    v94 = ((char *)(v93)) + ((uint64_t)v92 << 2);
                    do {
                        v95 = *(uint32_u *)v93;
                        *(uint64_u *)local_868 = 64;
                        sub_1427ab590(a2, v95, ((struct s_140005030_32 *)(local_868)));
                        v96 = *(uint32_u *)&local_868[4];
                        if (v96 == 0) goto continue_b123;
                        v97 = ((uint64_t)v96 << 2) + ((uint64_t)v96 << 4);
                        v98 = 0;
                        do {
                            v99 = this->f0x514_32;
                            if (v99 == this->f0x510_32) {
                                sub_145795050(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1296)), (v99 < 2 ? 1 : v99 >> 1) + v99);
                                v100 = this->f0x514_32;
                            } else {
                                v100 = v99;
                            }
                            v101 = (uint64_t)&local_860 + v98;
                            v102 = this->f0x518_64;
                            v98 = v98 + 20;
                            this->f0x514_32 = v100 + 1;
                            v103 = v102 + (uint64_t)(uint32_t)v100 * 20;
                            *(uint32_u *)(v103 + 16) = *(uint32_u *)(v101 + 16);
                            *(uint128_u *)v103 = *(uint128_u *)v101;
                        } while (v97 != v98);
                    continue_b123:
                        v93 = ((char *)(v93)) + 4;
                    } while (v93 != v94);
                    v91 = *(uint32_u *)&local_bb8[92];
                }
            }
            *(uint64_u *)local_8b8 = *(uint64_u *)&local_bb8[96];
            *(uint32_u *)&local_8b8[8] = v91;
            sub_1427ab720(a2, ((struct s_140014c20_0 *)(local_8b8)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1296)), 29);
        } else {
            v104 = (struct s_1448888f0_41 *)this->f0x48_64;
            sub_14023e330(v104->f0x93c_32, ((void *)(v104->f0x940_64)), local_868, v104->f0x9a8_32, 1, 0, 0, 0);
            v105 = ((struct s_141daa150_35 *)(*(ptr_u *)local_868));
            v106 = (double)as_f32((uint32_t)sub_1450fe0a0(v104));
            v107 = sub_1450fe2d0(insert128(xmm2, as_u64((double)this->f0x58_f32), 0, 64), v106);
            v108 = v105->f0x30c_32;
            v109 = (struct s_143c43cb0_1 *)v105->f0x310_64;
            v110 = v107;
            if ((uint8_t)sub_143c43d20(v108, v109, (uint32_t)v107, this) == 0) {
                if (v10 != 0) {
                    if ((uint8_t)sub_145b95220(v108, v109, (uint32_t)v107, this) != 0) goto L_b104;
                }
                v111 = ((struct s_14023e6f0_0 *)(((char *)((void *)v105)) + 768));
                sub_143c43ac0(v111, (uint32_t)v107, this);
                v112 = *(uint32_u *)&local_bb8[92];
                local_860 = (uint64_t)local_858;
                *(uint64_u *)local_868 = 64;
                if (v112 == 0) {
                    v113 = (uint64_t)local_858;
                    v114 = 0;
                } else {
                    *(ptr_u *)&local_bb8[80] = v111;
                    v115 = *(ptr_u *)&local_bb8[96];
                    *(uint32_u *)&local_bb8[76] = v107;
                    *(ptr_u *)&local_bb8[64] = v105;
                    v116 = (uint64_t)v112 << 2;
                    v117 = 0;
                    do {
                        v118 = *(uint32_u *)(((char *)(v115)) + v117);
                        v119 = *(uint32_u *)&local_868[4];
                        if (v119 != *(uint32_u *)local_868) {
                            v120 = v119;
                        } else {
                            sub_144888190(((struct s_140003fc0_0 *)(local_868)), (v119 < 2 ? 1 : v119 >> 1) + v119);
                            v120 = *(uint32_u *)&local_868[4];
                        }
                        v121 = (void *)local_860;
                        *(uint32_u *)&local_868[4] = v120 + 1;
                        if (v121 != NULL) {
                            v122 = ((char *)(v121)) + ((uint64_t)(uint32_t)v120 << 5);
                            *(uint32_u *)v122 = v118;
                            *(uint128_u *)(((char *)(v122)) + 8) = 0;
                            *(uint64_u *)(((char *)(v122)) + 24) = 0;
                        }
                        v117 = v117 + 4;
                    } while (v116 != v117);
                    v113 = local_860;
                    v114 = *(uint32_u *)&local_868[4];
                    v111 = ((struct s_14023e6f0_0 *)(*(ptr_u *)&local_bb8[80]));
                    v110 = *(uint32_u *)&local_bb8[76];
                    v105 = ((struct s_141daa150_35 *)(*(ptr_u *)&local_bb8[64]));
                }
                *(uint64_u *)local_8a8 = 0;
                *(uint32_u *)&local_8a8[8] = 0;
                *(uint64_u *)&local_8a8[32] = 0;
                *(uint32_u *)&local_8a8[40] = 0;
                *(uint32_u *)&local_8a8[48] = 0;
                *(uint64_u *)&local_8a8[56] = 0;
                *(uint64_u *)&local_8a8[16] = v113;
                *(uint32_u *)&local_8a8[24] = v114;
                if ((uint8_t)sub_145baa760(v111, v110, this, this, ((uint64_t)(local_8a8))) == 0) {
                    sub_145f2c560(((struct s_140003fc0_0 *)(local_868)));
                } else {
                    sub_143c43cb0(v105->f0x30c_32, ((struct s_143c43cb0_1 *)(v105->f0x310_64)), v110, this);
                    sub_145f2c560(((struct s_140003fc0_0 *)(local_868)));
                }
            L_b104:
                *(uint64_u *)local_868 = 64;
                sub_145efc020(v105->f0x30c_32, ((struct s_143c43cb0_1 *)(v105->f0x310_64)), v110, this, ((uint64_t)(this)), ((uint64_t)(local_868)));
                v123 = *(uint32_u *)&local_868[4];
                if (v123 != 0) {
                    v124 = (uint64_t)local_bb8 + ((uint64_t)v123 << 3) + 848;
                    v125 = (uint64_t)local_868;
                    do {
                        v125 = v125 + 8;
                        v126 = ((struct s_14004cb50_0 *)(*(ptr_u *)v125));
                        v127 = v126->f0xc_32;
                        if (v127 == 0) continue;
                        v128 = (void *)v126->f0x10_64;
                        v129 = ((uint64_t)v127 << 2) + ((uint64_t)v127 << 4);
                        v130 = 0;
                        do {
                            v131 = this->f0x514_32;
                            if (v131 == this->f0x510_32) {
                                sub_145795050(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1296)), (v131 < 2 ? 1 : v131 >> 1) + v131);
                                v132 = this->f0x514_32;
                            } else {
                                v132 = v131;
                            }
                            v133 = ((char *)(v128)) + v130;
                            v134 = this->f0x518_64;
                            v130 = v130 + 20;
                            this->f0x514_32 = v132 + 1;
                            v135 = v134 + (uint64_t)(uint32_t)v132 * 20;
                            *(uint32_u *)(v135 + 16) = *(uint32_u *)(((char *)(v133)) + 16);
                            *(uint128_u *)v135 = *(uint128_u *)v133;
                        } while (v129 != v130);
                    } while (v125 != v124);
                }
            }
        }
    }
    *(uint32_u *)&local_a48[132] = 0;
    v136 = *(ptr_u *)&local_a48[136];
    if (((v136 == NULL) | ((void *)local_9b8 == v136)) == 0) {
        sub_144d9c130(((uint64_t)(v136)));
    }
    *(uint32_u *)&local_bb8[92] = 0;
    v137 = *(ptr_u *)&local_bb8[96];
    if (((v137 == NULL) | ((void *)local_b50 == v137)) == 0) {
        sub_144d9c130(((uint64_t)(v137)));
    }
    return;
}

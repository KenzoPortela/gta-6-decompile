#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a50cf0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/stats/stats_1414eab80.h"
#include "americas/src/sub_story/game/streaming/streaming_1416c37d0.h"
#include "americas/src/sub_story/game/physics/physics_1416c3850.h"
#include "americas/src/sub_story/game/physics/physics_1416c3920.h"
#include "americas/src/sub_story/game/physics/physics_1416c3bd0.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/network/network_14230f750.h"
#include "americas/src/sub_story/game/network/network_14230f820.h"
#include "americas/src/sub_story/game/system/system_142a52320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"
#include "americas/src/sub_story/game/text/text_1458c9fe0.h"
#include "americas/src/sub_story/game/audio/audio_145943db0.h"

struct class_14630e650 *class_14630e650::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void sub_142a50d20(struct s_142a50d20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v25, v26, v34, v43, v47, v50, v51, v52,
        v53, v57, v59, v60, v61, v68, v77, v78, v82, v83, v84, v85, v86, v91, v93, v98, v102, v103;
    uint64_t v4, v6, v14, v19, v20, v22, v28, v30, v33, v35, v36, v37, v38, v39, v40, v41, v42, v45, v54,
        v63, v70, v71, v72, v73, v74, v75, v76, v79, v81, v88, v92, v96, v100, v104, v110, v111;
    void *v5, *v7, *v21, *v27, *v32, *v44, *v46, *v48, *v49, *v55, *v64, *v65, *v66, *v67, *v69, *v87,
        *v89, *v94, *v95, *v105, *v106, *v107, *v108;
    uint128_t v8, v56, v58, v90, v101;
    struct s_142a50d20_32 *v13;
    struct s_142a50d20_33 *v23;
    struct s_142a50d20_34 *v24;
    struct s_142a50d20_35 *v29, *v31;
    uint16_t v62;
    struct s_142a50d20_37 *v80;
    struct s_142a50d20_36 *v97;
    v256_t v99, v109;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    local_a0 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1680;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_68 = v6;
            v12 = v11 - 1;
            v13 = ((struct s_142a50d20_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            for (;;) {
                v15 = v13->f0x0_32;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if (v2 - v18 + (v2 < v18 ? v11 : 0) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b52;
                }
                v13 = ((struct s_142a50d20_32 *)(((char *)((void *)v13)) + 104));
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 1680;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = v20 * 104 + (uint64_t)v21;
            v23 = (struct s_142a50d20_33 *)(v22 + 16);
            *(uint32_u *)v23 = v13->f0x0_32;
            if ((void *)v13 != v23) {
                v24 = (struct s_142a50d20_34 *)(v22 + 24);
                v25 = v24->f0x0_32;
                local_80 = (uint64_t)v23;
                if (v25 == 0) {
                    v26 = 0;
                } else {
                    v27 = *(ptr_u *)(v22 + 32);
                    local_90 = (uint64_t)v24;
                    v28 = (uint64_t)v25 * 784 + (uint64_t)v27;
                    local_88 = v28;
                    v29 = ((struct s_140014c60_34 *)(((char *)(v27)) + 24));
                    do {
                        v30 = 0;
                        v31 = v29;
                        do {
                            v32 = ((char *)(v27)) + v30;
                            if (sub_overflow_s8(0, *(uint8_t *)v32)) goto continue_b13;
                            *(uint8_t *)v32 = 128;
                            sub_1416c3920(((struct s_140003fc0_0 *)(((char *)((void *)v31)) + 16)));
                            v33 = v31->f0x18_64;
                            sub_144fc9930(&local_60, 0);
                            if (v33 != 0) {
                                sub_144d9c130(v33);
                            }
                            sub_144fd9d80(local_60);
                            v31->f0x18_64 = 0;
                            ((struct class_1461ac380 *)((struct class_1461ac380 *)v31))->dtor();
                            v28 = local_88;
                            a1 = (struct s_142a50d20_0 *)local_a0;
                        continue_b13:
                            v30 = v30 + 1;
                            v31 = ((struct s_140014c60_34 *)(((char *)((void *)v31)) + 48));
                        } while (v30 != 16);
                        v27 = ((char *)(v27)) + 784;
                        v29 = ((struct s_140014c60_34 *)(((char *)((void *)v29)) + 784));
                    } while ((uint64_t)v27 != v28);
                    v24 = (struct s_142a50d20_34 *)local_90;
                    v26 = v24->f0x0_32;
                    v23 = (struct s_142a50d20_33 *)local_80;
                }
                v23->f0xc_32 = 0;
                v34 = v13->f0xc_32;
                if (__builtin_expect(!!(v34 > v26 * 1392 / 100), 0)) {
                    if (v34 < 14) {
                        v35 = 1;
                    } else {
                        v36 = mulhi_u64((uint64_t)v34 * 100 + 86, 0x2f149902f149903) - 1;
                        v37 = (v36 >> 1) | v36;
                        v38 = (v37 >> 2) | v37;
                        v39 = (v38 >> 4) | v38;
                        v40 = (v39 >> 8) | v39;
                        v41 = (v40 >> 16) | v40;
                        v35 = (((v41 >> 32) | v41) + 1) >> 4;
                    }
                    sub_14230f750(v24, v35);
                    v42 = v13->f0xc_32;
                    v23 = (struct s_142a50d20_33 *)local_80;
                    a1 = (struct s_142a50d20_0 *)local_a0;
                } else {
                    v42 = v34;
                }
                if ((uint32_t)v42 == 0) {
                    v43 = 0;
                } else {
                    v44 = (void *)v13->f0x10_64;
                    do {
                        v45 = 0;
                        v46 = ((char *)(v44)) + 16;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + v45))) goto continue_b24;
                            v47 = v23->f0x8_32;
                            local_88 = v42;
                            v48 = (void *)v23->f0x10_64;
                            v49 = ((char *)(v46)) + v45 * 48;
                            v50 = v47 - 1;
                            v51 = (uint32_t)*(uint16_u *)v49 * 0x85ebca6b;
                            v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                            v53 = (v52 >> 16) ^ v52;
                            v54 = (v53 >> 7) & v50;
                            v55 = ((char *)(v48)) + v54 * 784;
                            v56 = *(uint128_t *)v55;
                            v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v57 == 0) {
                                for (;;) {
                                    v54 = ((uint32_t)v54 + 1) & v50;
                                    v55 = ((char *)(v48)) + v54 * 784;
                                    v58 = *(uint128_t *)v55;
                                    v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                    if (v59 != 0) {
                                        v60 = v59;
                                        break;
                                    }
                                }
                            } else {
                                v60 = v57;
                            }
                            v61 = ctz32(v60);
                            local_b0 = (uint64_t)v55;
                            local_90 = (uint64_t)v46;
                            *(uint8_t *)(((char *)(v55)) + v61) = (uint8_t)v53 & 0x7f;
                            v63 = v61 * 48;
                            v62 = *(uint16_u *)v49;
                            v64 = ((char *)(v55)) + v63;
                            v65 = ((char *)(v64)) + 16;
                            v66 = ((char *)(v64)) + 24;
                            local_70 = (uint64_t)v65;
                            *(uint16_u *)v65 = v62;
                            ((struct class_1461ac380 *)((struct class_1461ac380 *)v66))->ctor_2(*(uint64_u *)(((char *)(v49)) + 16));
                            *(ptr_u *)v66 = (void *)&g_14658ff50;
                            *(uint128_u *)(((char *)(v64)) + 40) = 0;
                            v67 = ((char *)(v49)) + 28;
                            v68 = *(uint32_u *)v67;
                            if (v68 != 0) {
                                v69 = (void *)local_b0;
                                if (v68 < 14) {
                                    v70 = 1;
                                } else {
                                    v71 = mulhi_u64((uint64_t)v68 * 100 + 86, 0x2f149902f149903) - 1;
                                    v72 = (v71 >> 1) | v71;
                                    v73 = (v72 >> 2) | v72;
                                    v74 = (v73 >> 4) | v73;
                                    v75 = (v74 >> 8) | v74;
                                    v76 = (v75 >> 16) | v75;
                                    v70 = (((v76 >> 32) | v76) + 1) >> 4;
                                }
                                sub_14230f820(((struct s_140003fc0_0 *)(((char *)(v69)) + v63 + 40)), v70);
                                v77 = *(uint32_u *)v67;
                                local_a4 = v77;
                                if (v77 == 0) {
                                    v78 = 0;
                                } else {
                                    local_98 = *(uint64_u *)(((char *)(v49)) + 32);
                                    do {
                                        v79 = local_98;
                                        local_b0 = 0;
                                        local_78 = v79 + 16;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(local_98 + local_b0))) goto continue_142a511eb;
                                            v80 = (struct s_142a50d20_37 *)local_70;
                                            v81 = local_b0 << 5;
                                            v82 = *(uint32_u *)(local_78 + v81);
                                            v83 = v80->f0x18_32 - 1;
                                            v84 = ((v82 >> 16) ^ v82) * 0x85ebca6b;
                                            v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35;
                                            v86 = (v85 >> 16) ^ v85;
                                            v87 = (void *)v80->f0x20_64;
                                            v88 = (v86 >> 7) & v83;
                                            for (;;) {
                                                v89 = ((char *)(v87)) + v88 * 528;
                                                v90 = *(uint128_t *)v89;
                                                v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                                if (v91 != 0) break;
                                                v88 = ((uint32_t)v88 + 1) & v83;
                                            }
                                            v92 = v81 + local_78;
                                            v93 = ctz32(v91);
                                            *(uint8_t *)(((char *)(v89)) + v93) = (uint8_t)v86 & 0x7f;
                                            v94 = ((char *)(v89)) + (v93 << 5);
                                            v95 = ((char *)(v94)) + 24;
                                            *(uint32_u *)(((char *)(v94)) + 16) = *(uint32_u *)v92;
                                            ((struct class_1461ac380 *)((struct class_1461ac380 *)v95))->ctor_2(*(uint64_u *)(v92 + 16));
                                            local_a4 = local_a4 - 1;
                                            *(ptr_u *)v95 = (void *)&g_14658ff50;
                                            *(uint8_t *)(((char *)(v94)) + 40) = *(uint8_t *)(v92 + 24);
                                        continue_142a511eb:
                                            v96 = local_b0;
                                            local_b0 = v96 + 1;
                                        } while (v96 != 15);
                                        local_98 = local_98 + 528;
                                    } while (local_a4 != 0);
                                    v78 = *(uint32_u *)v67;
                                }
                            } else {
                                v78 = 0;
                            }
                            v97 = (struct s_142a50d20_36 *)local_70;
                            v98 = local_88;
                            v46 = (void *)local_90;
                            v97->f0x1c_32 = v78;
                            v23 = (struct s_142a50d20_33 *)local_80;
                            v97->f0x28_32 = *(uint32_u *)(((char *)(v49)) + 40);
                            v97->f0x2c_8 = *(uint8_t *)(((char *)(v49)) + 44);
                            v42 = v98 - 1;
                        continue_b24:
                            v45 = v45 + 1;
                        } while (v45 != 16);
                        v44 = ((char *)(v44)) + 784;
                    } while ((uint32_t)v42 != 0);
                    v43 = v13->f0xc_32;
                    a1 = (struct s_142a50d20_0 *)local_a0;
                }
                v23->f0xc_32 = v43;
            }
            sub_14052fcd0(((struct s_14052fd40_0 *)(((char *)((void *)v23)) + 24)), ((struct s_14052fd10_1 *)(((char *)((void *)v13)) + 24)));
            v99 = *(v256_u *)(((char *)((void *)v13)) + 54);
            v100 = local_68;
            *(v256_u *)(((char *)((void *)v23)) + 40) = *(v256_u *)(((char *)((void *)v13)) + 40);
            *(v256_u *)(((char *)((void *)v23)) + 54) = v99;
            v23->f0x58_64 = v13->f0x58_64;
            v23->f0x64_8 = v13->f0x64_8;
            v23->f0x60_32 = v13->f0x60_32;
            v7 = (void *)(a1->f0x8_64 + v100);
            v101 = *(uint128_t *)v7;
            v102 = movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0));
            v19 = v102 == 0 ? 16 : ctz32(v102);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v103 = v19 - 1;
        if (v103 != (uint32_t)v14) {
            v104 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v104) = *(uint8_t *)(((char *)(v7)) + v103);
            v105 = ((char *)(v7)) + (uint64_t)v103 * 104;
            v106 = ((char *)(v105)) + 24;
            v107 = ((char *)(v7)) + v104 * 104;
            v108 = ((char *)(v107)) + 24;
            *(uint32_u *)(((char *)(v107)) + 16) = *(uint32_u *)(((char *)(v105)) + 16);
            sub_1416c3850(((struct s_141077b30_0 *)(v108)));
            sub_1416c3bd0(((struct s_140003fc0_0 *)(v108)), ((struct s_1400095e0_32 *)(v106)));
            sub_14052fcd0(((struct s_14052fd40_0 *)(((char *)(v107)) + 40)), ((struct s_14052fd10_1 *)(((char *)(v105)) + 40)));
            v109 = *(v256_u *)(((char *)(v105)) + 70);
            *(v256_u *)(((char *)(v107)) + 56) = *(v256_u *)(((char *)(v105)) + 56);
            *(v256_u *)(((char *)(v107)) + 70) = v109;
            *(uint64_u *)(((char *)(v107)) + 104) = *(uint64_u *)(((char *)(v105)) + 104);
            *(uint8_t *)(((char *)(v107)) + 116) = *(uint8_t *)(((char *)(v105)) + 116);
            a1 = (struct s_142a50d20_0 *)local_a0;
            *(uint32_u *)(((char *)(v107)) + 112) = *(uint32_u *)(((char *)(v105)) + 112);
            v2 = v4;
            v3 = v103;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b52:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v110 = (uint64_t)v2 * 1680 + (uint64_t)v5;
    v111 = v3;
    *(uint8_t *)(v111 + v110) = 128;
    sub_1416c37d0(((struct s_141077b30_0 *)(v111 * 104 + v110 + 24)));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct s_142a51440_0 *sub_142a51440(struct s_142a51440_0 *a1, struct s_142a514d0_1 *a2)
{
    struct class_1461ac380 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_28;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (struct class_1461ac380 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            ((struct class_1461ac380 *)(v1))->dtor();
            v1 = ((struct class_1461ac380 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct class_1461ac380 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_142a514d0(a1, a2);
    return a1;
}

void sub_142a514d0(struct s_142a514d0_0 *a1, struct s_142a514d0_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5, v8, v11;
    struct class_1461ac380 *v7, *v10;
    struct class_14658ff50 *v9;
    uint64_t local_40;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            sub_144fc9930(&local_40, 0);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            sub_144fd9d80(local_40);
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v4 = (uint64_t)v1 << 4;
            sub_144fc9930(&local_40, 0);
            v5 = sub_144d9c140(8, v4);
            sub_144fd9d80(local_40);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b13;
            v2 = v6;
        }
        v7 = (struct class_1461ac380 *)a2->f0x8_64;
        v8 = (v2 << 4) + (uint64_t)v7;
        v9 = (struct class_14658ff50 *)a1->f0x8_64;
        v10 = v7;
        do {
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v9))->ctor_4(v10);
                v9->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
            }
            v10 = ((struct class_1461ac380 *)(((char *)((void *)v10)) + 16));
            v9 = ((struct class_14658ff50 *)(((char *)((void *)v9)) + 16));
        } while ((uint64_t)v10 != v8);
        do {
            ((struct class_1461ac380 *)(v7))->dtor();
            v7 = ((struct class_1461ac380 *)(((char *)((void *)v7)) + 16));
        } while ((uint64_t)v7 != v8);
    }
L_b13:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v11 = a1->f0x8_64;
    sub_144fc9930(&local_40, 0);
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    sub_144fd9d80(local_40);
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void class_14630e650::dtor()
{
    uint64_t v1, v2, v3, v6, v7;
    void *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint32_t v5;
    uint64_t local_30;

    this->vt = ((struct class_14630e650_vtbl *)((void *)&g_14630e650));
    sub_142a51a50(this);
    this->f0x514_32 = 0;
    v1 = this->f0x518_64;
    sub_144fc9930(&local_30, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_30);
    this->f0x518_64 = 0;
    this->f0x510_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x518_64 = 0;
    sub_140c1b950(((char *)((void *)this)) + 1240);
    sub_140c1b950(((char *)((void *)this)) + 1168);
    sub_140c1b950(((char *)((void *)this)) + 1096);
    sub_140c1b950(((char *)((void *)this)) + 1024);
    sub_140c1b950(((char *)((void *)this)) + 952);
    sub_140c1b950(((char *)((void *)this)) + 880);
    sub_140c1b950(((char *)((void *)this)) + 808);
    sub_140c1b950(((char *)((void *)this)) + 736);
    sub_140c1b950(((char *)((void *)this)) + 664);
    sub_140c1b950(((char *)((void *)this)) + 592);
    sub_140c1b950(((char *)((void *)this)) + 520);
    sub_140c1b950(((char *)((void *)this)) + 448);
    sub_140c1b950(((char *)((void *)this)) + 376);
    sub_140c1b950(((char *)((void *)this)) + 304);
    sub_140c1b950(((char *)((void *)this)) + 232);
    sub_140c1b950(((char *)((void *)this)) + 160);
    this->f0x74_32 = 0;
    v2 = this->f0x78_64;
    sub_144fc9930(&local_30, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_30);
    this->f0x78_64 = 0;
    this->f0x70_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x78_64 = 0;
    sub_142a51c30(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 96)));
    v3 = this->f0x68_64;
    sub_144fc9930(&local_30, 0);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_144fd9d80(local_30);
    this->f0x68_64 = 0;
    this->f0x60_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x68_64 = 0;
    v4 = (void *)this->f0x58_64;
    v5 = this->f0x50_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 1680;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 24)));
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 128)));
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 232)));
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 336)));
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 440)));
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 544)));
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 648)));
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 752)));
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 856)));
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 960)));
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 1064)));
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 1168)));
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 1272)));
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 1376)));
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 1480)));
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_1416c37d0(((struct s_141077b30_0 *)(((char *)(v8)) + 1584)));
            }
            v7 = v7 + 1680;
        } while (v6 != v7);
        v4 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    sub_144fd9d80(local_30);
    this->f0x58_64 = 0;
    this->f0x50_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x58_64 = 0;
    return;
}

void sub_142a51a50(struct s_142a51a50_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7, *v9, *v15;
    uint32_t v2, v10;
    uint64_t v4, v11, v13, v16;
    struct s_142a51a50_33 *v8;
    struct s_142a51a50_34 *v12, *v14;
    struct s_142a51a50_35 *v17;
    uint8_t local_78[56];

    v1 = ((char *)((void *)a1)) + 16;
    *(ptr_u *)&local_78[16] = v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x50_32;
    *(ptr_u *)&local_78[8] = a1;
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)&local_78[8] + 88);
        *(ptr_u *)&local_78[24] = ((char *)(v3)) + (uint64_t)v2 * 1680;
        do {
            *(ptr_u *)&local_78[32] = v3;
            *(ptr_u *)&local_78[40] = ((char *)(v3)) + 16;
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b17;
                v6 = *(ptr_u *)&local_78[40];
                *(uint8_t *)v5 = 128;
                v7 = ((char *)(v6)) + v4 * 104;
                v8 = ((struct s_140003fc0_0 *)(((char *)(v7)) + 8));
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v7 + 24)))->dtor();
                v9 = *(ptr_u *)(((char *)(v7)) + 16);
                v10 = v8->f0x0_32;
                if (v10 != 0) {
                    *(ptr_u *)&local_78[48] = v8;
                    v11 = (uint64_t)v10 * 784 + (uint64_t)v9;
                    v12 = ((struct s_140014c60_34 *)(((char *)(v9)) + 24));
                    do {
                        v13 = 0;
                        v14 = v12;
                        do {
                            v15 = ((char *)(v9)) + v13;
                            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b8;
                            *(uint8_t *)v15 = 128;
                            sub_1416c3920(((struct s_140003fc0_0 *)(((char *)((void *)v14)) + 16)));
                            v16 = v14->f0x18_64;
                            sub_144fc9930(local_78, 0);
                            if (v16 != 0) {
                                sub_144d9c130(v16);
                            }
                            sub_144fd9d80(*(uint64_u *)local_78);
                            v14->f0x18_64 = 0;
                            ((struct class_1461ac380 *)((struct class_1461ac380 *)v14))->dtor();
                        continue_b8:
                            v13 = v13 + 1;
                            v14 = ((struct s_140014c60_34 *)(((char *)((void *)v14)) + 48));
                        } while (v13 != 16);
                        v9 = ((char *)(v9)) + 784;
                        v12 = ((struct s_140014c60_34 *)(((char *)((void *)v12)) + 784));
                    } while ((uint64_t)v9 != v11);
                    v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_78[48]));
                    v9 = (void *)v8->f0x8_64;
                    v3 = *(ptr_u *)&local_78[32];
                }
                v8->f0x4_32 = 0;
                sub_144fc9930(local_78, 0);
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                sub_144fd9d80(*(uint64_u *)local_78);
                v8->f0x8_64 = 0;
                v8->f0x0_32 = 0;
                sub_144fc9930(local_78, 0);
                sub_144fd9d80(*(uint64_u *)local_78);
                v8->f0x8_64 = 0;
            continue_b17:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = ((char *)(v3)) + 1680;
        } while ((uint64_t)v3 != *(uint64_u *)&local_78[24]);
    }
    v17 = ((struct s_142a51a50_35 *)(*(ptr_u *)&local_78[8]));
    v17->f0x54_32 = 0;
    sub_142a51c30(((struct s_140003fc0_0 *)(((char *)((void *)v17)) + 96)));
    v17->f0x74_32 = 0;
    sub_142a52080(((struct s_142a52080_0 *)(v17)));
    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_78[16])));
    return;
}

void sub_142a51c30(struct s_142a51c30_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 912;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            v6 = ((char *)(v5)) + 24;
            *(uint8_t *)v5 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 56)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 40)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v6)));
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            v8 = ((char *)(v5)) + 80;
            *(uint8_t *)v7 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 112)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 96)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v8)));
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            v10 = ((char *)(v5)) + 136;
            *(uint8_t *)v9 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 168)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 152)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v10)));
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            v12 = ((char *)(v5)) + 192;
            *(uint8_t *)v11 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 224)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 208)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v12)));
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            v14 = ((char *)(v5)) + 248;
            *(uint8_t *)v13 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 280)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 264)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v14)));
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            v16 = ((char *)(v5)) + 304;
            *(uint8_t *)v15 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 336)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 320)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v16)));
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            v18 = ((char *)(v5)) + 360;
            *(uint8_t *)v17 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 392)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 376)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v18)));
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            v20 = ((char *)(v5)) + 416;
            *(uint8_t *)v19 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 448)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 432)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v20)));
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            v22 = ((char *)(v5)) + 472;
            *(uint8_t *)v21 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 504)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 488)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v22)));
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            v24 = ((char *)(v5)) + 528;
            *(uint8_t *)v23 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 560)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 544)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v24)));
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            v26 = ((char *)(v5)) + 584;
            *(uint8_t *)v25 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 616)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 600)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v26)));
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            v28 = ((char *)(v5)) + 640;
            *(uint8_t *)v27 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 672)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 656)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v28)));
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            v30 = ((char *)(v5)) + 696;
            *(uint8_t *)v29 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 728)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 712)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v30)));
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            v32 = ((char *)(v5)) + 752;
            *(uint8_t *)v31 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 784)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 768)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v32)));
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            v34 = ((char *)(v5)) + 808;
            *(uint8_t *)v33 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 840)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 824)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v34)));
        }
        v35 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            v36 = ((char *)(v5)) + 864;
            *(uint8_t *)v35 = 128;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 896)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v5 + 880)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v36)));
        }
        v4 = v4 + 912;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void sub_142a52080(struct s_142a52080_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x508_32 = 0;
    a1->f0x500_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142a520c0(uint32_t a1)
{
    struct s_142a52320_0 *v1;

    sub_142a52130();
    sub_142a521d0(a1);
    sub_142a52300(a1);
    if (a1 == 1) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5da8));
        *(uint64_u *)&g_14999abc0 = 0;
        *(uint64_u *)&g_14999abc8 = 0;
        if (v1 != NULL) {
            sub_142a52320(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        *(uint64_u *)&g_147bc5da8 = 0;
    }
    return;
}

void sub_142a52130(void)
{
    struct s_142a52130_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147bc5da8));
    v2 = v1->f0xc_32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1474574e0)));
    if (v2 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1474574e0))); return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v6))) != 0) {
            sub_1452f3130(((struct s_14052fd40_0 *)(v6)));
        }
        sub_1458c9940(&g_1474574e0, ((struct s_140026970_2 *)(v6)));
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1474574e0))); return;
}

void sub_142a521d0(uint32_t a1)
{
    struct s_142a521d0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9, v11, v12, v13, v15, v17;
    void *v4;
    uint64_t v6, v10, v14, v16, v18;
    bool v19;

    if (a1 != 1) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5dd8));
    *(uint8_t *)&g_147457b6d = 0;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = (void *)v1->f0x28_64;
            v5 = v3 - 1;
            v6 = v1->f0x0_64;
            v7 = v5 & 0xffffff;
            if (((v6 == 0) | ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
            v8 = v1->f0x8_32;
            v9 = v7 * v8;
            v10 = v6 + v9;
            v11 = v9 / v8;
            v12 = ((*(uint32_u *)(((char *)(v4)) + ((uint64_t)v11 << 2)) & 0x7f000000) | v11) + 0x1000000;
            v13 = (v12 & 0x7f000000) != 0 ? v12 : (v11 & 0xffffff) | 0x1000000;
            v14 = v1->f0x20_64;
            v15 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v16 = v13 & 0xffffff;
            v17 = v13 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v16 << 2)) = ((uint32_t)v14 & 0xffffff) | v17;
                v18 = atomic_cas64((uint64_t)&v1->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v14 == v18;
                if (v14 != v18) {
                    v14 = v19 ? v14 : v18;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, ((void *)(v10)));
            }
        continue_b8:
            if (v3 != 1) {
                v3 = v5;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5dd8));
        if (v1 == NULL) {
            *(uint64_u *)&g_147bc5dd8 = 0;
            return;
        }
    }
    sub_142a52320(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_147bc5dd8 = 0;
    return;
}

void sub_142a52300(uint32_t a1)
{
    if (a1 != 8) {
        return;
    }
    *(uint8_t *)&g_14745750d = 0;
    sub_142a51a50(((struct class_14630e650 *)(&g_147457500))); return;
}

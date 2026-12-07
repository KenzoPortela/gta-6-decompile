#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441aa840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/text/text_140341e80.h"
#include "americas/src/sub_story/game/scene/scene_140344f00.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141135b10.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/network/network_141a76880.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90520.h"
#include "americas/src/sub_story/game/camera/camera_142039670.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/script/script_14287b1d0.h"
#include "americas/src/sub_story/game/script/script_1429e7ec0.h"
#include "americas/src/sub_story/game/animation/animation_143160c30.h"
#include "americas/src/sub_story/game/animation/animation_14317c8c0.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/task/ai_143619a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7e5f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cfa50.h"
#include "americas/src/sub_story/game/peds/peds_1454061c0.h"
#include "americas/src/sub_story/game/control/control_14571a3a0.h"

uint64_t sub_1441aa840(struct s_1441aa840_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v6, *v10, *v18, *v21, *v35, *v41, *v46, *v49, *v64, *v70, *v73, *v76, *v99, *v104, *v117,
        *v121;
    uint32_t v2, v3, v7, v8, v9, v12, v13, v14, v15, v17, v19, v20, v23, v24, v25, v26, v27, v28, v30,
        v31, v32, v33, v34, v36, v37, v38, v40, v42, v44, v45, v48, v50, v51, v52, v56, v62, v67, v69,
        v71, v72, v75, v78, v79, v80, v81, v82, v83, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v97, v98, v100, v101, v103, v105, v106, v107, v108, v109, v110, v112, v113, v114, v115, v116,
        v118, v119, v120, v122;
    uint8_t v4, v66;
    uint128_t v5, v11, v22, v43, v47, v68, v74, v102;
    uint64_t v16, v29, v39, v53, v54, v58, v59, v60, v63, v77, v84, v85, v96, v111;
    struct s_1441aa840_32 *v55;
    struct s_1441aa840_33 *v57;
    bool v61, v65;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (void *)a5;
    if (a2 != 0) {
        v2 = a1->f0x8_32;
        v3 = a2 >> 7;
        v4 = (uint8_t)a2 & 0x7f;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v5 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        } else {
            v6 = (void *)a1->f0x10_64;
            v7 = v2 - 1;
            v5 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v8 = v3;
            for (;;) {
                v9 = v8 & v7;
                v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v5));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a2) goto continue_1441aa8c4;
                        if ((v14 | (v9 << 4)) != -1) goto L_b35;
                        goto break_b10;
                    continue_1441aa8c4:
                        v15 = (v13 - 1) & v13;
                        v13 = v15;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
        }
    break_b10:
        v16 = v2;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v16 == 0), 0)) {
                v17 = 0;
            } else {
                v18 = (void *)a1->f0x10_64;
                v19 = v16 - 1;
                v20 = v3 & v19;
                for (;;) {
                    v21 = ((char *)(v18)) + (uint64_t)v20 * 144;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v5));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != a2) goto continue_1441aa92e;
                            v26 = (uint32_t)v16 << 4;
                            v27 = v25 | (v20 << 4);
                            if (v27 == v26) goto L_b35;
                            v28 = v26 - 1;
                            v29 = v27;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)((uint32_t)v29 >> 4) * 144 + ((uint32_t)v29 & 0xf)))) goto L_b35;
                                if (v28 == (uint32_t)v29) goto L_b35;
                                v29 = (uint32_t)(v29 + 1);
                            }
                        continue_1441aa92e:
                            v30 = (v24 - 1) & v24;
                            v24 = v30;
                        } while (v24 != 0);
                    }
                    v31 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v31 != 0) break;
                    v20 = (v20 + 1) & v19;
                }
                v32 = a1->f0xc_32;
                if (v32 != (uint32_t)v16 * 1392 / 100) break;
                v17 = v32;
            }
            sub_140e2fb30(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 8)), v17 << 1);
            v16 = a1->f0x8_32;
        }
        v33 = ctz32(v31);
        *(uint8_t *)(((char *)(v21)) + v33) = v4;
        a1->f0xc_32 = a1->f0xc_32 + 1;
        v34 = (v20 << 4) | v33;
        v35 = (void *)a1->f0x10_64;
        v36 = a1->f0x8_32 << 4;
        if (v34 == v36) {
            v37 = v34;
        } else {
            v37 = v34;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v37 >> 4) * 144 + (v37 & 0xf)))) break;
                v38 = v37 + 1;
                if (v36 == v38) {
                    v37 = v36;
                    break;
                }
                v37 = v38;
            }
        }
        v39 = (uint64_t)v35 + (uint64_t)(v37 >> 4) * 144 + ((uint64_t)(v37 & 0xf) << 3);
        *(uint32_u *)(v39 + 16) = a2;
        *(uint32_u *)(v39 + 20) = a3;
    }
L_b35:
    v40 = a1->f0x18_32;
    if (v40 != 0) {
        v41 = (void *)a1->f0x20_64;
        v42 = v40 - 1;
        v43 = (uint8_t)a3 & 0x7f;
        v44 = a3 >> 7;
        for (;;) {
            v45 = v44 & v42;
            v46 = ((char *)(v41)) + (uint64_t)v45 * 272;
            v47 = *(uint128_t *)v46;
            v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v48 != 0) {
                v49 = ((char *)(v46)) + 16;
                v50 = (uint16_t)v48;
                do {
                    v51 = ctz32(v50);
                    if (*(uint32_u *)(((char *)(v49)) + (v51 << 4)) != a3) goto continue_1441aaa94;
                    v52 = (v45 << 4) | v51;
                    if (v52 == -1) goto break_b45;
                    v53 = (v51 & 0xf) << 4;
                    v54 = (uint64_t)v41 + (uint64_t)(v52 >> 4) * 272;
                    v55 = ((struct class_14647a910 *)(*(ptr_u *)(v53 + v54 + 24)));
                    goto L_b102;
                continue_1441aaa94:
                    v56 = (v50 - 1) & v50;
                    v50 = v56;
                } while (v50 != 0);
            }
            if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
            v44 = v45 + 1;
        }
    }
break_b45:
    v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff420));
    v54 = v57->f0x20_64;
    for (;;) {
        if ((uint32_t)v54 == 0x1fffe) {
            return v54;
        }
        v58 = (uint64_t)(uint32_t)v54 << 2;
        v59 = (*(uint32_u *)(v57->f0x28_64 + v58) & 0x1ffff) | (v54 & 0xffffffff00000000);
        v60 = atomic_cas64((uint64_t)&v57->f0x20_64, v54, v59);
        v61 = v54 == v60;
        if (v54 != v60) {
            v54 = v61 ? v54 : v60;
        } else {
            break;
        }
    }
    v62 = atomic_add32((uint64_t)&v57->f0x10_32, 1);
    v63 = v57->f0x28_64 + v58;
    *(uint32_u *)v63 = *(uint32_u *)v63 | v57->f0x30_32;
    v64 = (void *)v57->f0x0_64;
    v55 = ((struct class_14647a910 *)(((char *)(v64)) + v57->f0x8_32 * (uint32_t)v54));
    v65 = v64 == NULL;
    if (__builtin_expect(!!(v65 || v57->f0x18_64 == 0), 0)) {
        if (v65) {
            return (uint64_t)v64;
        }
    } else {
        sub_14004c030(v57, v55);
    }
    local_60 = a4;
    ((struct class_14647a910 *)((struct class_14647a910 *)v55))->ctor();
    v66 = (uint8_t)a3 & 0x7f;
    v67 = a3 >> 7;
    local_5c = ((uint64_t)a3 & 0xffffffffffffff00) | v66;
    v68 = v_shuffle8x16((uint128_t)v66, (uint128_t)v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    for (;;) {
        v69 = a1->f0x28_32;
        if (v69 != 0) {
            v70 = (void *)a1->f0x30_64;
            v71 = v69 - 1;
            v72 = v67 & v71;
            for (;;) {
                v73 = ((char *)(v70)) + (uint64_t)v72 * 400;
                v74 = *(uint128_t *)v73;
                v75 = movemask8x16(v_eq8x16(v74, v68));
                if (v75 != 0) {
                    v76 = ((char *)(v73)) + 16;
                    v77 = (uint16_t)v75;
                    do {
                        v78 = ctz32((uint32_t)v77);
                        if (*(uint32_u *)(((char *)(v76)) + (uint64_t)v78 * 24) != a3) goto continue_1441aabd2;
                        v79 = v69 << 4;
                        v80 = v78 | (v72 << 4);
                        if (v80 == v79) {
                            v81 = v79;
                        } else {
                            v82 = v80;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)(v82 >> 4) * 400 + (v82 & 0xf)))) {
                                    v81 = v82;
                                    goto L_b71;
                                }
                                v83 = v82 + 1;
                                v82 = v83;
                            } while (v79 != v82);
                            v81 = v79;
                        }
                    L_b71:
                        v84 = v81 >> 4;
                        v85 = v81 & 0xf;
                        goto break_b72;
                    continue_1441aabd2:
                        v86 = ((uint32_t)v77 - 1) & (uint32_t)v77;
                        v77 = v86;
                    } while (v86 != 0);
                }
                v87 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                if (v87 != 0) break;
                v72 = (v72 + 1) & v71;
            }
            v88 = a1->f0x2c_32;
            v89 = v69 * 1392 / 100;
            if (__builtin_expect(!!(v88 == v89), 1)) {
                v90 = v88;
                goto continue_b64;
            }
            v91 = ctz32(v87);
            v92 = (v72 << 4) | v91;
            *(uint8_t *)(((char *)(v73)) + v91) = v66;
            a1->f0x2c_32 = a1->f0x2c_32 + 1;
            v70 = (void *)a1->f0x30_64;
            v93 = a1->f0x28_32 << 4;
            if (v92 == v93) {
                v94 = v92;
            } else {
                v94 = v92;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)(v94 >> 4) * 400 + (v94 & 0xf)))) break;
                    v95 = v94 + 1;
                    if (v93 == v95) {
                        v94 = v93;
                        break;
                    }
                    v94 = v95;
                }
            }
            v85 = v94 & 0xf;
            v84 = v94 >> 4;
            v96 = v84 * 400 + (uint64_t)v70 + v85 * 24;
            *(uint32_u *)(v96 + 16) = a3;
            sub_1452f06f0(((struct s_140003c80_0 *)(v96 + 24)));
            v77 = v89;
            break;
        }
        v90 = 0;
    continue_b64:
        sub_140e30270(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), v90 << 1);
    }
break_b72:
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)(v70)) + v84 * 400 + v85 * 24 + 24)), a3, 5, (v77 & 0xffffffffffffff00) | 1, 0xffff);
    for (;;) {
        v97 = a1->f0x18_32;
        if (__builtin_expect(!!(v97 == 0), 1)) {
            v98 = 0;
        } else {
            v99 = (void *)a1->f0x20_64;
            v100 = v97 - 1;
            v101 = v67 & v100;
            for (;;) {
                v49 = ((char *)(v99)) + (uint64_t)v101 * 272;
                v102 = *(uint128_t *)v49;
                v103 = movemask8x16(v_eq8x16(v102, v68));
                if (__builtin_expect(!!(v103 != 0), 0)) {
                    v104 = ((char *)(v49)) + 16;
                    v105 = (uint16_t)v103;
                    do {
                        v106 = ctz32(v105);
                        if (*(uint32_u *)(((char *)(v104)) + (v106 << 4)) != a3) goto continue_1441aacdd;
                        v107 = v101 << 4;
                        v108 = v97 << 4;
                        v109 = v106 | v107;
                        if (__builtin_expect(!!(v109 == v108), 1)) {
                            v53 = v100;
                            v54 = v107;
                            goto L_b102;
                        }
                        v110 = v108 - 1;
                        v111 = v109;
                        for (;;) {
                            v49 = (void *)(uint64_t)((uint32_t)v111 & 0xf);
                            v53 = (uint64_t)((uint32_t)v111 >> 4) * 272 + (uint64_t)v99;
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v49)) + v53))) {
                                v54 = 0;
                                goto L_b102;
                            }
                            v49 = (void *)(uint64_t)(uint32_t)(v111 + 1);
                            if (v110 == (uint32_t)v111) {
                                v54 = 0;
                                goto L_b102;
                            }
                            v111 = (uint64_t)v49;
                        }
                    continue_1441aacdd:
                        v112 = (v105 - 1) & v105;
                        v105 = v112;
                    } while (v105 != 0);
                }
                v113 = movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0));
                if (v113 != 0) break;
                v101 = (v101 + 1) & v100;
            }
            v114 = a1->f0x1c_32;
            if (v114 != v97 * 1392 / 100) break;
            v98 = v114;
        }
        sub_140e2fca0(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 24)), v98 << 1);
    }
    v115 = ctz32(v113);
    v116 = (v101 << 4) | v115;
    *(uint8_t *)(((char *)(v49)) + v115) = v66;
    a1->f0x1c_32 = a1->f0x1c_32 + 1;
    v117 = (void *)a1->f0x20_64;
    v118 = a1->f0x18_32 << 4;
    if (v116 != v118) {
        v119 = v116;
        for (;;) {
            v53 = v119 & 0xf;
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v117)) + (uint64_t)(v119 >> 4) * 272 + v53))) {
                v49 = NULL;
                break;
            }
            v120 = v119 + 1;
            if (v118 == v120) {
                v119 = v118;
                v49 = NULL;
                break;
            }
            v119 = v120;
        }
    } else {
        v119 = v116;
        v53 = v100;
    }
    v54 = (v119 & 0xf) << 4;
    v121 = ((char *)(v117)) + (uint64_t)(v119 >> 4) * 272 + v54;
    *(uint32_u *)(((char *)(v121)) + 16) = a3;
    *(ptr_u *)(((char *)(v121)) + 24) = v55;
L_b102:
    if (v55 == NULL) {
        return v54;
    }
    VCALL(v55, 3)(v55, a3, v49, v53);
    v54 = sub_143619c90(((struct class_14647a890 *)(v55)), a4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v54;
    }
    v122 = *(uint32_u *)v1;
    v55->f0x180_32 = v122;
    return v122;
}

int8_t sub_1441aaeb0(struct s_1441aaeb0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v14, v16, v17, v19, v20, v23, v25, v26, v27, v28,
        v29;
    void *v3, *v8, *v15, *v21, *v24;
    uint128_t v5, v9, v18, v22;

    *(uint64_u *)a3 = 0;
    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1 != 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return v1 != 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) != a2) goto continue_1441aaf1c;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return v1 != 0;
                }
                v14 = a1->f0x18_32;
                if (v14 == 0) {
                    return v1 != 0;
                }
                v15 = (void *)a1->f0x20_64;
                v16 = v14 - 1;
                v17 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 20);
                v18 = (uint8_t)v17 & 0x7f;
                v19 = v17 >> 7;
                for (;;) {
                    v20 = v19 & v16;
                    v21 = ((char *)(v15)) + (uint64_t)v20 * 272;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = ((char *)(v21)) + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(((char *)(v24)) + (v26 << 4)) != v17) goto continue_1441aafbf;
                            v27 = (v20 << 4) | v26;
                            if (v27 == -1) {
                                return v1 != 0;
                            }
                            *(uint64_u *)a3 = *(uint64_u *)(((char *)(v15)) + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                            return v1 != 0;
                        continue_1441aafbf:
                            v28 = (v25 - 1) & v25;
                            v25 = v28;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        return v1 != 0;
                    }
                    v19 = v20 + 1;
                }
            continue_1441aaf1c:
                v29 = (v11 - 1) & v11;
                v11 = v29;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return v1 != 0;
}

int8_t sub_1441ab010(struct s_1441aaeb0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1441ab010_32 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_10;

    local_10 = 0;
    v1 = sub_1441aaeb0(a1, a2, &local_10);
    v2 = (struct s_1441ab010_32 *)local_10;
    if (((v2 != NULL) & (uint8_t)v1) != 1) {
        v3 = 1;
    } else {
        v4 = v2->f0x178_32;
        v3 = (v4 == 11) | (v4 == 6);
    }
    return v3;
}

int8_t sub_1441ab060(struct s_1441ab060_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v7, v8, v9, v10, v13, v15;
    bool v12;
    struct s_143619cd0_0 *v14;
    uint64_t local_30;

    if (a2 == 0) {
        v1 = a1->f0x18_32;
        v3 = v1 << 4;
        v2 = (void *)a1->f0x20_64;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 272;
        v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
        if (__builtin_expect(!!(v7 == v6), 1)) {
            return 0;
        }
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = sub_143619cd0(((struct s_143619cd0_0 *)(*(uint64_u *)(((char *)(v2)) + v9 + 8))));
            if ((uint8_t)v10 != 0) {
                return v10;
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b23;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b23;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b23:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v9 != v8);
        return v10;
    }
    local_30 = 0;
    v13 = sub_1441aaeb0(a1, a2, &local_30);
    v14 = (struct s_143619cd0_0 *)local_30;
    if (((v14 != NULL) & (uint8_t)v13) == 1) {
        v15 = sub_143619cd0(v14);
        if (__builtin_expect(!!((uint8_t)v15 != 0), 0)) {
            return (v15 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

struct class_1465b24e0 *class_1465b24e0::vf0(uint64_t a2, uint32_t a3)
{
    struct s_1441ab190_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2(a2, a3);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee38));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t sub_1441ab260(void *a1)
{
    struct s_1441ab260_32 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v1 = (struct s_1441ab260_32 *)VCALL(v1, 36)(v1);
        if (v1 == NULL) {
            return sub_1412160d0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0, 0);
        }
    }
    return (uint64_t)v1;
}

void sub_1441ab2a0(void *a1, void *a2, void *a3, struct s_1441ab2a0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v101, v102, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v130, v131, v132, v133, v134, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155;
    struct s_1401ef860_0 *v3;
    void *v4, *v77, *v127, *v129;
    uint8_t v5;
    uint64_t v56, v98, v103, v135;
    struct s_1441ab2a0_32 *v76;
    int32_t v99;
    struct s_1441ab2a0_34 *v100;
    struct s_1420cad50_1 *v125;
    struct s_144e7e5f0_0 *v126;
    struct s_1441ab2a0_33 *v128;
    uint8_t local_1d0[56];
    uint8_t local_198[84];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    v2 = *(uint128_t *)a3;
    v3 = (struct s_1401ef860_0 *)a9;
    v4 = (void *)a8;
    v5 = a7;
    v6 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v14 = v8 & u128(0x100000001, 0x100000001);
    v15 = v_select32x4(v_eq32x4(v14, 0), v13, v12);
    v16 = v_select32x4(v_sub32x4(0, v14), v13, v12);
    v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = (uint32_t)v17;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_shuffle32x4(v18, v17, 2, 6, 3, 7);
    v23 = (uint32_t)v18;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fmul32x4(v_shuffle32x4(v17, v18, 1, 1, 5, 4), v22);
    v26 = v_fmul32x4(v22, v_shuffle32x4(v18, v19, 1, 1, 5, 4));
    v27 = v_shuffle32x4(v_shuffle32x4(v19, v18, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v28 = v_fmuladd32x4(v27, v24, v_fmul32x4(v25, v21));
    v29 = v_fmuladd32x4(v_fneg32x4(v21), v27, v_fmul32x4(v25, v24));
    v30 = v_shuffle32x4(v29, v_shuffle32x4(v26, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    v31 = v_shuffle32x4(v_shuffle32x4(v26, v28, 4, 5, 2, 3), v29, 0, 5, 2, 3);
    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 6), v_shuffle32x4(v30, v30, 1, 2, 4, 5));
    v34 = v_fadd32x4(v33, v_shuffle32x4(v30, v30, 0, 1, 6, 4));
    v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v30, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = (uint32_t)v_fcmp_olt32x4(0, v34);
    v37 = rsqrtps(v35);
    v38 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
    v39 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
    v40 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v26, 2, 0, 5, 4);
    v41 = (uint32_t)v26;
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_fadd32x4(v40, v32);
    v44 = v_fsub32x4(v40, v32);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_shuffle32x4(v43, v44, 4, 1, 2, 3);
    v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v48 = (uint32_t)v45;
    v49 = a4->f0xc_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v39) & v_fcmp_olt32x4(v38, v39), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v43, v44, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v38), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v35, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
    v52 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v53 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52, v52);
    v54 = v_fround_rtz32x4(v_fmul32x4(v53, v2));
    v55 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v56 = v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
    v57 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v56 << 64) | v56, 0, 1, 2, 4);
    v58 = *(uint128_t *)a4;
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v60 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v57), *(uint128_u *)(((char *)((void *)a4)) + 32));
    v61 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    v62 = v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7));
    v63 = v_fmuladd32x4(v62, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v61));
    v64 = v_fadd32x4(v63, v63);
    v65 = a4->f0x4_32;
    v66 = a4->f0x8_32;
    v67 = a4->f0x0_32;
    *(uint128_t *)&local_1d0[40] = v55;
    v68 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v61)), v_fmuladd32x4(v50, v64, v_fadd32x4(v60, v55))), *(uint128_u *)&local_1d0[40], 0, 1, 2, 7);
    v69 = v_fround_rtz32x4(v_fmul32x4(v68, v53));
    v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
    v71 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v68), 0, 1, 2, 7);
    v72 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
    v73 = v_shuffle32x4(v72, v51, 0, 5, 2, 7);
    v74 = v_shuffle32x4(v72, v51, 4, 1, 2, 7);
    v75 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle64x2(v51, v72, 1, 2), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 3, 2, 5, 4), v_fmul32x4(v50, v51))));
    v76 = (struct s_1441ab2a0_32 *)sub_1401ef860(v3, a1);
    if (v76 == NULL) {
        v77 = (void *)a5;
        if (v77 == NULL) {
            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_198))->ctor_3();
            local_138 = v71;
            sub_1454061c0(((struct class_1465e5b10 *)(local_198)), &local_138);
            v78 = v_fmul32x4(v75, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v79 = v_fmul32x4(v78, v78);
            v80 = v_shuffle32x4(v78, v78, 3, 3, 7, 7);
            v81 = v_fmuladd32x4(v78, v80, v_fmul32x4(v_shuffle32x4(v78, v78, 1, 0, 4, 4), v_shuffle32x4(v78, v78, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v82 = (uint32_t)v78;
            v83 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v81, v81)));
            v84 = rsqrtps(v83);
            v85 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v81, v81, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v86 = v_shuffle32x4(0, v85, 4, 1, 2, 3);
            v87 = v_select32x4(v86, v80, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v79, v_shuffle32x4(v79, v79, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83), 0, 5, 2, 3));
            v88 = v_select32x4(v86, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v81);
            v89 = rcpps(v87);
            v90 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
            v91 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89), v88);
            v92 = rcpps(v91);
            v93 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v94 = v_select32x4(v93, v_fmuladd32x4(v_fmuladd32x4(v91, v92, u128(0xbf800000bf800000, 0xbf800000bf800000)), v92, v_fneg32x4(v92)), v91);
            v95 = v_fmul32x4(v94, v94);
            v96 = v_fmul32x4(v95, v95);
            v97 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v93 & ((v91 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v94)));
            *(uint128_t *)&local_198[32] = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v87, v90), v_select32x4(v_fcmp_olt32x4(0, v88), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v87, v90), v_fadd32x4(v97, v_select32x4(v_fcmp_olt32x4(v88, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v97)), v_select32x4(v85, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            *(ptr_u *)&local_198[48] = v4;
            v77 = NULL;
            v98 = (uint64_t)local_198;
        } else {
            v99 = a6;
            if (v99 != -1) {
                v100 = (struct s_1441ab2a0_34 *)VCALL(v77, 82)(v77);
                if (v100 != NULL) {
                    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_198))->ctor_3();
                    *(ptr_u *)local_198 = (void *)&g_1466e2750;
                    *(uint32_u *)&local_198[80] = 0;
                    v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint32_u *)&local_198[80] = *(uint32_u *)(v100->f0x28_64 + (int64_t)v99 * 80 + 28);
                    v98 = (uint64_t)local_198;
                    v102 = v_fmuladd32x4(v_shuffle64x2(v101, v101, 1, 3), 0x4200000042000000, v71);
                    v103 = (uint64_t)local_118;
                    goto L_b10;
                }
            }
            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_198))->ctor_3();
            v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v98 = (uint64_t)local_198;
            v102 = v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v71);
            v103 = (uint64_t)local_128;
        L_b10:
            *(uint128_t *)v103 = v102;
            sub_14065a5d0(((struct class_1465e5b10 *)(v98)), ((void *)(v103)));
            v105 = v_fmul32x4(v75, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v106 = v_fmul32x4(v105, v105);
            v107 = v_shuffle32x4(v105, v105, 3, 3, 7, 7);
            v108 = v_fmuladd32x4(v105, v107, v_fmul32x4(v_shuffle32x4(v105, v105, 1, 0, 4, 4), v_shuffle32x4(v105, v105, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v109 = (uint32_t)v105;
            v110 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v108, v108)));
            v111 = rsqrtps(v110);
            v112 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v108, v108, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v113 = v_shuffle32x4(0, v112, 4, 1, 2, 3);
            v114 = v_select32x4(v113, v107, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v106, v_shuffle32x4(v106, v106, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v110) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v110), 0, 5, 2, 3));
            v115 = v_select32x4(v113, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v108);
            v116 = rcpps(v114);
            v117 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
            v118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116), v115);
            v119 = rcpps(v118);
            v120 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v121 = v_select32x4(v120, v_fmuladd32x4(v_fmuladd32x4(v118, v119, u128(0xbf800000bf800000, 0xbf800000bf800000)), v119, v_fneg32x4(v119)), v118);
            v122 = v_fmul32x4(v121, v121);
            v123 = v_fmul32x4(v122, v122);
            v124 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v122, v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v120 & ((v118 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v121)));
            *(uint128_t *)(v98 + 32) = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v114, v117), v_select32x4(v_fcmp_olt32x4(0, v115), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v114, v117), v_fadd32x4(v124, v_select32x4(v_fcmp_olt32x4(v115, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v124)), v_select32x4(v112, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            *(ptr_u *)(v98 + 48) = v4;
        }
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_1d0)), v77, ((struct class_1466e2750 *)(v98)), 1);
        v125 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_1d0)));
        if (v125 != NULL) {
            v126 = (struct s_144e7e5f0_0 *)sub_14065f580(v3, a1, v125, 0);
            if (v126 != NULL) {
                sub_144e7e5f0(v126, 2, v5);
            }
        }
        v127 = *(ptr_u *)&local_1d0[16];
        if (v127 != NULL) {
            VCALL(v127, 0)(v127, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_198))->dtor();
    } else {
        v128 = (struct s_1441ab2a0_33 *)v76->f0x8_64;
        sub_144e3ba40(((uint64_t)(v128)), local_198);
        v129 = (void *)v128->f0x18_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v129, 26))(v129, local_198)   != 3) {
            v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_f8 = v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v71);
            sub_14065a490(local_198, &local_f8);
            v131 = u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3);
            v132 = u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174);
            v133 = u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5);
            v134 = u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c);
            v135 = (uint64_t)local_108;
        } else {
            local_d8 = v71;
            sub_140657c40(local_198, &local_d8);
            v131 = u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3);
            v132 = u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174);
            v133 = u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5);
            v134 = u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c);
            v135 = (uint64_t)local_e8;
        }
        v136 = v_fmul32x4(v75, v131);
        v137 = v_fmul32x4(v136, v136);
        v138 = v_shuffle32x4(v136, v136, 3, 3, 7, 7);
        v139 = v_fmuladd32x4(v136, v138, v_fmul32x4(v_shuffle32x4(v136, v136, 1, 0, 4, 4), v_shuffle32x4(v136, v136, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v140 = (uint32_t)v136;
        v141 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v139, v139)));
        v142 = rsqrtps(v141);
        v143 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v139, v139, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v144 = v_shuffle32x4(0, v143, 4, 1, 2, 3);
        v145 = v_select32x4(v144, v138, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v137, v_shuffle32x4(v137, v137, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v141), 0, 5, 2, 3));
        v146 = v_select32x4(v144, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v139);
        v147 = rcpps(v145);
        v148 = v145 ^ u128(0x8000000080000000, 0x8000000080000000);
        v149 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v145, v147, u128(0xbf800000bf800000, 0xbf800000bf800000))), v147, v147), v146);
        v150 = rcpps(v149);
        v151 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v149 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v152 = v_select32x4(v151, v_fmuladd32x4(v_fmuladd32x4(v149, v150, u128(0xbf800000bf800000, 0xbf800000bf800000)), v150, v_fneg32x4(v150)), v149);
        v153 = v_fmul32x4(v152, v152);
        v154 = v_fmul32x4(v153, v153);
        v155 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v154, v154), v152), v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), v132), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v153, v152), v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), v133), v134), v_fadd32x4(v151 & ((v149 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v152)));
        *(uint128_t *)v135 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v145, v148), v_select32x4(v_fcmp_olt32x4(0, v146), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v145, v148), v_fadd32x4(v155, v_select32x4(v_fcmp_olt32x4(v146, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v155)), v_select32x4(v143, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_145358920(((struct s_1400df830_32 *)(*(uint64_u *)local_198)), ((void *)(v135)));
        sub_140341e80(local_198, v4);
        sub_144e7e5f0(v76, 2, v5);
        VCALL(v4, 0)(v4, 1);
    }
    return;
}

void sub_1441abfa0(struct s_1441abfa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2, *v3;
    uint64_t v4;
    uint8_t local_38[16];

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 28;
    v3 = v2;
    v4 = 0;
    while (*(uint32_u *)v3 != a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = ((char *)(v3)) + 16;
    }
    sub_140073530(((struct class_14670d520 *)(local_38)), *(uint32_u *)(((char *)(v3)) + 4), *(uint32_u *)(((char *)(v3)) + 8));
    ((struct class_14670d520 *)((struct class_14670d520 *)local_38))->vf3();
    v5 = a1->f0x18_32 - 1;
    if (v5 != (uint32_t)v4) {
        *(uint128_u *)v3 = *(uint128_u *)(((char *)(v2)) + ((uint64_t)v5 << 4));
    }
    a1->f0x18_32 = v5;
    return;
}

void sub_1441ac020(struct s_1441ac020_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1441ac020_32 *v2;
    uint64_t v3;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_14525fbb0(a2); return;
    }
    v2 = ((struct s_1402150f0_33 *)(((char *)((void *)a1)) + 28));
    v3 = v1;
    while (v2->f0x0_32 != a3) {
        if (v3 == 1) {
            sub_14525fbb0(a2); return;
        }
        v2 = ((struct s_1402150f0_33 *)(((char *)((void *)v2)) + 16));
        v3 = v3 - 1;
    }
    *(uint64_u *)a2 = v2->f0x4_64;
    return;
}

void sub_1441ac050(void *a1)
{
    sub_1441ac060(((struct s_1441ac060_0 *)(*(uint64_u *)a1))); return;
}

void sub_1441ac060(struct s_1441ac060_0 *a1)
{
    a1->f0x284_8 = a1->f0x284_8 | 2;
    return;
}

void sub_1441ac070(uint32_t a1, uint32_t a2)
{
    uint8_t local_1c[4];
    uint8_t local_18[16];

    sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
    sub_140e2c2a0(((struct s_140014c20_0 *)(local_18)));
    sub_143160c30(((struct s_140014c20_0 *)(local_18)), local_1c);
    return;
}

void sub_1441ac0b0(struct class_1465b26a0 *a1, struct s_14317cda0_2 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = a1->f0x90_32;
    if (v1 != 0) {
        v2 = a1->f0x98_64;
        if (v2 != 0) {
            sub_140073530(((struct class_14670d520 *)(local_28)), v1, a1->f0x94_32);
            sub_14317cda0(((void *)(v2)), ((struct s_140007210_32 *)(local_28)), a2, 0);
        }
    }
    return;
}

uint64_t sub_1441ac100(struct s_1441ac100_0 *a1, struct s_1441ac100_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v28,
        v30, v31, v32, v33, v34, v35, v41, v42, v43, v46, v53, v54, v59, v62, v63, v65, v66, v67, v68,
        v70, v73, v75, v76, v77, v78, v79, v81, v83, v84, v85, v86, v87, v89, v90, v92, v93, v94, v111,
        v112, v116, v117;
    void *v2, *v11, *v14, *v26, *v29, *v39, *v44, *v49, *v56, *v57, *v64, *v71, *v74, *v88, *v105, *v106,
        *v108, *v109, *v110, *v114, *v118, *v119;
    bool v3;
    uint128_t v8, v12, v23, v27, v40, v52, v72, v115;
    uint64_t v36, v37, v38, v45, v47, v48, v50, v55, v60, v61, v80, v82, v91, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v107, v113;
    v256_t v51, v58;
    uint8_t v69;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 == 0;
    if (v3) {
        v4 = 0;
    } else {
        v5 = a2->f0x28_32;
        v6 = v1 - 1;
        v7 = v1 << 4;
        v8 = (uint8_t)v5 & 0x7f;
        v9 = v5 >> 7;
        for (;;) {
            v10 = v9 & v6;
            v11 = ((char *)(v2)) + (uint64_t)v10 * 1296;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + v16 * 80) != v5) goto continue_1441ac18a;
                    v17 = v16 | (v10 << 4);
                    if (((v17 == v7) | (v17 == -1)) != 0) {
                        v4 = v7;
                        goto break_b15;
                    }
                    v18 = v17;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 1296 + (v18 & 0xf)))) {
                            v4 = v18;
                            goto break_b15;
                        }
                        v19 = v18 + 1;
                        v18 = v19;
                    } while (v7 != v18);
                    v4 = v7;
                    goto break_b15;
                continue_1441ac18a:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v4 = v7;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b15:
    if (!v3) {
        if ((uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80 + 16 != (uint64_t)(v1 & 0xfffffff) * 1296 + 16) {
            v21 = v1 - 1;
            v22 = a2->f0x28_32;
            v23 = (uint8_t)v22 & 0x7f;
            v24 = v22 >> 7;
            for (;;) {
                v25 = v24 & v21;
                v26 = ((char *)(v2)) + (uint64_t)v25 * 1296;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = ((char *)(v26)) + 16;
                    v30 = (uint16_t)v28;
                    do {
                        v31 = ctz32(v30);
                        if (*(uint32_u *)(((char *)(v29)) + v31 * 80) != v22) goto continue_1441ac291;
                        v32 = (v25 << 4) | v31;
                        if (v32 == -1) goto break_b40;
                        v33 = v32 >> 4;
                        v34 = v33;
                        v35 = v31 & 0xf;
                        v36 = v1;
                        for (;;) {
                            v37 = v33;
                            v38 = v37 * 1296;
                            v39 = ((char *)(v2)) + v38;
                            v40 = *(uint128_t *)v39;
                            v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                            v42 = v41 == 0 ? 16 : ctz32(v41);
                            if (v33 != v34) {
                                if (v42 == 0) break;
                                v43 = v36 + 0x1ffffff;
                                v44 = ((char *)(v39)) + 16;
                                v45 = 0;
                                while ((v46 = (*(uint32_u *)v44 >> 7) & v43, (v34 < v46 ? (uint32_t)v36 : 0) + (v34 - v46) > v33 - v46 + (v33 < v46 ? (uint32_t)v36 : 0))) {
                                    v45 = v45 + 1;
                                    if (v42 == v45) {
                                        v47 = v42;
                                        goto L_b37;
                                    }
                                    v44 = ((char *)(v44)) + 80;
                                }
                                v48 = v35;
                                v49 = ((char *)(v2)) + (uint64_t)v34 * 1296;
                                *(uint8_t *)(((char *)(v49)) + v48) = *(uint8_t *)(((char *)(v39)) + v45);
                                v50 = v48 * 80 + (uint64_t)v49;
                                *(uint32_u *)(v50 + 16) = *(uint32_u *)v44;
                                v51 = *(v256_u *)(((char *)(v44)) + 28);
                                *(v256_u *)(v50 + 32) = *(v256_u *)(((char *)(v44)) + 16);
                                *(v256_u *)(v50 + 44) = v51;
                                *(uint32_u *)(v50 + 76) = *(uint32_u *)(((char *)(v44)) + 60);
                                *(uint128_t *)(v50 + 80) = *(uint128_t *)(((char *)(v44)) + 64);
                                v2 = (void *)a1->f0x18_64;
                                v39 = ((char *)(v2)) + v38;
                                v52 = *(uint128_t *)v39;
                                v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                v47 = v53 == 0 ? 16 : ctz32(v53);
                            } else {
                                v47 = v42;
                                v45 = v35;
                            }
                            v54 = v47 - 1;
                            if (v54 != (uint32_t)v45) {
                                v55 = (uint32_t)v45;
                                *(uint8_t *)(((char *)(v39)) + v55) = *(uint8_t *)(((char *)(v39)) + v54);
                                v56 = ((char *)(v39)) + (uint64_t)v54 * 80;
                                v57 = ((char *)(v39)) + v55 * 80;
                                *(uint32_u *)(((char *)(v57)) + 16) = *(uint32_u *)(((char *)(v56)) + 16);
                                v58 = *(v256_u *)(((char *)(v56)) + 44);
                                *(v256_u *)(((char *)(v57)) + 32) = *(v256_u *)(((char *)(v56)) + 32);
                                *(v256_u *)(((char *)(v57)) + 44) = v58;
                                *(uint32_u *)(((char *)(v57)) + 76) = *(uint32_u *)(((char *)(v56)) + 76);
                                *(uint128_t *)(((char *)(v57)) + 80) = *(uint128_t *)(((char *)(v56)) + 80);
                                v2 = (void *)a1->f0x18_64;
                                v34 = v37;
                                v35 = v54;
                            } else {
                                v34 = v37;
                                v35 = v45;
                            }
                        L_b37:
                            if ((uint32_t)v47 != 16) break;
                            v59 = a1->f0x10_32;
                            v33 = (v33 + 1) & (v59 - 1);
                            v36 = v59;
                        }
                        v61 = (uint64_t)v34 * 1296 + (uint64_t)v2;
                        v60 = v35;
                        *(uint8_t *)(v60 + v61) = 128;
                        sub_1407b3230(((struct s_1407b3230_0 *)(v60 * 80 + v61 + 32)));
                        a1->f0x14_32 = a1->f0x14_32 - 1;
                        goto break_b40;
                    continue_1441ac291:
                        v62 = (v30 - 1) & v30;
                        v30 = v62;
                    } while (v30 != 0);
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                v24 = v25 + 1;
            }
        }
    }
break_b40:
    for (;;) {
        v63 = a1->f0x10_32;
        v64 = (void *)a1->f0x18_64;
        if (v63 == 0) {
            v65 = 0;
            v66 = 0;
        } else {
            v68 = a2->f0x28_32;
            v67 = v63 - 1;
            v69 = (uint8_t)v68 & 0x7f;
            v70 = (v68 >> 7) & v67;
            for (;;) {
                v71 = ((char *)(v64)) + (uint64_t)v70 * 1296;
                v72 = *(uint128_t *)v71;
                v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16((uint128_t)v69, (uint128_t)v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v73 != 0), 0)) {
                    v74 = ((char *)(v71)) + 16;
                    v75 = (uint16_t)v73;
                    do {
                        v76 = ctz32(v75);
                        if (*(uint32_u *)(((char *)(v74)) + v76 * 80) != v68) goto continue_1441ac52a;
                        v77 = v70 << 4;
                        v78 = v63 << 4;
                        v79 = v76 | v77;
                        if (__builtin_expect(!!(v79 == v78), 0)) {
                            v80 = v77;
                        } else {
                            v81 = v78 - 1;
                            v82 = v79;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v64)) + (uint64_t)((uint32_t)v82 >> 4) * 1296 + ((uint32_t)v82 & 0xf)))) {
                                    v80 = 0;
                                    break;
                                }
                                if (v81 == (uint32_t)v82) {
                                    v80 = 0;
                                    break;
                                }
                                v82 = (uint32_t)(v82 + 1);
                            }
                        }
                        return v80;
                    continue_1441ac52a:
                        v83 = (v75 - 1) & v75;
                        v75 = v83;
                    } while (v75 != 0);
                }
                v84 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                if (v84 != 0) break;
                v70 = (v70 + 1) & v67;
            }
            v85 = a1->f0x14_32;
            if (__builtin_expect(!!(v85 != v63 * 1392 / 100), 0)) {
                v86 = ctz32(v84);
                *(uint8_t *)(((char *)(v71)) + v86) = v69;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v87 = (v70 << 4) | v86;
                v88 = (void *)a1->f0x18_64;
                v89 = a1->f0x10_32 << 4;
                if (v87 == v89) {
                    v90 = v87;
                    v91 = (v90 & 0xf) * 80 + ((uint64_t)v88 + (uint64_t)(v90 >> 4) * 1296);
                    v92 = a2->f0x28_32;
                    *(uint32_u *)(v91 + 16) = v92;
                    return ((uint64_t)(((struct s_141135be0_0 * (*)(FD_ANYARGS))sub_141135be0)(v91 + 32, a2, (uint8_t)v92)));
                }
                v90 = v87;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v88)) + (uint64_t)(v90 >> 4) * 1296 + (v90 & 0xf)))) {
                        v91 = (v90 & 0xf) * 80 + ((uint64_t)v88 + (uint64_t)(v90 >> 4) * 1296);
                        v92 = a2->f0x28_32;
                        *(uint32_u *)(v91 + 16) = v92;
                        return ((uint64_t)(((struct s_141135be0_0 * (*)(FD_ANYARGS))sub_141135be0)(v91 + 32, a2, (uint8_t)v92)));
                    }
                    v93 = v90 + 1;
                    v90 = v93;
                } while (v89 != v90);
                v90 = v89;
                v91 = (v90 & 0xf) * 80 + ((uint64_t)v88 + (uint64_t)(v90 >> 4) * 1296);
                v92 = a2->f0x28_32;
                *(uint32_u *)(v91 + 16) = v92;
                return ((uint64_t)(((struct s_141135be0_0 * (*)(FD_ANYARGS))sub_141135be0)(v91 + 32, a2, (uint8_t)v92)));
            }
            v65 = v85;
            v66 = v63;
        }
        v94 = v65 << 1;
        v95 = mulhi_u64((uint64_t)(v94 < 17 ? 16 : v94) * 100 + 86, 0x2f149902f149903) - 1;
        v96 = (v95 >> 1) | v95;
        v97 = (v96 >> 2) | v96;
        v98 = (v97 >> 4) | v97;
        v99 = (v98 >> 8) | v98;
        v100 = ((v99 >> 16) | v99) + 1;
        v101 = (v100 >> 4) * 1296;
        v102 = sub_144d9c140(16, v101);
        a1->f0x18_64 = v102;
        a1->f0x10_32 = (uint32_t)(v100 >> 4);
        v103 = 0;
        do {
            *(uint64_u *)(v102 + v103) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v102 + v103))) + 8) = 0x8080808080808080;
            v103 = v103 + 1296;
        } while (v101 != v103);
        if (v66 != 0) {
            v104 = (uint64_t)v66 * 1296 + (uint64_t)v64;
            v105 = v64;
            do {
                v106 = ((char *)(v105)) + 16;
                v107 = 0;
                do {
                    v108 = ((char *)(v105)) + v107;
                    if (sub_overflow_s8(0, *(uint8_t *)v108)) goto continue_b60;
                    v109 = (void *)a1->f0x18_64;
                    v110 = ((char *)(v106)) + v107 * 80;
                    v111 = *(uint32_u *)v110;
                    v112 = a1->f0x10_32 - 1;
                    v113 = (v111 >> 7) & v112;
                    for (;;) {
                        v114 = ((char *)(v109)) + v113 * 1296;
                        v115 = *(uint128_t *)v114;
                        v116 = movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0));
                        if (v116 != 0) break;
                        v113 = ((uint32_t)v113 + 1) & v112;
                    }
                    v117 = ctz32(v116);
                    *(uint8_t *)(((char *)(v114)) + v117) = (uint8_t)v111 & 0x7f;
                    v118 = ((char *)(v110)) + 16;
                    v119 = ((char *)(v114)) + v117 * 80;
                    *(uint32_u *)(((char *)(v119)) + 16) = *(uint32_u *)v110;
                    sub_141135be0(((struct s_141135be0_0 *)(((char *)(v119)) + 32)), ((struct s_1407b3230_0 *)(v118)));
                    *(uint8_t *)v108 = 128;
                    sub_1407b3230(((struct s_1407b3230_0 *)(v118)));
                continue_b60:
                    v107 = v107 + 1;
                } while (v107 != 16);
                v105 = ((char *)(v105)) + 1296;
            } while ((uint64_t)v105 != v104);
        }
        if (v64 != NULL) {
            sub_144d9c130(((uint64_t)(v64)));
        }
    }
}

struct class_1465b2580 *class_1465b2580::vf0(uint32_t a2)
{
    struct s_1441ac7b0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee38));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t sub_1441ac880(struct s_1441ac880_0 *a1)
{
    struct s_1441ac880_32 *v1;

    v1 = (struct s_1441ac880_32 *)a1->f0x8_64;
    return sub_140e32730(((struct s_1407b3290_0 *)(a1->f0x0_64)), v1->f0x98_64, v1->f0x24_32, a1->f0x10_64, a1->f0x18_64);
}

uint64_t sub_1441ac8c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)(a2)) + v2);
            if (*(uint32_u *)v3 == a3) {
                return (uint64_t)v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return 0;
}

uint64_t sub_1441ac8f0(struct s_1441ac8f0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    return sub_1441ac910(((struct s_1441ac910_0 *)(a1->f0x0_64)), a1->f0x8_32, a2, a3, a5);
}

uint64_t sub_1441ac910(struct s_1441ac910_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v4, v7, v8;
    uint32_t v3, v5;
    void *v6;
    struct s_1441ac910_32 *v9;
    uint32_t local_3c;

    v1 = a3;
    v2 = VCALL(a1, 13)(a1, v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = a5;
    v2 = VCALL(a1, 14)(a1, &local_3c, v1);
    if (a1->f0x24_32 == a2) {
        v4 = VCALL(a1, 15)(a1, local_3c);
        v2 = sub_1441aa840(((struct s_141d90520_0 *)(((char *)((void *)a1)) + 664)), local_3c, a4, v3, v4);
    }
    v5 = a1->f0x2dc_32;
    if (v5 == 0) {
        return v2;
    }
    v6 = (void *)a1->f0x2e0_64;
    v7 = (uint64_t)v5 << 3;
    v8 = 0;
    do {
        v9 = ((struct s_14006aff0_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
        if (v9 != NULL && v9->f0x0_32 == a2) {
            v2 = sub_1441aa840(((struct s_141d90520_0 *)(v9)), local_3c, a4, v3, 0);
        }
        v8 = v8 + 8;
    } while (v7 != v8);
    return v2;
}

void sub_1441ac9e0(uint32_t a1, void *a2, struct s_1441ac9e0_2 *a3)
{
    uint64_t v1, v2, v6;
    struct s_1441ac9e0_32 *v3;
    void *v4;
    uint32_t v5;
    struct s_1450cb0e0_0 *v7;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = ((struct s_1405e8300_33 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            sub_141a782a0(v3->f0x18_32, ((void *)(v3->f0x20_64)), ((struct s_141a782a0_2 *)(a3)));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    v4 = (void *)a3->f0xa0_64;
    v5 = a3->f0x9c_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 << 3;
        do {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v4);
            }
            *(uint64_u *)v4 = 0;
            v4 = ((char *)(v4)) + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
        v4 = (void *)a3->f0xa0_64;
    }
    a3->f0x9c_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a3->f0x98_32 = 0;
    a3->f0xa0_64 = 0;
    return;
}

void sub_1441aca90(struct s_1441aca90_0 *a1, struct s_14571a3a0_1 *a2, uint128_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1441aca90_32 *v5;

    sub_140e39cb0(a1->f0x2b0_32, ((void *)(a1->f0x2b8_64)), a2, a3);
    v1 = a1->f0x2dc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2e0_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1405e8300_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            sub_140e39cb0(v5->f0x18_32, ((void *)(v5->f0x20_64)), a2, a3);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

int8_t sub_1441acb10(void *a1, struct s_1441acb10_1 *a2)
{
    return sub_1408199a0(((struct s_1407b3290_0 *)(*(uint64_u *)a1 + 664)), a2->f0x4_32, a2->f0x0_32);
}

uint64_t sub_1441acb30(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1441acb30_32 *v1;

    v1 = ((struct s_1441ac910_0 *)(*(ptr_u *)a1));
    return sub_1441ac910(v1, v1->f0x24_32, a2, a3, a5);
}

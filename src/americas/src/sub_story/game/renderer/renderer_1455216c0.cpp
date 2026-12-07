#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455216c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/scene/scene_140ec0cc0.h"
#include "americas/src/sub_story/game/scene/scene_140ec1390.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141580200.h"
#include "americas/src/sub_story/game/vfx/vfx_141da33b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"

void sub_1455216c0(void)
{
    uint64_t v1, v2, v6, v7, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v67, v72, v73, v77,
        v83, v84, v85, v86, v90, v93;
    struct s_14157fdc0_1 *v3;
    uint32_t v4, v24, v28, v31, v33, v34, v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v50, v51,
        v52, v53, v68, v70, v71, v76, v78, v80, v81, v82, v88, v94;
    void *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v25, *v26, *v29, *v30, *v35, *v40, *v49, *v64, *v66, *v69, *v74, *v79, *v87, *v92;
    struct s_1455216c0_32 *v27;
    uint8_t v32;
    bool v36;
    uint128_t v41, v75;
    struct s_1455216c0_33 *v89;
    struct s_141da3460_0 *v91;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (*(uint16_u *)&g_14a0316e0 >= 2) {
        v1 = 560;
        v2 = 1;
        do {
            v3 = ((struct s_14157fdc0_1 *)(*(ptr_u *)&g_14a0316d8));
            sub_14157fdc0(((struct s_140088f00_0 *)(((char *)((void *)v3)) + v1)), v3);
            v2 = v2 + 1;
            v1 = v1 + 560;
        } while (v2 < *(uint16_u *)&g_14a0316e0);
    }
    v4 = *(uint32_u *)&g_149098f90;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149098f98;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
        v7 = 0;
        for (;;) {
            v8 = ((char *)(v5)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 80;
            if (v6 == v7) break;
        }
    }
    *(uint32_u *)&g_149098f94 = 0;
    sub_141580200();
    v24 = *(uint32_u *)&g_14909999c;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_1490999a0;
        v26 = ((char *)(v25)) + ((uint64_t)v24 << 3);
        local_80 = (uint64_t)v26;
        do {
            v27 = ((struct s_14004cb50_0 *)(*(ptr_u *)v25));
            local_78 = (uint64_t)v25;
            sub_14157fc30();
            v28 = v27->f0xc_32;
            if (v28 == 0) goto continue_b37;
            v29 = (void *)v27->f0x10_64;
            v30 = ((char *)(v29)) + ((uint64_t)v28 << 2);
            local_70 = (uint64_t)v30;
            for (;;) {
                v31 = *(uint32_u *)v29;
                v32 = (uint8_t)v31 & 0x7f;
                v33 = v31 >> 7;
                local_84 = ((uint64_t)v31 & 0xffffffffffffff00) | v32;
                for (;;) {
                    v34 = *(uint32_u *)&g_149098f90;
                    v35 = *(ptr_u *)&g_149098f98;
                    v36 = v34 == 0;
                    if (v36) {
                        v37 = 0;
                    } else {
                        v38 = v34 - 1;
                        v39 = v38 & v33;
                        for (;;) {
                            v40 = ((char *)(v35)) + (uint64_t)v39 * 80;
                            v41 = *(uint128_t *)v40;
                            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v42 != 0) {
                                v43 = (uint16_t)v42;
                                do {
                                    if (*(uint32_u *)(((char *)(v40)) + ((uint64_t)ctz32(v43) << 2) + 16) == v31) goto break_b32;
                                    v44 = (v43 - 1) & v43;
                                    v43 = v44;
                                } while (v43 != 0);
                            }
                            v45 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                            if (v45 != 0) break;
                            v39 = (v39 + 1) & v38;
                        }
                        v46 = *(uint32_u *)&g_149098f94;
                        if (v46 != v34 * 1392 / 100) {
                            v47 = ctz32(v45);
                            v48 = (v39 << 4) | v47;
                            *(uint8_t *)(((char *)(v40)) + v47) = v32;
                            *(uint32_u *)&g_149098f94 = *(uint32_u *)&g_149098f94 + 1;
                            v49 = *(ptr_u *)&g_149098f98;
                            v50 = *(uint32_u *)&g_149098f90 << 4;
                            if (v48 != v50) {
                                v51 = v48;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v49)) + (uint64_t)(v51 >> 4) * 80 + (v51 & 0xf)))) break;
                                    v52 = v51 + 1;
                                    if (v50 == v52) {
                                        v51 = v50;
                                        break;
                                    }
                                    v51 = v52;
                                }
                            } else {
                                v51 = v48;
                            }
                            *(uint32_u *)(((char *)(v49)) + (uint64_t)(v51 >> 4) * 80 + ((uint64_t)(v51 & 0xf) << 2) + 16) = v31;
                            break;
                        }
                        v37 = v46;
                    }
                    v53 = v37 << 1;
                    v54 = mulhi_u64((uint64_t)(v53 < 17 ? 16 : v53) * 100 + 86, 0x2f149902f149903) - 1;
                    v55 = (v54 >> 1) | v54;
                    v56 = (v55 >> 2) | v55;
                    v57 = (v56 >> 4) | v56;
                    v58 = (v57 >> 8) | v57;
                    v59 = ((v58 >> 16) | v58) + 1;
                    v60 = (v59 & 0xfffffffffffffff0) * 5;
                    v61 = sub_144d9c140(16, v60);
                    *(uint64_u *)&g_149098f98 = v61;
                    *(uint32_u *)&g_149098f90 = (uint32_t)(v59 >> 4);
                    v62 = 0;
                    do {
                        *(uint64_u *)(v61 + v62) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v61 + v62))) + 8) = 0x8080808080808080;
                        v62 = v62 + 80;
                    } while (v60 != v62);
                    if (!v36) {
                        v63 = (uint64_t)v34 * 80 + (uint64_t)v35;
                        v64 = v35;
                        do {
                            v65 = 0;
                            do {
                                v66 = ((char *)(v64)) + v65;
                                if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b27;
                                v67 = (uint64_t)v64 + (v65 << 2) + 16;
                                v68 = *(uint32_u *)v67;
                                v69 = *(ptr_u *)&g_149098f98;
                                v70 = *(uint32_u *)&g_149098f90 - 1;
                                v71 = (v68 >> 7) & v70;
                                v72 = v71 * 80;
                                v73 = v71;
                                for (;;) {
                                    v74 = ((char *)(v69)) + v72;
                                    v75 = *(uint128_t *)v74;
                                    v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                                    if (v76 != 0) break;
                                    v73 = ((uint32_t)v73 + 1) & v70;
                                    v72 = v73 * 80;
                                }
                                v77 = ctz32(v76);
                                *(uint8_t *)(((char *)(v74)) + v77) = (uint8_t)v68 & 0x7f;
                                *(uint32_u *)(((char *)(v74)) + (v77 << 2) + 16) = *(uint32_u *)v67;
                                *(uint8_t *)v66 = 128;
                            continue_b27:
                                v65 = v65 + 1;
                            } while (v65 != 16);
                            v64 = ((char *)(v64)) + 80;
                        } while ((uint64_t)v64 != v63);
                    }
                    if (v35 != NULL) {
                        sub_144d9c130(((uint64_t)(v35)));
                    }
                }
            break_b32:
                v29 = ((char *)(v29)) + 4;
                if (v29 == v30) break;
            }
        continue_b37:
            v25 = ((char *)(v25)) + 8;
        } while (v25 != v26);
    }
    v78 = *(uint32_u *)&g_14a0317f8;
    v79 = *(ptr_u *)&g_14a031800;
    v80 = v78 << 4;
    if (v80 == 0) {
        v81 = 0;
    } else {
        v81 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v79)) + (uint64_t)(v81 >> 4) * 400 + (v81 & 0xf)))) break;
            v82 = v81 + 1;
            if (v80 == v82) {
                v81 = v80;
                break;
            }
            v81 = v82;
        }
    }
    v83 = (uint64_t)(v78 & 0xfffffff) * 400;
    v84 = (uint64_t)(v81 >> 4) * 400 + (v81 & 0xf) * 24;
    if (v84 == v83) {
        return;
    }
    v85 = v83 + 16;
    v86 = v84 + 16;
    do {
        v87 = ((char *)(v79)) + v86;
        v88 = *(uint32_u *)(((char *)(v87)) + 12);
        if (v88 != 0) {
            v89 = ((struct s_140ec1010_34 *)(*(ptr_u *)(((char *)(v87)) + 16)));
            v90 = (uint64_t)v88 * 88;
            do {
                if (v89->f0x4c_32 != 0) {
                    v91 = ((struct s_141da3460_0 *)(*(ptr_u *)&g_14a9e88d0));
                    v92 = ((char *)((void *)v89)) + 72;
                    v93 = sub_140ec1250(v89);
                    ((struct class_1461c02a8 *)(v91))->sub_141da3460(v89->f0x40_32, (uint32_t)v93, ((struct s_1400095e0_32 *)(v92)));
                }
                v89 = ((struct s_140ec1010_34 *)(((char *)((void *)v89)) + 88));
                v90 = v90 - 88;
            } while (v90 != 0);
        }
        if (v81 == v80) {
            v94 = v80;
            goto continue_b57;
        }
        v94 = v81 + 1;
        for (;;) {
            if (v94 >= v80) {
                if (v94 == v80) {
                    v94 = v80;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v79)) + (uint64_t)(v94 >> 4) * 400 + (v94 & 0xf)))) break;
            v94 = v94 + 1;
        }
    continue_b57:
        v86 = (uint64_t)(v94 >> 4) * 400 + (v94 & 0xf) * 24 + 16;
        v81 = v94;
    } while (v86 != v85);
    return;
}

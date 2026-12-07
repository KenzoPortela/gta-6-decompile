#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bc9740.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/task/ai_140ac6800.h"
#include "americas/src/sub_story/game/camera/camera_144793ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1452bc070.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"

int8_t sub_142bc9740(struct s_142bc9740_0 *a1, uint32_t a2, struct s_142bc97e0_2 *a3)
{
    struct class_14633ceb0 *v1, *v2;
    uint64_t v3;

    v1 = (struct class_14633ceb0 *)a1->f0x1f0_64;
    if (v1 == NULL) {
        v2 = (struct class_14633ceb0 *)sub_144f97130(64);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v2))->ctor();
        v2->vt = ((struct class_14633ceb0_vtbl *)((void *)&g_14633ceb0));
        *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
        a1->f0x1f0_64 = (uint64_t)v2;
        sub_1452bc090(a1, ((struct class_14633ab10 *)(v2)));
        v1 = (struct class_14633ceb0 *)a1->f0x1f0_64;
    }
    v3 = sub_142bc97e0(v1, a2, a3);
    if ((uint8_t)v3 == 0) {
        sub_142bc99e0(v1, a2, a3);
        v3 = (uint32_t)v3;
    }
    return (uint8_t)v3 ^ 1;
}

uint64_t sub_142bc97e0(struct class_14633ceb0 *a1, uint32_t a2, struct s_142bc97e0_2 *a3)
{
    uint32_t v1, v2, v3, v5, v6, v8, v9, v12, v14, v15, v16, v19, v20, v21, v23, v25, v26, v28;
    void *v4, *v10, *v13, *v22;
    uint128_t v7, v11;
    uint64_t v17, v24, v27;
    struct s_142bc97e0_32 *v18;
    uint8_t local_24[12];

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    if (__builtin_expect(!!(((v1 != 0) & (v2 != 0)) == 0), 0)) {
        v3 = a1->f0x20_32;
        if (v3 == 0) {
            v4 = (void *)a1->f0x28_64;
            v5 = v3 << 4;
        } else {
            v4 = (void *)a1->f0x28_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a2 & 0x7f;
            v8 = a2 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != a2) goto continue_142bc98a6;
                        v16 = v15 | (v9 << 4);
                        if (v16 == -1) {
                            v5 = v3 << 4;
                            v17 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
                            if (v17 == (uint64_t)(v3 & 0xfffffff) * 272) {
                                return 0;
                            }
                            v18 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v17 + 16) + 8)));
                            return sub_144793ad0(v18->f0x1c_32, ((void *)(v18->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
                        }
                        v19 = v3 << 4;
                        if (__builtin_expect(!!(v16 == v19), 0)) {
                            v5 = v16;
                            v17 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
                            if (v17 == (uint64_t)(v3 & 0xfffffff) * 272) {
                                return 0;
                            }
                            v18 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v17 + 16) + 8)));
                            return sub_144793ad0(v18->f0x1c_32, ((void *)(v18->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
                        }
                        v5 = v16;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) goto continue_142bc99c9;
                            v17 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
                            if (v17 == (uint64_t)(v3 & 0xfffffff) * 272) {
                                return 0;
                            }
                            v18 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v17 + 16) + 8)));
                            return sub_144793ad0(v18->f0x1c_32, ((void *)(v18->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
                        continue_142bc99c9:
                            v20 = v5 + 1;
                            v5 = v20;
                        } while (v19 != v5);
                        v5 = v19;
                        v17 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
                        if (v17 == (uint64_t)(v3 & 0xfffffff) * 272) {
                            return 0;
                        }
                        v18 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v17 + 16) + 8)));
                        return sub_144793ad0(v18->f0x1c_32, ((void *)(v18->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
                    continue_142bc98a6:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v5 = v3 << 4;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v17 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
        if (v17 == (uint64_t)(v3 & 0xfffffff) * 272) {
            return 0;
        }
        v18 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v17 + 16) + 8)));
    } else {
        *(uint32_u *)&local_24[8] = a2;
        *(uint32_u *)local_24 = v1;
        *(uint32_u *)&local_24[4] = v2;
        v22 = (void *)a1->f0x38_64;
        v23 = a1->f0x30_32;
        v24 = sub_142bca420(v23, v22, ((struct s_140005a50_0 *)(local_24)));
        v25 = v23 << 4;
        if ((uint32_t)v24 == -1) {
            v26 = v25;
            v27 = (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf) * 24;
            if (v27 != (uint64_t)(v23 & 0xfffffff) * 400) {
                v18 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v22)) + (v27 + 16) + 16)));
                return sub_144793ad0(v18->f0x1c_32, ((void *)(v18->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
            }
            return 0;
        }
        if (__builtin_expect(!!((uint32_t)v24 != v25), 1)) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)((uint32_t)v24 >> 4) * 400 + ((uint32_t)v24 & 0xf)))) break;
                v28 = (uint32_t)v24 + 1;
                if (v25 == v28) {
                    v26 = v25;
                    v27 = (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf) * 24;
                    if (v27 != (uint64_t)(v23 & 0xfffffff) * 400) {
                        v18 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v22)) + (v27 + 16) + 16)));
                        return sub_144793ad0(v18->f0x1c_32, ((void *)(v18->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
                    }
                    return 0;
                }
                v24 = v28;
            }
        }
        v26 = v24;
        v27 = (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf) * 24;
        if (__builtin_expect(!!(v27 == (uint64_t)(v23 & 0xfffffff) * 400), 0)) {
            return 0;
        }
        v18 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v22)) + (v27 + 16) + 16)));
    }
    return sub_144793ad0(v18->f0x1c_32, ((void *)(v18->f0x20_64)), a3->f0x18_32, a3->f0x24_32);
}

void sub_142bc99e0(struct class_14633ceb0 *a1, uint32_t a2, struct s_142bc99e0_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v24, v25, v27, v28, v29,
        v30, v31, v34, v36, v37, v38, v39, v40, v43, v46, v47, v48, v49, v50, v52, v53, v54, v55, v58,
        v75, v76, v80, v81, v84, v87, v88, v89, v97, v99, v100, v101, v102, v103, v104, v107, v109, v110,
        v112, v113, v114, v115, v117, v118, v119, v120, v121, v123, v124, v125, v126, v127, v130, v147,
        v156, v160, v166;
    uint64_t v3, v21, v41, v42, v44, v56, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v77,
        v86, v90, v92, v93, v94, v95, v96, v105, v116, v128, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v141, v143, v148, v149, v151, v152, v153, v154, v157, v161, v165;
    void *v5, *v11, *v14, *v26, *v32, *v35, *v51, *v57, *v69, *v70, *v72, *v73, *v74, *v78, *v82, *v83,
        *v85, *v108, *v111, *v122, *v129, *v140, *v142, *v144, *v145, *v146, *v150, *v155, *v158, *v162,
        *v163, *v164;
    uint128_t v8, v12, v33, v79, v106, v159;
    struct class_146675d38 *v22;
    uint8_t v23, v98;
    struct s_142bc99e0_32 *v45;
    struct class_146675d38 *v91;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint8_t local_80[24];

    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a2;
    local_ac = a2;
    if (((v1 != 0) & (v2 != 0)) == 0) {
        v4 = a1->f0x20_32;
        if (v4 == 0) {
            v5 = (void *)a1->f0x28_64;
            v6 = v4 << 4;
        } else {
            v7 = v4 - 1;
            v5 = (void *)a1->f0x28_64;
            v8 = (uint8_t)a2 & 0x7f;
            v9 = a2 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a2) goto continue_142bc9ac7;
                        v17 = v16 | (v10 << 4);
                        if (v17 == -1) {
                            v6 = v4 << 4;
                            goto L_b14;
                        }
                        v18 = v4 << 4;
                        if (v17 == v18) {
                            v6 = v17;
                            goto L_b14;
                        }
                        v6 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) goto L_b14;
                            v19 = v6 + 1;
                            if (v18 == v19) {
                                v6 = v18;
                                goto L_b14;
                            }
                            v6 = v19;
                        }
                    continue_142bc9ac7:
                        v20 = (v15 - 1) & v15;
                        v15 = v20;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            v6 = v4 << 4;
        }
    L_b14:
        v21 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
        if (v21 != (uint64_t)(v4 & 0xfffffff) * 272) {
            sub_140ac6850(((struct class_146675d38 *)(*(uint64_u *)(((char *)(v5)) + (v21 + 16) + 8))), a3); return;
        }
        v22 = (struct class_146675d38 *)sub_144f97130(200);
        if (!(v22 == NULL)) {
            ((struct class_146675d38 *)(v22))->ctor(a3);
            sub_1400f2130(local_80, v22);
        } else {
            sub_140433170(local_80);
        }
        v23 = (uint8_t)a2 & 0x7f;
        v24 = a2 >> 7;
        *(uint32_u *)local_98 = (v3 & 0xffffffffffffff00) | v23;
        for (;;) {
            v25 = a1->f0x20_32;
            v26 = (void *)a1->f0x28_64;
            if (__builtin_expect(!!(v25 == 0), 1)) {
                v27 = 0;
                v28 = 0;
            } else {
                v29 = v25 - 1;
                v30 = v24;
                for (;;) {
                    v31 = v30 & v29;
                    v32 = ((char *)(v26)) + (uint64_t)v31 * 272;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        v35 = ((char *)(v32)) + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint32_u *)(((char *)(v35)) + (v37 << 4)) != local_ac) goto continue_142bc9d09;
                            v38 = v25 << 4;
                            v39 = v37 | (v31 << 4);
                            if (v39 == v38) {
                                v40 = v38;
                                v41 = v29;
                                v42 = v39;
                            } else {
                                v42 = v39;
                                do {
                                    v41 = (uint64_t)((uint32_t)v42 >> 4) * 272 + (uint64_t)v26;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v42 & 0xf) + v41))) {
                                        v40 = v42;
                                        goto L_b94;
                                    }
                                    v43 = (uint32_t)v42 + 1;
                                    v42 = v43;
                                } while (v38 != v43);
                                v40 = v38;
                                v42 = v43;
                            }
                        L_b94:
                            v44 = ((v40 & 0xf) << 4) + ((uint64_t)v26 + (uint64_t)(v40 >> 4) * 272) + 24;
                            v45 = ((struct s_1400189b0_35 *)(*(ptr_u *)v44));
                            *(uint64_u *)v44 = *(uint64_u *)local_80;
                            goto break_b97;
                        continue_142bc9d09:
                            v46 = (v36 - 1) & v36;
                            v36 = v46;
                        } while (v36 != 0);
                    }
                    v47 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                    if (v47 != 0) break;
                    v30 = v31 + 1;
                }
                v48 = a1->f0x24_32;
                if (__builtin_expect(!!(v48 != v25 * 1392 / 100), 1)) {
                    v49 = ctz32(v47);
                    v50 = (v31 << 4) | v49;
                    *(uint8_t *)(((char *)(v32)) + v49) = *(uint32_u *)local_98;
                    a1->f0x24_32 = a1->f0x24_32 + 1;
                    v51 = (void *)a1->f0x28_64;
                    v52 = a1->f0x20_32 << 4;
                    if (v50 != v52) {
                        v53 = local_ac;
                        v54 = v50;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v51)) + (uint64_t)(v54 >> 4) * 272 + (v54 & 0xf)))) break;
                            v55 = v54 + 1;
                            if (v52 == v55) {
                                v54 = v52;
                                break;
                            }
                            v54 = v55;
                        }
                    } else {
                        v54 = v50;
                        v53 = local_ac;
                    }
                    v56 = ((v54 & 0xf) << 4) + ((uint64_t)v51 + (uint64_t)(v54 >> 4) * 272);
                    *(uint32_u *)(v56 + 16) = v53;
                    v57 = (void *)(v56 + 24);
                    *(uint64_u *)v57 = *(uint64_u *)local_80;
                    *(uint64_u *)v57 = 0;
                    return;
                }
                v27 = v48;
                v28 = v25;
            }
            v58 = v27 << 1;
            v59 = mulhi_u64((uint64_t)(v58 < 17 ? 16 : v58) * 100 + 86, 0x2f149902f149903) - 1;
            v60 = (v59 >> 1) | v59;
            v61 = (v60 >> 2) | v60;
            v62 = (v61 >> 4) | v61;
            v63 = (v62 >> 8) | v62;
            v64 = ((v63 >> 16) | v63) + 1;
            v65 = (v64 >> 4) * 272;
            v66 = sub_144d9c140(16, v65);
            a1->f0x28_64 = v66;
            a1->f0x20_32 = (uint32_t)(v64 >> 4);
            v67 = 0;
            do {
                *(uint64_u *)(v66 + v67) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v66 + v67))) + 8) = 0x8080808080808080;
                v67 = v67 + 272;
            } while (v65 != v67);
            if (v28 != 0) {
                v68 = (uint64_t)v28 * 272 + (uint64_t)v26;
                v69 = v26;
                do {
                    v70 = ((char *)(v69)) + 16;
                    v71 = 0;
                    do {
                        v72 = ((char *)(v69)) + v71;
                        if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b52;
                        v73 = (void *)a1->f0x28_64;
                        v74 = ((char *)(v70)) + (v71 << 4);
                        v75 = *(uint32_u *)v74;
                        v76 = a1->f0x20_32 - 1;
                        v77 = (v75 >> 7) & v76;
                        for (;;) {
                            v78 = ((char *)(v73)) + v77 * 272;
                            v79 = *(uint128_t *)v78;
                            v80 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                            if (v80 != 0) break;
                            v77 = ((uint32_t)v77 + 1) & v76;
                        }
                        v81 = ctz32(v80);
                        *(uint8_t *)(((char *)(v78)) + v81) = (uint8_t)v75 & 0x7f;
                        v82 = ((char *)(v78)) + (v81 << 4);
                        *(uint32_u *)(((char *)(v82)) + 16) = *(uint32_u *)v74;
                        v83 = ((char *)(v74)) + 8;
                        *(uint64_u *)(((char *)(v82)) + 24) = *(uint64_u *)v83;
                        *(uint64_u *)v83 = 0;
                        *(uint8_t *)v72 = 128;
                    continue_b52:
                        v71 = v71 + 1;
                    } while (v71 != 16);
                    v69 = ((char *)(v69)) + 272;
                } while ((uint64_t)v69 != v68);
            }
            if (v26 != NULL) {
                sub_144d9c130(((uint64_t)(v26)));
            }
        }
    } else {
        *(uint32_u *)&local_80[8] = a2;
        *(uint32_u *)local_80 = v1;
        *(uint32_u *)&local_80[4] = v2;
        v84 = a1->f0x30_32;
        v85 = (void *)a1->f0x38_64;
        v86 = sub_142bca420(v84, v85, ((struct s_140005a50_0 *)(local_80)));
        v87 = v84 << 4;
        if ((uint32_t)v86 == -1) {
            v88 = v87;
        } else if ((uint32_t)v86 != v87) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)((uint32_t)v86 >> 4) * 400 + ((uint32_t)v86 & 0xf)))) {
                    v88 = v86;
                    break;
                }
                v89 = (uint32_t)v86 + 1;
                if (v87 == v89) {
                    v88 = v87;
                    break;
                }
                v86 = v89;
            }
        } else {
            v88 = v86;
        }
        v90 = (uint64_t)(v88 >> 4) * 400 + (v88 & 0xf) * 24;
        if (v90 != (uint64_t)(v84 & 0xfffffff) * 400) {
            sub_140ac6850(((struct class_146675d38 *)(*(uint64_u *)(((char *)(v85)) + (v90 + 16) + 16))), a3);
            return;
        }
        v91 = (struct class_146675d38 *)sub_144f97130(200);
        local_9c = v2;
        if (v91 == NULL) {
            sub_140433170(local_90);
        } else {
            ((struct class_146675d38 *)(v91))->ctor(a3);
            sub_1400f2130(local_90, v91);
        }
        v92 = (uint64_t)v2 << 32;
        *(uint64_u *)local_98 = v1;
        v93 = (((uint64_t)v1 + 0x651e95c4d06fbfb1) ^ v92) * 0x9ddfea08eb382d69;
        v94 = (((v93 >> 47) | v92) ^ v93) * 0x9ddfea08eb382d69;
        v95 = ((((v94 >> 47) ^ v94) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v3) * 0x9ddfea08eb382d69;
        v96 = ((v95 >> 47) ^ (v3 ^ v95)) * 0x9ddfea08eb382d69;
        v97 = ((v96 >> 47) ^ v96) * 0x9ddfea08eb382d69;
        *(uint64_u *)&local_80[16] = v97 >> 7;
        v98 = (uint8_t)v97 & 0x7f;
        *(uint32_u *)&local_90[12] = ((uint64_t)v97 & 0xffffffffffffff00) | v98;
        for (;;) {
            v99 = a1->f0x30_32;
            local_a8 = a1->f0x38_64;
            if (__builtin_expect(!!(v99 == 0), 1)) {
                v100 = 0;
                v101 = 0;
            } else {
                v102 = v99 - 1;
                v103 = *(uint64_u *)&local_80[16];
                for (;;) {
                    v104 = v103 & v102;
                    v105 = local_a8 + (uint64_t)v104 * 400;
                    v106 = *(uint128_t *)v105;
                    v107 = movemask8x16(v_eq8x16(v106, v_shuffle8x16((uint128_t)v98, (uint128_t)v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v107 != 0) {
                        v108 = (void *)(v105 + 16);
                        v109 = (uint16_t)v107;
                        do {
                            v110 = ctz32(v109);
                            v111 = ((char *)(v108)) + (uint64_t)v110 * 24;
                            if (*(uint32_u *)(((char *)(v111)) + 8) != (uint32_t)v3 || *(uint32_u *)v111 != (uint32_t)*(uint64_u *)local_98 || *(uint32_u *)(((char *)(v111)) + 4) != local_9c) goto continue_142bca007;
                            v112 = v99 << 4;
                            v113 = v110 | (v104 << 4);
                            if (v113 == v112) {
                                v114 = v112;
                                v42 = v113;
                            } else {
                                v42 = v113;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v42 & 0xf) + ((uint64_t)((uint32_t)v42 >> 4) * 400 + local_a8)))) {
                                        v114 = v42;
                                        goto L_b96;
                                    }
                                    v115 = (uint32_t)v42 + 1;
                                    v42 = v115;
                                } while (v112 != v115);
                                v114 = v112;
                                v42 = v115;
                            }
                        L_b96:
                            v41 = local_a8 + (uint64_t)(v114 >> 4) * 400;
                            v116 = v41 + (uint64_t)(v114 & 0xf) * 24 + 32;
                            v45 = ((struct s_1400189b0_35 *)(*(ptr_u *)v116));
                            *(uint64_u *)v116 = *(uint64_u *)local_90;
                            goto break_b97;
                        continue_142bca007:
                            v117 = (v109 - 1) & v109;
                            v109 = v117;
                        } while (v109 != 0);
                    }
                    v118 = movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0));
                    if (v118 != 0) break;
                    v103 = v104 + 1;
                }
                v119 = a1->f0x34_32;
                if (__builtin_expect(!!(v119 != v99 * 1392 / 100), 1)) {
                    v120 = ctz32(v118);
                    v121 = (v104 << 4) | v120;
                    *(uint8_t *)(v105 + v120) = *(uint32_u *)&local_90[12];
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    v122 = (void *)a1->f0x38_64;
                    v123 = a1->f0x30_32 << 4;
                    if (v121 != v123) {
                        v124 = *(uint64_u *)local_98;
                        v125 = local_9c;
                        v126 = v121;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v122)) + (uint64_t)(v126 >> 4) * 400 + (v126 & 0xf)))) break;
                            v127 = v126 + 1;
                            if (v123 == v127) {
                                v126 = v123;
                                break;
                            }
                            v126 = v127;
                        }
                    } else {
                        v126 = v121;
                        v124 = *(uint64_u *)local_98;
                        v125 = local_9c;
                    }
                    v128 = (uint64_t)v122 + (uint64_t)(v126 >> 4) * 400 + (uint64_t)(v126 & 0xf) * 24;
                    *(uint32_u *)(v128 + 16) = v124;
                    *(uint32_u *)(v128 + 20) = v125;
                    *(uint32_u *)(v128 + 24) = v3;
                    v129 = (void *)(v128 + 32);
                    *(uint64_u *)v129 = *(uint64_u *)local_90;
                    *(uint64_u *)v129 = 0;
                    return;
                }
                v100 = v119;
                v101 = v99;
            }
            v130 = v100 << 1;
            v131 = mulhi_u64((uint64_t)(v130 < 17 ? 16 : v130) * 100 + 86, 0x2f149902f149903) - 1;
            v132 = (v131 >> 1) | v131;
            v133 = (v132 >> 2) | v132;
            v134 = (v133 >> 4) | v133;
            v135 = (v134 >> 8) | v134;
            v136 = ((v135 >> 16) | v135) + 1;
            v137 = (v136 >> 4) * 400;
            v138 = sub_144d9c140(16, v137);
            a1->f0x38_64 = v138;
            a1->f0x30_32 = (uint32_t)(v136 >> 4);
            v139 = 0;
            do {
                *(uint64_u *)(v138 + v139) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v138 + v139))) + 8) = 0x8080808080808080;
                v139 = v139 + 400;
            } while (v137 != v139);
            if (v101 != 0) {
                v140 = (void *)local_a8;
                v141 = (uint64_t)v101 * 400 + (uint64_t)v140;
                do {
                    v142 = ((char *)(v140)) + 16;
                    v143 = 0;
                    do {
                        v144 = ((char *)(v140)) + v143;
                        if (sub_overflow_s8(0, *(uint8_t *)v144)) goto continue_b84;
                        v145 = ((char *)(v142)) + v143 * 24;
                        v146 = ((char *)(v145)) + 4;
                        v147 = a1->f0x30_32 - 1;
                        v148 = (uint64_t)*(uint32_u *)v146 << 32;
                        v149 = (((uint64_t)*(uint32_u *)v145 + 0x651e95c4d06fbfb1) ^ v148) * 0x9ddfea08eb382d69;
                        v150 = ((char *)(v145)) + 8;
                        v151 = *(uint32_u *)v150;
                        v152 = (((v149 >> 47) | v148) ^ v149) * 0x9ddfea08eb382d69;
                        v153 = ((((v152 >> 47) ^ v152) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v151) * 0x9ddfea08eb382d69;
                        v154 = ((v153 >> 47) ^ (v151 ^ v153)) * 0x9ddfea08eb382d69;
                        v155 = (void *)a1->f0x38_64;
                        v156 = ((v154 >> 47) ^ v154) * 0x9ddfea08eb382d69;
                        v157 = (v156 >> 7) & v147;
                        for (;;) {
                            v158 = ((char *)(v155)) + v157 * 400;
                            v159 = *(uint128_t *)v158;
                            v160 = movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0));
                            if (v160 != 0) break;
                            v157 = ((uint32_t)v157 + 1) & v147;
                        }
                        v161 = ctz32(v160);
                        *(uint8_t *)(((char *)(v158)) + v161) = (uint8_t)v156 & 0x7f;
                        v162 = ((char *)(v158)) + v161 * 24;
                        v163 = ((char *)(v162)) + 16;
                        *(uint32_u *)v163 = *(uint32_u *)v145;
                        *(uint32_u *)v163 = 0;
                        *(uint32_u *)(((char *)(v162)) + 20) = *(uint32_u *)v146;
                        *(uint64_u *)v145 = 0;
                        *(uint32_u *)(((char *)(v162)) + 24) = *(uint32_u *)v150;
                        v164 = ((char *)(v145)) + 16;
                        *(uint64_u *)(((char *)(v162)) + 32) = *(uint64_u *)v164;
                        *(uint64_u *)v164 = 0;
                        *(uint8_t *)v144 = 128;
                    continue_b84:
                        v143 = v143 + 1;
                    } while (v143 != 16);
                    v140 = ((char *)(v140)) + 400;
                } while ((uint64_t)v140 != v141);
            }
            v165 = local_a8;
            v3 = local_ac;
            if (v165 != 0) {
                sub_144d9c130(v165);
            }
        }
    }
break_b97:
    if (v45 == NULL) {
        return;
    }
    v166 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
    if (v166 != 1) {
        return;
    }
    VCALL(v45, 0)(v45, 1, v41, v42);
    return;
}

int32_t sub_142bca420(uint32_t a1, void *a2, struct s_142bca420_2 *a3)
{
    uint32_t v1, v2, v3, v4, v10, v12, v13, v16, v18, v19, v21, v22;
    uint64_t v5, v6, v7, v8, v9;
    uint128_t v11, v15;
    void *v14, *v17, *v20;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    v4 = a1 - 1;
    v5 = (uint64_t)v2 << 32;
    v6 = (((uint64_t)v1 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
    v7 = (((v6 >> 47) | v5) ^ v6) * 0x9ddfea08eb382d69;
    v8 = ((((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v3) * 0x9ddfea08eb382d69;
    v9 = ((v8 >> 47) ^ (v3 ^ v8)) * 0x9ddfea08eb382d69;
    v10 = ((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69;
    v11 = (uint8_t)v10 & 0x7f;
    v12 = v10 >> 7;
    for (;;) {
        v13 = v12 & v4;
        v14 = ((char *)(a2)) + (uint64_t)v13 * 400;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = ((char *)(v14)) + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                v20 = ((char *)(v17)) + (uint64_t)v19 * 24;
                if (*(uint32_u *)(((char *)(v20)) + 8) == v3 && *(uint32_u *)v20 == v1 && *(uint32_u *)(((char *)(v20)) + 4) == v2) {
                    return v19 | (v13 << 4);
                }
                v21 = (v18 - 1) & v18;
                v18 = v21;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v22 = 0xffffffff;
            break;
        }
        v12 = v13 + 1;
    }
    return v22;
}

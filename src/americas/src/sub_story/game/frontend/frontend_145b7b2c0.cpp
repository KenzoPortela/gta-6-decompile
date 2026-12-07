#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7b2c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/weapons/weapons_141d900c0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/audio/audio_1432ca4b0.h"
#include "americas/src/sub_story/game/audio/audio_1432ca500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1466c7160::class_1463e4060__vf4_off1(uint64_t x1)
{
    struct s_145b7b2c0_32 *v1;
    uint64_t v2;
    struct s_145b7b300_0 *v3;

    sub_141d900c0(((char *)((void *)this)) + 40, *(uint32_u *)(this->f0x10_64 + 56));
    v1 = (struct s_145b7b2c0_32 *)this->f0x10_64;
    v2 = v1->f0x2c_32;
    v3 = (struct s_145b7b300_0 *)v1->f0x30_64;
    sub_145b7b300(v3, ((char *)((void *)v3)) + (v2 << 5), v2);
    return 1;
}

void sub_145b7b300(struct s_145b7b300_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v8, v9, v13, v14, v23, v25, v27, v28, v40, v49, v51, v53, v55, v56, v57, v58, v65,
        v66, v67, v74, v83, v86, v89, v95, v100, v104, v105, v107, v108, v111, v117, v119, v121;
    int64_t v2, v5, v10, v11, v22, v34, v35, v36, v37, v38, v41, v50, v61;
    void *v3, *v6, *v7, *v12, *v15, *v16, *v17, *v24, *v26, *v29, *v31, *v32, *v33, *v39, *v42, *v43,
        *v44, *v46, *v47, *v48, *v52, *v54, *v72, *v73, *v80, *v81, *v82, *v84, *v85, *v87, *v88, *v91,
        *v92, *v93, *v94, *v96, *v97, *v98, *v99, *v101, *v102, *v103, *v106;
    uint32_t v18, v45;
    struct s_145b7b300_34 *v19;
    struct s_14290fdd0_1 *v20;
    struct s_1432ca4b0_0 *v21;
    struct s_145b7b300_35 *v30;
    struct s_1432ca500_1 *v59, *v63;
    struct s_145b7b300_32 *v60, *v69, *v78, *v79, *v90;
    struct s_1432ca500_0 *v62;
    struct s_1432ca500_0 *v64;
    struct s_145b7b300_0 *v68, *v109, *v110, *v115, *v122;
    float v70, v71, v76, v77, v114;
    struct s_14290fdd0_1 *v75;
    struct s_14290fdd0_1 *v112, *v118, *v120;
    struct s_145b7b300_33 *v113, *v116;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint8_t local_88[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        *(uint64_u *)&local_88[24] = a3;
        local_a0 = (uint64_t)a1;
        *(ptr_u *)&local_88[32] = a2;
        for (;;) {
            *(ptr_u *)&local_88[16] = a2;
            v2 = v1 >> 6;
            if (*(int64_u *)&local_88[24] < 1) {
                v3 = (void *)local_a0;
                v4 = (v1 >> 5) - 1;
                v5 = v4 >> 1;
                v6 = ((char *)(v3)) + (v4 << 5);
                *(ptr_u *)&local_88[32] = ((char *)(v6)) + 16;
                *(ptr_u *)&local_88[24] = v6;
                v7 = ((char *)(v3)) + (v5 << 5);
                *(ptr_u *)&local_88[40] = ((char *)(v7)) + 16;
                for (;;) {
                    v8 = v2 - 1;
                    v9 = local_a0 + (v8 << 5);
                    local_90 = *(uint32_u *)(v9 + 8);
                    *(uint64_u *)local_98 = *(uint64_u *)v9;
                    *(uint128_u *)local_88 = 0;
                    sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v9 + 16)));
                    if (v2 > v5) {
                        v10 = v8;
                    } else {
                        v11 = v8;
                        do {
                            v12 = (void *)local_a0;
                            v13 = v11 << 1;
                            v10 = v13 + 1;
                            v14 = v13 + 2;
                            if (!(*(float_u *)(((char *)(v12)) + (v10 << 5) + 4) > *(float_u *)(((char *)(v12)) + (v14 << 5) + 4))) {
                                v10 = v14;
                            }
                            v15 = (void *)local_a0;
                            v16 = ((char *)(v15)) + (v10 << 5);
                            v17 = ((char *)(v15)) + (v11 << 5);
                            v18 = *(uint32_u *)(((char *)(v16)) + 8);
                            *(uint32_u *)(((char *)(v17)) + 8) = v18;
                            *(uint64_u *)v17 = *(uint64_u *)v16;
                            ((struct s_1432ca4b0_0 * (*)(FD_ANYARGS))sub_1432ca4b0)(((char *)(v17)) + 16, ((char *)(v16)) + 16, v18);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v10 == v5) {
                        v19 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_88[24]));
                        v20 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_88[32]));
                        *(uint32_u *)(((char *)(v7)) + 8) = v19->f0x8_32;
                        v21 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_88[40]));
                        *(uint64_u *)v7 = v19->f0x0_64;
                        sub_1432ca4b0(v21, v20);
                        v10 = v4;
                    }
                    if (v10 >= v2) {
                        for (;;) {
                            v22 = (v10 - 1) >> 1;
                            v23 = v22 << 5;
                            if (!(*(float_u *)&local_98[4] > *(float_u *)(local_a0 + v23 + 4))) break;
                            v24 = (void *)local_a0;
                            v25 = v23 + (uint64_t)v24;
                            v26 = ((char *)(v24)) + (v10 << 5);
                            *(uint32_u *)(((char *)(v26)) + 8) = *(uint32_u *)(v25 + 8);
                            *(uint64_u *)v26 = *(uint64_u *)v25;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(((char *)(v26)) + 16)), ((struct s_140058f30_0 *)(v25 + 16)));
                            if (v22 < v2) {
                                v10 = v22;
                                goto L_b84;
                            }
                            v10 = v22;
                        }
                    }
                L_b84:
                    v27 = local_a0 + (v10 << 5);
                    *(uint32_u *)(v27 + 8) = local_90;
                    *(uint64_u *)v27 = *(uint64_u *)local_98;
                    sub_1432ca4b0(((struct s_140058f30_0 *)(v27 + 16)), ((struct s_140058f30_0 *)(local_88)));
                    *(uint32_u *)&local_88[4] = 0;
                    v28 = *(uint64_u *)&local_88[8];
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    if (v2 > 1) {
                        v2 = v8;
                    } else {
                        break;
                    }
                }
                v29 = *(ptr_u *)&local_88[16];
                if ((int64_t)((uint64_t)v29 - local_a0) < 33) {
                    return;
                }
                v30 = (struct s_145b7b300_35 *)local_a0;
                v31 = (void *)(local_a0 + 16);
                do {
                    v32 = ((char *)(v29)) - 24;
                    v33 = ((char *)(v29)) - 16;
                    v29 = ((char *)(v29)) - 32;
                    local_90 = *(uint32_u *)v32;
                    *(uint64_u *)local_98 = *(uint64_u *)v29;
                    *(uint128_u *)local_88 = 0;
                    sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v33)));
                    *(uint32_u *)v32 = v30->f0x8_32;
                    *(uint64_u *)v29 = v30->f0x0_64;
                    sub_1432ca4b0(((struct s_140058f30_0 *)(v33)), ((struct s_140058f30_0 *)(v31)));
                    v34 = (uint64_t)v29 - (uint64_t)v30;
                    v35 = (v34 >> 5) - 1;
                    v36 = v35 >> 1;
                    if (v36 < 1) {
                        v37 = 0;
                    } else {
                        v38 = 0;
                        do {
                            v39 = (void *)local_a0;
                            v40 = v38 << 1;
                            v37 = v40 + 1;
                            v41 = v40 + 2;
                            if (!(*(float_u *)(((char *)(v39)) + (v37 << 5) + 4) > *(float_u *)(((char *)(v39)) + (v41 << 5) + 4))) {
                                v37 = v41;
                            }
                            v42 = (void *)local_a0;
                            v43 = ((char *)(v42)) + (v37 << 5);
                            v44 = ((char *)(v42)) + (v38 << 5);
                            v45 = *(uint32_u *)(((char *)(v43)) + 8);
                            *(uint32_u *)(((char *)(v44)) + 8) = v45;
                            *(uint64_u *)v44 = *(uint64_u *)v43;
                            ((struct s_1432ca4b0_0 * (*)(FD_ANYARGS))sub_1432ca4b0)(((char *)(v44)) + 16, ((char *)(v43)) + 16, v45);
                            v38 = v37;
                        } while (v38 < v36);
                    }
                    if (((uint8_t)v34 & 0x20) == 0 && v37 == v36) {
                        v46 = (void *)local_a0;
                        v47 = ((char *)(v46)) + (v35 << 5);
                        v48 = ((char *)(v46)) + (v36 << 5);
                        *(uint32_u *)(((char *)(v48)) + 8) = *(uint32_u *)(((char *)(v47)) + 8);
                        *(uint64_u *)v48 = *(uint64_u *)v47;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(((char *)(v48)) + 16)), ((struct s_140058f30_0 *)(((char *)(v47)) + 16)));
                        v37 = v35;
                    }
                    if (v37 >= 1) {
                        for (;;) {
                            v49 = v37 - 1;
                            v50 = v49 >> 1;
                            v51 = v50 << 5;
                            if (!(*(float_u *)&local_98[4] > *(float_u *)(local_a0 + v51 + 4))) break;
                            v52 = (void *)local_a0;
                            v53 = v51 + (uint64_t)v52;
                            v54 = ((char *)(v52)) + (v37 << 5);
                            *(uint32_u *)(((char *)(v54)) + 8) = *(uint32_u *)(v53 + 8);
                            *(uint64_u *)v54 = *(uint64_u *)v53;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(((char *)(v54)) + 16)), ((struct s_140058f30_0 *)(v53 + 16)));
                            if (v49 <= 1) {
                                v37 = 0;
                                break;
                            }
                            v37 = v50;
                        }
                    }
                    v55 = local_a0 + (v37 << 5);
                    *(uint32_u *)(v55 + 8) = local_90;
                    *(uint64_u *)v55 = *(uint64_u *)local_98;
                    sub_1432ca4b0(((struct s_140058f30_0 *)(v55 + 16)), ((struct s_140058f30_0 *)(local_88)));
                    *(uint32_u *)&local_88[4] = 0;
                    v56 = *(uint64_u *)&local_88[8];
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                } while (v34 > 32);
                return;
            }
            v57 = local_a0;
            v58 = v2 << 5;
            v59 = (struct s_1432ca500_1 *)(*(uint64_u *)&local_88[16] - 32);
            v60 = (struct s_145b7b300_32 *)(v57 + v58);
            v61 = (int64_t)((uint64_t)v59 - v57) >> 5;
            if (v61 < 41) {
                v62 = (struct s_1432ca500_0 *)local_a0;
                v63 = v59;
            } else {
                v64 = (struct s_1432ca500_0 *)local_a0;
                v65 = (uint64_t)(v61 + 1) >> 3;
                v66 = v65 << 5;
                v67 = v65 << 6;
                v62 = ((struct s_1432ca500_0 *)(((char *)((void *)v64)) + v66));
                sub_1432ca500(v64, v62, ((struct s_1432ca500_0 *)(((char *)((void *)v64)) + v67)));
                sub_1432ca500(((struct s_1432ca500_0 *)(((char *)((void *)v60)) - v66)), v60, ((struct s_1432ca500_0 *)(((char *)((void *)v60)) + v66)));
                v63 = ((struct s_1432ca500_0 *)(((char *)((void *)v59)) - v66));
                sub_1432ca500(((struct s_1432ca500_0 *)(((char *)((void *)v59)) - v67)), v63, v59);
            }
            sub_1432ca500(v62, v60, v63);
            while ((uint64_t)v60 > local_a0) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v60)) - 28), v60->f0x4_f32)) break;
                v60 = ((struct s_1432ca500_0 *)(((char *)((void *)v60)) - 32));
            }
            v68 = (struct s_145b7b300_0 *)(local_a0 + v58 + 32);
            while ((uint64_t)v68 < *(uint64_u *)&local_88[16]) {
                if (f32_lessgreater(v68->f0x4_f32, v60->f0x4_f32)) break;
                v68 = ((struct s_1409dbb30_1 *)(((char *)((void *)v68)) + 32));
            }
            a1 = v68;
            v69 = v60;
            for (;;) {
                if ((uint64_t)v68 < *(uint64_u *)&local_88[16]) {
                    v70 = v60->f0x4_f32;
                    v71 = v68->f0x4_f32;
                    if (!(v71 > v70)) {
                        if (v70 > v71) goto L_b24;
                        if (v68 != a1) {
                            v72 = ((char *)((void *)a1)) + 16;
                            local_90 = a1->f0x8_32;
                            *(uint64_u *)local_98 = a1->f0x0_64;
                            *(uint128_u *)local_88 = 0;
                            sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v72)));
                            v73 = ((char *)((void *)v68)) + 16;
                            a1->f0x8_32 = v68->f0x8_32;
                            a1->f0x0_64 = v68->f0x0_64;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(v72)), ((struct s_140058f30_0 *)(v73)));
                            v68->f0x0_64 = *(uint64_u *)local_98;
                            v68->f0x8_32 = local_90;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(v73)), ((struct s_140058f30_0 *)(local_88)));
                            *(uint32_u *)&local_88[4] = 0;
                            v74 = *(uint64_u *)&local_88[8];
                            if (v74 != 0) {
                                sub_144d9c130(v74);
                            }
                        }
                        a1 = ((struct s_1409dbb30_1 *)(((char *)((void *)a1)) + 32));
                    }
                    v68 = ((struct s_1409dbb30_1 *)(((char *)((void *)v68)) + 32));
                    continue;
                }
            L_b24:
                if ((uint64_t)v69 > local_a0) {
                    v75 = ((struct s_140058f30_0 *)(((char *)((void *)v69)) - 16));
                    for (;;) {
                        v76 = *(float_u *)(((char *)((void *)v75)) - 12);
                        v77 = v60->f0x4_f32;
                        v78 = ((struct s_1432ca500_0 *)(((char *)((void *)v75)) - 16));
                        if (v77 > v76) goto continue_b32;
                        v69 = ((struct s_1432ca500_0 *)(((char *)((void *)v75)) + 16));
                        if (v76 > v77) break;
                        v79 = ((struct s_1432ca500_0 *)(((char *)((void *)v60)) - 32));
                        if (v69 != v60) {
                            v80 = ((char *)((void *)v60)) - 24;
                            v81 = ((char *)((void *)v60)) - 16;
                            local_90 = *(uint32_u *)v80;
                            *(uint64_u *)local_98 = v79->f0x0_64;
                            *(uint128_u *)local_88 = 0;
                            sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v81)));
                            v82 = ((char *)((void *)v75)) - 8;
                            *(uint32_u *)v80 = *(uint32_u *)v82;
                            v79->f0x0_64 = v78->f0x0_64;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(v81)), v75);
                            v78->f0x0_64 = *(uint64_u *)local_98;
                            *(uint32_u *)v82 = local_90;
                            sub_1432ca4b0(v75, ((struct s_140058f30_0 *)(local_88)));
                            *(uint32_u *)&local_88[4] = 0;
                            v83 = *(uint64_u *)&local_88[8];
                            if (v83 != 0) {
                                sub_144d9c130(v83);
                            }
                        }
                        v60 = v79;
                    continue_b32:
                        if ((uint64_t)v78 <= local_a0) goto L_b35;
                        v75 = ((struct s_140058f30_0 *)(((char *)((void *)v75)) - 32));
                    }
                }
                v78 = v69;
            L_b35:
                if ((uint64_t)v68 == *(uint64_u *)&local_88[16] && (uint64_t)v78 == local_a0) break;
                if ((uint64_t)v78 == local_a0) {
                    if (a1 != v68) {
                        v84 = ((char *)((void *)v60)) + 16;
                        local_90 = v60->f0x8_32;
                        *(uint64_u *)local_98 = v60->f0x0_64;
                        *(uint128_u *)local_88 = 0;
                        sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v84)));
                        v85 = ((char *)((void *)a1)) + 16;
                        v60->f0x8_32 = a1->f0x8_32;
                        v60->f0x0_64 = a1->f0x0_64;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v84)), ((struct s_140058f30_0 *)(v85)));
                        a1->f0x0_64 = *(uint64_u *)local_98;
                        a1->f0x8_32 = local_90;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v85)), ((struct s_140058f30_0 *)(local_88)));
                        *(uint32_u *)&local_88[4] = 0;
                        v86 = *(uint64_u *)&local_88[8];
                        if (v86 != 0) {
                            sub_144d9c130(v86);
                        }
                    }
                    v87 = ((char *)((void *)v60)) + 16;
                    local_90 = v60->f0x8_32;
                    *(uint64_u *)local_98 = v60->f0x0_64;
                    *(uint128_u *)local_88 = 0;
                    sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v87)));
                    v88 = ((char *)((void *)v68)) + 16;
                    v60->f0x8_32 = v68->f0x8_32;
                    v60->f0x0_64 = v68->f0x0_64;
                    sub_1432ca4b0(((struct s_140058f30_0 *)(v87)), ((struct s_140058f30_0 *)(v88)));
                    v68->f0x0_64 = *(uint64_u *)local_98;
                    v68->f0x8_32 = local_90;
                    sub_1432ca4b0(((struct s_140058f30_0 *)(v88)), ((struct s_140058f30_0 *)(local_88)));
                    *(uint32_u *)&local_88[4] = 0;
                    v89 = *(uint64_u *)&local_88[8];
                    if (v89 != 0) {
                        sub_144d9c130(v89);
                    }
                    v68 = ((struct s_1409dbb30_1 *)(((char *)((void *)v68)) + 32));
                    v60 = ((struct s_1432ca500_0 *)(((char *)((void *)v60)) + 32));
                    a1 = ((struct s_1409dbb30_1 *)(((char *)((void *)a1)) + 32));
                    v69 = v78;
                } else {
                    v69 = ((struct s_1432ca500_0 *)(((char *)((void *)v78)) - 32));
                    if ((uint64_t)v68 == *(uint64_u *)&local_88[16]) {
                        v90 = ((struct s_1432ca500_0 *)(((char *)((void *)v60)) - 32));
                        if (v78 != v60) {
                            v91 = ((char *)((void *)v78)) - 24;
                            v92 = ((char *)((void *)v78)) - 16;
                            local_90 = *(uint32_u *)v91;
                            *(uint64_u *)local_98 = v69->f0x0_64;
                            *(uint128_u *)local_88 = 0;
                            sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v92)));
                            v93 = ((char *)((void *)v60)) - 24;
                            v94 = ((char *)((void *)v60)) - 16;
                            *(uint32_u *)v91 = *(uint32_u *)v93;
                            v69->f0x0_64 = v90->f0x0_64;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(v92)), ((struct s_140058f30_0 *)(v94)));
                            v90->f0x0_64 = *(uint64_u *)local_98;
                            *(uint32_u *)v93 = local_90;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(v94)), ((struct s_140058f30_0 *)(local_88)));
                            *(uint32_u *)&local_88[4] = 0;
                            v95 = *(uint64_u *)&local_88[8];
                            if (v95 != 0) {
                                sub_144d9c130(v95);
                            }
                        }
                        v96 = ((char *)((void *)v60)) - 24;
                        v97 = ((char *)((void *)v60)) - 16;
                        local_90 = *(uint32_u *)v96;
                        *(uint64_u *)local_98 = v90->f0x0_64;
                        *(uint128_u *)local_88 = 0;
                        sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v97)));
                        v98 = ((char *)((void *)a1)) - 24;
                        v99 = ((char *)((void *)a1)) - 16;
                        *(uint32_u *)v96 = *(uint32_u *)v98;
                        a1 = ((struct s_1409dbb30_1 *)(((char *)((void *)a1)) - 32));
                        v90->f0x0_64 = a1->f0x0_64;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v97)), ((struct s_140058f30_0 *)(v99)));
                        a1->f0x0_64 = *(uint64_u *)local_98;
                        *(uint32_u *)v98 = local_90;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v99)), ((struct s_140058f30_0 *)(local_88)));
                        *(uint32_u *)&local_88[4] = 0;
                        v100 = *(uint64_u *)&local_88[8];
                        if (v100 != 0) {
                            sub_144d9c130(v100);
                        }
                        v60 = v90;
                    } else {
                        v101 = ((char *)((void *)v68)) + 16;
                        local_90 = v68->f0x8_32;
                        *(uint64_u *)local_98 = v68->f0x0_64;
                        *(uint128_u *)local_88 = 0;
                        sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v101)));
                        v102 = ((char *)((void *)v78)) - 24;
                        v103 = ((char *)((void *)v78)) - 16;
                        v68->f0x8_32 = *(uint32_u *)v102;
                        v68->f0x0_64 = v69->f0x0_64;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v101)), ((struct s_140058f30_0 *)(v103)));
                        v69->f0x0_64 = *(uint64_u *)local_98;
                        *(uint32_u *)v102 = local_90;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v103)), ((struct s_140058f30_0 *)(local_88)));
                        *(uint32_u *)&local_88[4] = 0;
                        v104 = *(uint64_u *)&local_88[8];
                        if (v104 != 0) {
                            sub_144d9c130(v104);
                        }
                        v68 = ((struct s_1409dbb30_1 *)(((char *)((void *)v68)) + 32));
                    }
                }
            }
            v105 = *(uint64_u *)&local_88[24];
            v106 = ((char *)((void *)v60)) - local_a0;
            v107 = *(uint64_u *)&local_88[32];
            *(uint64_u *)&local_88[24] = (v105 >> 2) + (v105 >> 1);
            if ((int64_t)v106 >= (int64_t)(v107 - (uint64_t)a1)) {
                sub_145b7b300(a1, ((void *)(*(uint64_u *)&local_88[16])), *(uint64_u *)&local_88[24]);
                a1 = (struct s_145b7b300_0 *)local_a0;
                *(ptr_u *)&local_88[32] = v60;
                *(ptr_u *)&local_88[16] = v60;
            } else {
                sub_145b7b300(((struct s_1409dbb30_1 *)(local_a0)), v60, *(uint64_u *)&local_88[24]);
                v108 = *(uint64_u *)&local_88[16];
                local_a0 = (uint64_t)a1;
                *(uint64_u *)&local_88[32] = v108;
            }
            v1 = *(uint64_u *)&local_88[32] - local_a0;
            a2 = *(ptr_u *)&local_88[16];
            if ((int64_t)v1 < 1025) break;
        }
    }
    if (a1 == a2) {
        return;
    }
    v109 = ((struct s_1409dbb30_1 *)(((char *)((void *)a1)) + 32));
    if (v109 == a2) {
        return;
    }
    v110 = a1;
    v111 = 0xffffffffffffffe0;
    v112 = ((struct s_140058f30_0 *)(((char *)((void *)a1)) + 48));
    v113 = ((struct s_145b7b300_33 *)(((char *)((void *)a1)) + 16));
    for (;;) {
        local_90 = v109->f0x8_32;
        *(uint64_u *)local_98 = v109->f0x0_64;
        *(uint128_u *)local_88 = 0;
        sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(((char *)((void *)v110)) + 48)));
        v114 = *(float_u *)&local_98[4];
        if (!(a1->f0x4_f32 > v114)) {
            if (!(*(float_u *)(((char *)((void *)v109)) - 28) > v114)) {
                v115 = v109;
            } else {
                v116 = v113;
                for (;;) {
                    v116->f0x18_32 = *(uint32_u *)(((char *)((void *)v116)) - 8);
                    v115 = ((struct s_1409dbb30_1 *)(((char *)((void *)v116)) - 16));
                    v116->f0x10_64 = v115->f0x0_64;
                    v116->f0x24_32 = 0;
                    v117 = v116->f0x28_64;
                    if (v117 != 0) {
                        sub_144d9c130(v117);
                    }
                    v116->f0x28_64 = 0;
                    v116->f0x20_32 = 0;
                    sub_14290fdd0(((struct s_140058f30_0 *)(((char *)((void *)v116)) + 32)), ((struct s_140058f30_0 *)(v116)));
                    if (*(float_u *)(((char *)((void *)v116)) - 44) > *(float_u *)&local_98[4]) {
                        v116 = ((struct s_145b7b300_33 *)(((char *)((void *)v116)) - 32));
                    } else {
                        break;
                    }
                }
            }
        } else {
            v118 = v112;
            v119 = v111;
            do {
                v120 = ((struct s_140058f30_0 *)(((char *)((void *)v118)) - 32));
                *(uint32_u *)(((char *)((void *)v118)) - 8) = *(uint32_u *)(((char *)((void *)v118)) - 40);
                *(uint64_u *)(((char *)((void *)v118)) - 16) = *(uint64_u *)(((char *)((void *)v118)) - 48);
                sub_1432ca4b0(v118, v120);
                v118 = v120;
                v119 = v119 + 32;
            } while (v119 != 0);
            v115 = a1;
        }
        v115->f0x8_32 = local_90;
        v115->f0x0_64 = *(uint64_u *)local_98;
        sub_1432ca4b0(((struct s_140058f30_0 *)(((char *)((void *)v115)) + 16)), ((struct s_140058f30_0 *)(local_88)));
        *(uint32_u *)&local_88[4] = 0;
        v121 = *(uint64_u *)&local_88[8];
        if (v121 != 0) {
            sub_144d9c130(v121);
        }
        v122 = ((struct s_1409dbb30_1 *)(((char *)((void *)v109)) + 32));
        v113 = ((struct s_145b7b300_33 *)(((char *)((void *)v113)) + 32));
        v112 = ((struct s_140058f30_0 *)(((char *)((void *)v112)) + 32));
        v111 = v111 - 32;
        if (v122 == a2) {
            return;
        }
        v110 = v109;
        v109 = v122;
    }
}

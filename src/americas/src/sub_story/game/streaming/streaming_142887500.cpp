#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/renderer/renderer_140103630.h"
#include "americas/src/sub_story/game/renderer/renderer_140103740.h"
#include "americas/src/sub_story/game/streaming/streaming_140129290.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/physics/physics_140c00c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/streaming/streaming_141046e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141046e90.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/system/system_142228210.h"
#include "americas/src/sub_story/game/peds/peds_142882ef0.h"
#include "americas/src/sub_story/game/script/script_1428874a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebaa30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee02c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3e60.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3f70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee53b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/stats/stats_145bf66b0.h"

struct class_1462fad40 *class_1462fad40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

uint64_t class_1462fad40::vf1()
{
    uint32_t v1, v4;
    struct s_142887530_32 *v2;
    uint64_t v3, v5;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_140004ce0_1 *)(((char *)((void *)this)) + 16));
    v3 = (uint64_t)v1 * 1096;
    do {
        v4 = v2->f0x8_32;
        v5 = sub_142887700(this->f0x5a04_8, v4);
        if ((uint8_t)v5 != 0) {
            v5 = VCALL(v2, 1)(v2, v4);
        }
        v2 = ((struct s_140004ce0_1 *)(((char *)((void *)v2)) + 1096));
        v3 = v3 - 1096;
    } while (v3 != 0);
    return v5;
}

uint64_t class_1462fad40::vf2()
{
    uint64_t v1, v4, v6;
    struct s_142887580_32 *v2;
    uint32_t v3;
    void *v5;

    if (this->f0x5a04_8 != 1) {
        v1 = 0;
    } else {
        v2 = (struct s_142887580_32 *)sub_1428856e0();
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2->f0xc_32 == 25);
        }
    }
    sub_142ede390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), 0x781e7a31, v1);
    v3 = this->f0xc_32;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v5 = ((char *)((void *)this)) + 16;
        v6 = (uint64_t)v3 * 1096;
        do {
            v4 = VCALL(v5, 2)(v5);
            v5 = ((char *)(v5)) + 1096;
            v6 = v6 - 1096;
        } while (v6 != 0);
    }
    return v4;
}

int8_t class_1462fad40::vf4()
{
    return this->f0x59f8_32 == 1;
}

int8_t class_1462fad40::vf6()
{
    this->f0x59fc_64 = 0;
    return 1;
}

int32_t class_1462fad40::vf7()
{
    uint32_t v1, v2, v3;
    uint8_t v4;
    void *v5, *v6;
    uint64_t v7;

    v1 = this->f0x59fc_32;
    if (v1 != 1) {
        if (v1 != 0) {
            return 1;
        }
        v2 = this->f0xc_32;
        v3 = this->f0x5a00_32;
        if (__builtin_expect(!!(v3 >= v2), 1)) {
            return 0;
        }
        v4 = this->f0x5a04_8;
        v5 = ((char *)((void *)this)) + 16;
        v6 = ((char *)((void *)this)) + (uint64_t)v3 * 1096 + 24;
        v7 = v3;
        for (;;) {
            if ((uint8_t)sub_142887700(v4, *(uint32_u *)v6) != 0) break;
            v7 = v7 + 1;
            this->f0x5a00_32 = v7;
            if (v2 == v7) {
                return 0;
            }
            v6 = ((char *)(v6)) + 1096;
        }
        sub_142887720(((struct s_142887720_0 *)(((char *)(v5)) + v7 * 1096)));
        this->f0x59fc_32 = 1;
    }
    if ((uint32_t)sub_1428877e0(((struct s_1428877e0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x5a00_32 * 1096 + 16))) != 0) {
        return 1;
    }
    this->f0x5a00_32 = this->f0x5a00_32 + 1;
    this->f0x59fc_32 = 0;
    return 1;
}

struct class_14659e650 *class_1462fad40__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469329c8));
}

int8_t sub_142887700(uint8_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1 & 1) != 0) {
        v1 = 1;
    } else {
        v2 = sub_1413f4ab0(a2);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_142887720(struct s_142887720_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x440_32 = 0;
    a1->f0x400_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1008) = 0;
    v1 = a1->f0x398_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x398_64 = 0;
    a1->f0x3a0_32 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)a1)) + 1032)));
    v2 = a1->f0x418_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x418_64 = 0;
    a1->f0x420_32 = 0;
    v3 = a1->f0x430_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x430_64 = 0;
    a1->f0x438_32 = 0;
    a1->f0x428_8 = 1;
    return;
}

int32_t sub_1428877e0(struct s_1428877e0_0 *a1)
{
    uint32_t v1, v5, v8, v11, v12, v15, v17, v18, v21, v23, v24, v25, v26, v27, v28, v35, v39, v40, v41,
        v42, v45, v47, v48, v49, v50, v52, v53, v54, v55, v56, v73, v77, v81, v84, v85, v87, v88, v89,
        v91, v92, v93, v94, v95, v96, v101, v103, v104, v105, v114, v116, v118, v121, v127, v129, v133,
        v137, v139, v141, v163, v164;
    uint64_t v2, v4, v6, v9, v10, v13, v14, v19, v29, v30, v31, v32, v33, v34, v37, v43, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v74, v75, v76, v78, v79, v82, v86,
        v90, v98, v100, v102, v106, v107, v108, v109, v110, v113, v128, v130, v135, v142, v144, v150,
        v154, v158, v160, v166, v168;
    uint16_t v3, v111, v119, v122, v131, v134, v145, v155, v165;
    struct s_1428877e0_32 *v7;
    uint128_t v16, v20, v44, v80;
    void *v22, *v46, *v51, *v71, *v83, *v125, *v136, *v140, *v146, *v147, *v148, *v149, *v151, *v152,
        *v161, *v167;
    uint8_t v36, v97;
    bool v38, v117;
    int32_t v99, v143;
    struct s_1428877e0_33 *v112, *v115, *v120, *v123, *v124, *v126;
    struct s_1428877e0_34 *v132, *v138, *v156, *v159;
    struct s_1428877e0_35 *v153;
    int64_t v157, v162;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a1->f0x440_32;
    if (v1 > 6) {
        return 1;
    }
    switch ((uint64_t)v1) {
    case 0:
        *(uint128_u *)&a1->f0x3f0_32 = 0;
        a1->f0x400_64 = 0;
        v2 = a1->f0x398_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x398_64 = 0;
        a1->f0x3a0_32 = 0;
        sub_140005570(((struct s_140005570_0 *)(((char *)((void *)a1)) + 1032)));
        v3 = a1->f0x3e8_16;
        if (v3 == 0) {
            v4 = 0;
            v5 = a1->f0x404_32;
        } else {
            v4 = a1->f0x3e0_64;
            local_70 = (uint64_t)&a1->f0x3f0_32;
            v6 = v4 + ((uint64_t)v3 << 3);
            local_80 = v6;
            do {
                v7 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v4));
                v8 = a1->f0x408_32;
                v9 = a1->f0x410_64;
                local_88 = v4;
                v10 = v7->f0x10_64;
                local_a0 = v10;
                if (v8 == 0) {
                    v11 = v8 << 4;
                } else {
                    v12 = v8 - 1;
                    v13 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                    v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                    v15 = (v14 >> 33) ^ v14;
                    v16 = (uint8_t)v15 & 0x7f;
                    v17 = v15 >> 7;
                    for (;;) {
                        v18 = v17 & v12;
                        v19 = v9 + (uint64_t)v18 * 400;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v21 != 0), 1)) {
                            v22 = (void *)(v19 + 16);
                            v23 = (uint16_t)v21;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint64_u *)(((char *)(v22)) + (uint64_t)v24 * 24) != v10) goto continue_142887960;
                                v25 = v24 | (v18 << 4);
                                if (v25 == -1) {
                                    v11 = v8 << 4;
                                    goto L_b20;
                                }
                                v26 = v8 << 4;
                                if (v25 == v26) {
                                    v11 = v25;
                                    goto L_b20;
                                }
                                v11 = v25;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v11 & 0xf) + ((uint64_t)(v11 >> 4) * 400 + v9)))) goto L_b20;
                                    v27 = v11 + 1;
                                    if (v26 == v27) {
                                        v11 = v26;
                                        goto L_b20;
                                    }
                                    v11 = v27;
                                }
                            continue_142887960:
                                v28 = (v23 - 1) & v23;
                                v23 = v28;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                        v17 = v18 + 1;
                    }
                    v11 = v8 << 4;
                }
            L_b20:
                v29 = (uint64_t)(v8 & 0xfffffff) * 400;
                v30 = (v11 & 0xf) * 24;
                v31 = (uint64_t)(v11 >> 4) * 400 + v30;
                if (v31 != v29) {
                    v32 = v9 + (v31 + 16) + 16;
                    *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
                } else {
                    v33 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                    v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
                    v35 = (v34 >> 33) ^ v34;
                    v36 = (uint8_t)v35 & 0x7f;
                    *(uint64_u *)local_90 = v35 >> 7;
                    local_74 = ((uint64_t)v35 & 0xffffffffffffff00) | v36;
                    v37 = v8;
                    for (;;) {
                        local_98 = v9;
                        v38 = (uint32_t)v37 == 0;
                        if (v38) {
                            v39 = 0;
                        } else {
                            v40 = v37 - 1;
                            v41 = *(uint64_u *)local_90;
                            for (;;) {
                                v42 = v41 & v40;
                                v43 = v9 + (uint64_t)v42 * 400;
                                v44 = *(uint128_t *)v43;
                                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v45 != 0) {
                                    v46 = (void *)(v43 + 16);
                                    v29 = (uint16_t)v45;
                                    do {
                                        v47 = ctz32((uint32_t)v29);
                                        if (*(uint64_u *)(((char *)(v46)) + (uint64_t)v47 * 24) != v10) goto continue_142887a91;
                                        v48 = (uint32_t)v37 << 4;
                                        v49 = v47 | (v42 << 4);
                                        if (v49 == v48) {
                                            v31 = v49;
                                            v7 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v4));
                                            v30 = v9;
                                            goto L_b59;
                                        }
                                        v50 = v48 - 1;
                                        v31 = v49;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v31 & 0xf) + ((uint64_t)((uint32_t)v31 >> 4) * 400 + v9)))) {
                                                v7 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v4));
                                                v30 = v9;
                                                goto L_b59;
                                            }
                                            v51 = (void *)(uint64_t)(uint32_t)(v31 + 1);
                                            if (v50 != (uint32_t)v31) {
                                                v31 = (uint64_t)v51;
                                            } else {
                                                break;
                                            }
                                        }
                                        v7 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v4));
                                        v30 = v9;
                                        v31 = (uint64_t)v51;
                                        goto L_b59;
                                    continue_142887a91:
                                        v52 = ((uint32_t)v29 - 1) & (uint32_t)v29;
                                        v29 = v52;
                                    } while (v52 != 0);
                                }
                                v53 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                if (v53 != 0) break;
                                v41 = v42 + 1;
                            }
                            v54 = a1->f0x40c_32;
                            v55 = (uint32_t)v37 * 1392 / 100;
                            if (v54 != v55) break;
                            v39 = v54;
                        }
                        v56 = v39 << 1;
                        v57 = mulhi_u64((uint64_t)(v56 < 17 ? 16 : v56) * 100 + 86, 0x2f149902f149903) - 1;
                        v58 = (v57 >> 1) | v57;
                        v59 = (v58 >> 2) | v58;
                        v60 = (v59 >> 4) | v59;
                        v61 = (v60 >> 8) | v60;
                        v62 = ((v61 >> 16) | v61) + 1;
                        v63 = (v62 >> 4) * 400;
                        v64 = sub_144d9c140(16, v63);
                        a1->f0x410_64 = v64;
                        a1->f0x408_32 = (uint32_t)(v62 >> 4);
                        v65 = 0;
                        do {
                            *(uint64_u *)(v64 + v65) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v64 + v65))) + 8) = 0x8080808080808080;
                            v65 = v65 + 400;
                        } while (v63 != v65);
                        if (!v38) {
                            v66 = (uint64_t)(uint32_t)v37 * 400 + v9;
                            v67 = v9;
                            do {
                                v68 = v67 + 16;
                                v69 = 0;
                                do {
                                    v70 = v67 + v69;
                                    if (sub_overflow_s8(0, *(uint8_t *)v70)) goto continue_b43;
                                    v71 = (void *)(v68 + v69 * 24);
                                    v72 = *(uint64_u *)v71;
                                    v73 = a1->f0x408_32 - 1;
                                    v75 = a1->f0x410_64;
                                    v74 = ((v72 >> 33) ^ v72) * 0xff51afd7ed558ccd;
                                    v76 = ((v74 >> 33) ^ v74) * 0xc4ceb9fe1a85ec53;
                                    v77 = (v76 >> 33) ^ v76;
                                    v78 = (v77 >> 7) & v73;
                                    for (;;) {
                                        v79 = v75 + v78 * 400;
                                        v80 = *(uint128_t *)v79;
                                        v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                        if (v81 != 0) break;
                                        v78 = ((uint32_t)v78 + 1) & v73;
                                    }
                                    v82 = ctz32(v81);
                                    *(uint8_t *)(v79 + v82) = (uint8_t)v77 & 0x7f;
                                    v83 = (void *)(v79 + v82 * 24);
                                    *(uint64_u *)(((char *)(v83)) + 32) = *(uint64_u *)(((char *)(v71)) + 16);
                                    *(uint128_u *)(((char *)(v83)) + 16) = *(uint128_u *)v71;
                                    *(uint8_t *)v70 = 128;
                                continue_b43:
                                    v69 = v69 + 1;
                                } while (v69 != 16);
                                v67 = v67 + 400;
                            } while (v67 != v66);
                        }
                        if (v9 != 0) {
                            sub_144d9c130(v9);
                        }
                        v9 = a1->f0x410_64;
                        v37 = a1->f0x408_32;
                    }
                    v84 = ctz32(v53);
                    v85 = (v42 << 4) | v84;
                    *(uint8_t *)(v43 + v84) = v36;
                    a1->f0x40c_32 = a1->f0x40c_32 + 1;
                    v86 = a1->f0x410_64;
                    v87 = a1->f0x408_32 << 4;
                    if (v85 == v87) {
                        v88 = v85;
                        v29 = v55;
                    } else {
                        v88 = v85;
                        for (;;) {
                            v29 = (uint64_t)(v88 >> 4) * 400 + v86;
                            if (!sub_overflow_s8(0, *(uint8_t *)((v88 & 0xf) + v29))) break;
                            v89 = v88 + 1;
                            if (v87 == v89) {
                                v88 = v87;
                                break;
                            }
                            v88 = v89;
                        }
                    }
                    v30 = (uint64_t)(v88 >> 4) * 400;
                    v90 = v86 + v30 + (uint64_t)(v88 & 0xf) * 24;
                    *(uint64_u *)(v90 + 16) = v10;
                    *(uint64_u *)(v90 + 24) = v10;
                    *(uint32_u *)(v90 + 32) = 1;
                    v7 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v4));
                    v31 = v10;
                }
            L_b59:
                v91 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7, v30, v31, v29)   - 1;
                if (v91 > 4) goto continue_142887d94;
                switch ((uint64_t)v91) {
                case 0:
                    a1->f0x3f0_32 = a1->f0x3f0_32 + 1;
                    break;
                case 1:
                    a1->f0x3f4_32 = a1->f0x3f4_32 + 1;
                    break;
                case 2:
                    a1->f0x3f8_32 = a1->f0x3f8_32 + 1;
                    break;
                case 3:
                    a1->f0x3fc_32 = a1->f0x3fc_32 + 1;
                    break;
                case 4:
                    a1->f0x400_32 = a1->f0x400_32 + 1;
                    break;
                default:
                    __unreachable();
                }
            continue_142887d94:
                v4 = v4 + 8;
                v92 = a1->f0x404_32 + 1;
                a1->f0x404_32 = v92;
            } while (v4 != v6);
            v5 = v92;
        }
        a1->f0x440_32 = a1->f0x440_32 + 1;
        if (v5 > 9) {
            return 1;
        }
        v93 = (v4 & 0xffffffffffffff00) | 1;
        break;
    case 1:
        v93 = 0;
        break;
    case 2:
        v94 = v1;
        v93 = 0;
        goto L_b96;
    case 3:
        v93 = 0;
        v95 = v1;
        goto L_b99;
    case 4:
        v96 = 0;
        goto L_b107;
    case 5:
        v97 = 0;
        goto L_b121;
    case 6:
        goto L_b126;
    default:
        __unreachable();
    }
    v98 = a1->f0x418_64;
    if (v98 != 0) {
        sub_144d9c130(v98);
    }
    a1->f0x418_64 = 0;
    a1->f0x420_32 = 0;
    v99 = a1->f0x40c_32;
    if (v99 != 0) {
        v100 = sub_144d9c140(8, (int64_t)v99 << 4);
        a1->f0x422_16 = v99;
        a1->f0x418_64 = v100;
        *(uint32_u *)local_90 = v93;
        v101 = a1->f0x408_32;
        v102 = a1->f0x410_64;
        v103 = v101 << 4;
        if (__builtin_expect(!!(v103 == 0), 0)) {
            v104 = 0;
        } else {
            v104 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)((v104 & 0xf) + ((uint64_t)(v104 >> 4) * 400 + v102)))) break;
                v105 = v104 + 1;
                if (v103 == v105) {
                    v104 = v103;
                    break;
                }
                v104 = v105;
            }
        }
        v106 = (uint64_t)(v101 & 0xfffffff) * 400;
        local_80 = (uint64_t)&a1->f0x408_32;
        v107 = (uint64_t)(v104 >> 4) * 400 + (v104 & 0xf) * 24;
        if (v107 != v106) {
            v108 = v106 + 16;
            v109 = v102 + 8;
            local_a0 = v102;
            local_98 = v108;
            local_88 = v109;
            v110 = v107 + 16;
            do {
                v111 = a1->f0x420_16;
                v112 = (struct s_1428877e0_33 *)a1->f0x418_64;
                if (__builtin_expect(!!(v111 != a1->f0x422_16), 0)) {
                    v113 = v111;
                } else {
                    v114 = (uint32_t)v111 + 16;
                    v115 = (struct s_1428877e0_33 *)sub_144d9c140(8, v114 << 4);
                    memcpy(v115, v112, (uint32_t)v111 << 4);
                    if (v112 != NULL) {
                        sub_144d9c130(((uint64_t)(v112)));
                    }
                    a1->f0x422_16 = v114;
                    a1->f0x418_64 = (uint64_t)v115;
                    v113 = a1->f0x420_16;
                    v112 = v115;
                }
                a1->f0x420_16 = v113 + 1;
                *(uint128_u *)(((char *)((void *)v112)) + ((uint32_t)(uint16_t)v113 << 4)) = *(uint128_u *)(v110 + v109);
                if (v104 == v103) {
                    v116 = v103;
                    goto continue_b93;
                }
                v116 = v104 + 1;
                for (;;) {
                    v117 = v116 == v103;
                    if (v116 >= v103) {
                        if (v117) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v116 & 0xf) + ((uint64_t)(v116 >> 4) * 400 + v102)))) goto continue_b93;
                    v116 = v116 + 1;
                }
                v116 = v103;
            continue_b93:
                v110 = (uint64_t)(v116 >> 4) * 400 + (v116 & 0xf) * 24 + 16;
                v104 = v116;
            } while (v110 != v108);
        }
        sub_140005570(((struct s_140005570_0 *)(((char *)((void *)a1)) + 1032)));
        v93 = *(uint32_u *)local_90;
    }
    v118 = a1->f0x440_32 + 1;
    a1->f0x440_32 = v118;
    if ((uint8_t)v93 == 0) {
        return 1;
    }
    v94 = v118;
L_b96:
    v119 = a1->f0x420_16;
    if (v119 != 0) {
        v120 = (struct s_1428877e0_33 *)a1->f0x418_64;
        sub_14222c0a0(v120, ((struct s_140fbc780_37 *)(((char *)((void *)v120)) + ((uint32_t)v119 << 4))), v119);
        v94 = a1->f0x440_32;
    }
    v121 = v94 + 1;
    a1->f0x440_32 = v121;
    if ((uint8_t)v93 == 0) {
        return 1;
    }
    v95 = v121;
L_b99:
    v122 = a1->f0x420_16;
    if (__builtin_expect(!!(v122 == 0), 1)) {
        v123 = (struct s_1428877e0_33 *)a1->f0x418_64;
        v96 = v93;
        if (v123 != NULL) {
            sub_144d9c130(((uint64_t)(v123)));
            v95 = a1->f0x440_32;
        }
    } else {
        if (a1->f0x3a2_16 < v122) {
            sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 920)), v122, a1->f0x3a0_16);
        }
        v124 = (struct s_1428877e0_33 *)a1->f0x418_64;
        v125 = (void *)a1->f0x398_64;
        v126 = v124;
        v127 = a1->f0x3a0_16;
        v128 = v122;
        do {
            v129 = v127 + 1;
            *(uint64_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v127 << 3)) = v126->f0x0_64;
            v126 = ((struct s_140fbc780_37 *)(((char *)((void *)v126)) + 16));
            v127 = v129;
            v128 = v128 - 1;
        } while (v128 != 0);
        a1->f0x3a0_16 = v129;
        v96 = v93;
        sub_144d9c130(((uint64_t)(v124)));
        v95 = a1->f0x440_32;
    }
    a1->f0x418_64 = 0;
    a1->f0x420_32 = 0;
    a1->f0x440_32 = v95 + 1;
    if ((uint8_t)v96 == 0) {
        return 1;
    }
L_b107:
    v130 = a1->f0x430_64;
    *(uint32_u *)local_90 = v96;
    if (v130 != 0) {
        sub_144d9c130(v130);
    }
    a1->f0x430_64 = 0;
    a1->f0x438_32 = 0;
    a1->f0x428_8 = 1;
    v131 = a1->f0x3a0_16;
    if (v131 != 0) {
        v132 = (struct s_1428877e0_34 *)sub_144d9c140(8, (uint32_t)v131 << 4);
        a1->f0x43a_16 = v131;
        a1->f0x430_64 = (uint64_t)v132;
        v133 = a1->f0x438_16;
        v134 = v131;
        v135 = 0;
        do {
            v136 = (void *)a1->f0x398_64;
            a1->f0x428_8 = 0;
            if ((uint16_t)v133 != v134) goto continue_b115;
            v137 = (uint64_t)v134 + 16;
            v138 = (struct s_1428877e0_34 *)sub_144d9c140(8, v137 << 4);
            memcpy(v138, v132, (uint32_t)v134 << 4);
            if (v132 != NULL) {
                sub_144d9c130(((uint64_t)(v132)));
            }
            a1->f0x43a_16 = v137;
            a1->f0x430_64 = (uint64_t)v138;
            v133 = a1->f0x438_16;
            v132 = v138;
            v134 = v137;
        continue_b115:
            v139 = v133 + 1;
            a1->f0x438_16 = v139;
            v140 = ((char *)((void *)v132)) + ((uint32_t)(uint16_t)v133 << 4);
            *(uint64_u *)v140 = *(uint64_u *)(((char *)(v136)) + (v135 << 3));
            *(uint32_u *)(((char *)(v140)) + 8) = v135;
            v135 = v135 + 1;
            v133 = v139;
        } while (v131 != v135);
        if (a1->f0x428_8 == 0) {
            if ((uint16_t)v139 != 0) {
                sub_1428884a0(v132, ((char *)((void *)v132)) + ((uint32_t)(uint16_t)v139 << 4), (uint16_t)v139);
            }
            a1->f0x428_8 = 1;
        }
    }
    a1->f0x440_32 = a1->f0x440_32 + 1;
    v141 = *(uint32_u *)local_90;
    if ((uint8_t)v141 == 0) {
        return 1;
    }
    v97 = v141;
L_b121:
    sub_142888c40(((struct s_142888c40_0 *)(((char *)((void *)a1)) + 16)), a1->f0x3f0_32);
    sub_142888df0(((struct s_142888df0_0 *)(((char *)((void *)a1)) + 120)), a1->f0x3f4_32);
    sub_142889450(((struct s_142889450_0 *)(((char *)((void *)a1)) + 432)), a1->f0x3f8_32);
    sub_1428897e0(((struct s_1428897e0_0 *)(((char *)((void *)a1)) + 664)), a1->f0x3fc_32);
    sub_142889860(((struct s_142889860_0 *)(((char *)((void *)a1)) + 784)), a1->f0x400_32);
    v142 = a1->f0x388_64;
    if (v142 != 0) {
        sub_144d9c130(v142);
    }
    a1->f0x388_64 = 0;
    a1->f0x390_32 = 0;
    v143 = a1->f0x404_32;
    if (v143 != 0) {
        v144 = sub_144d9c140(4, (int64_t)v143 << 2);
        a1->f0x392_16 = v143;
        a1->f0x388_64 = v144;
    }
    a1->f0x440_32 = a1->f0x440_32 + 1;
    if (v97 == 0) {
        return 1;
    }
L_b126:
    v145 = a1->f0x3e8_16;
    if (v145 != 0) {
        v146 = (void *)a1->f0x3e0_64;
        v147 = ((char *)((void *)a1)) + 784;
        v148 = ((char *)((void *)a1)) + 664;
        local_a0 = (uint64_t)v147;
        v149 = ((char *)((void *)a1)) + 432;
        local_98 = (uint64_t)v148;
        v150 = (uint64_t)a1 + 120;
        local_88 = (uint64_t)v149;
        v151 = ((char *)((void *)a1)) + 16;
        *(uint64_u *)local_90 = v150;
        local_80 = (uint64_t)v151;
        v152 = ((char *)(v146)) + ((uint64_t)v145 << 3);
        do {
            v153 = ((struct s_140481920_32 *)(*(ptr_u *)v146));
            v154 = VCALL(v153, 2)(v153, v150);
            v155 = a1->f0x438_16;
            if (__builtin_expect(!!(v155 == 0), 0)) {
                v150 = v155;
                goto continue_b141;
            }
            v156 = (struct s_1428877e0_34 *)a1->f0x430_64;
            v157 = v153->f0x10_64;
            v158 = v155;
            v159 = v156;
            do {
                v160 = v158 >> 1;
                v161 = ((char *)((void *)v159)) + (v160 << 4);
                v162 = *(uint64_u *)v161;
                v158 = v162 >= v157 ? v160 : ~v160 + v158;
                v159 = (struct s_1428877e0_34 *)(v162 < v157 ? (uint64_t)v161 + 16 : (uint64_t)v159);
            } while ((int64_t)v158 > 0);
            v150 = (uint32_t)v155 << 4;
            if ((uint64_t)v159 == (uint64_t)v156 + v150 || v159->f0x0_64 != (uint64_t)v157) goto continue_b141;
            v163 = (uint32_t)v154 - 1;
            if (v163 > 4) goto continue_b141;
            v164 = v159->f0x8_32;
            switch ((uint64_t)v163) {
            case 0:
                v165 = a1->f0x20_16;
                sub_142889930(((struct s_142888c40_0 *)(v151)), ((struct s_142889930_1 *)(v153)), v164);
                break;
            case 1:
                v165 = a1->f0x88_16;
                sub_1428899d0(((struct s_1428899d0_0 *)(*(uint64_u *)local_90)), ((struct s_1428899d0_1 *)(v153)), v164);
                break;
            case 2:
                v165 = a1->f0x1c0_16;
                sub_142889b80(((struct s_142889450_0 *)(v149)), ((struct s_142889b80_1 *)(v153)), v164);
                break;
            case 3:
                v165 = a1->f0x2a8_16;
                sub_142889ca0(((struct s_1428897e0_0 *)(v148)), ((struct s_140052c00_37 *)(v153)), v164);
                break;
            case 4:
                v165 = a1->f0x320_16;
                sub_142889cd0(((struct s_142889860_0 *)(v147)), ((struct s_142889930_1 *)(v153)), v164);
                break;
            default:
                __unreachable();
            }
            v166 = sub_142889d10((uint32_t)v154, v165);
            v150 = a1->f0x390_16;
            v167 = (void *)a1->f0x388_64;
            a1->f0x390_16 = v150 + 1;
            *(uint32_u *)(((char *)(v167)) + (v150 << 2)) = v166;
        continue_b141:
            v146 = ((char *)(v146)) + 8;
        } while (v146 != v152);
    }
    v168 = a1->f0x430_64;
    if (v168 != 0) {
        sub_144d9c130(v168);
    }
    a1->f0x430_64 = 0;
    a1->f0x438_32 = 0;
    a1->f0x428_8 = 1;
    sub_1428898b0(a1);
    return 0;
}

void sub_1428884a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v11, v12, v16, v17, v23, v54, v56, v57, v59, v62, v65, v66, v72, v78, v80, v86;
    void *v2, *v3, *v5, *v8, *v13, *v21, *v26, *v28, *v36, *v37, *v38, *v39, *v43, *v46, *v50, *v60, *v68,
        *v69, *v70, *v82, *v83, *v84, *v85, *v88, *v89, *v90;
    int64_t v4, v6, v14, v20, v27, v32, v40, v41, v44, v45, v55, v58, v61, v63, v64, v67, v71, v73, v74,
        v75, v76, v77, v79, v81, v87;
    uint128_t v7, v9, v10, v15, v18, v19, v22, v24, v25, v29, v30, v31, v33, v34, v35, v42, v47, v48,
        v49, v51, v52, v53;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)(a2)) - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = ((char *)(a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (__builtin_expect(!!(v4 < 41), 1)) {
                    v6 = *(uint64_u *)v5;
                    if (v6 < *(int64_u *)a1) {
                        v7 = *(uint128_u *)v5;
                        local_58 = v7;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v7;
                        v6 = *(uint64_u *)v5;
                    }
                    if (*(int64_u *)v3 >= v6) {
                        v8 = v5;
                    } else {
                        v9 = *(uint128_u *)v3;
                        local_58 = v9;
                        *(uint128_u *)v5 = v9;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        if (*(int64_u *)v5 >= *(int64_u *)a1) {
                            v8 = v5;
                        } else {
                            v10 = *(uint128_u *)v5;
                            local_58 = v10;
                            *(uint128_u *)a1 = v10;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            v8 = v5;
                        }
                    }
                } else {
                    v11 = (uint64_t)(v4 + 1) >> 3;
                    v12 = v11 << 4;
                    v13 = ((char *)(a1)) + v12;
                    v14 = *(uint64_u *)v13;
                    if (v14 < *(int64_u *)a1) {
                        v15 = *(uint128_u *)v13;
                        local_58 = v15;
                        *(uint128_u *)v13 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v15;
                        v14 = *(uint64_u *)v13;
                    }
                    v16 = v11 << 5;
                    v17 = v16 + (uint64_t)a1;
                    if (*(int64_u *)v17 < v14) {
                        v18 = *(uint128_u *)v17;
                        local_58 = v18;
                        *(uint128_u *)v13 = v18;
                        *(uint128_u *)v17 = *(uint128_u *)v13;
                        if (*(int64_u *)v13 < *(int64_u *)a1) {
                            v19 = *(uint128_u *)v13;
                            local_58 = v19;
                            *(uint128_u *)v13 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v19;
                        }
                    }
                    v20 = *(uint64_u *)v5;
                    v21 = ((char *)(v5)) - v12;
                    if (v20 < *(int64_u *)v21) {
                        v22 = *(uint128_u *)v5;
                        local_58 = v22;
                        *(uint128_u *)v5 = *(uint128_u *)v21;
                        *(uint128_u *)v21 = v22;
                        v20 = *(uint64_u *)v5;
                    }
                    v23 = v12 + (uint64_t)v5;
                    if (*(int64_u *)v23 < v20) {
                        v24 = *(uint128_u *)v23;
                        local_58 = v24;
                        *(uint128_u *)v5 = v24;
                        *(uint128_u *)v23 = *(uint128_u *)v5;
                        if (*(int64_u *)v5 < *(int64_u *)v21) {
                            v25 = *(uint128_u *)v5;
                            local_58 = v25;
                            *(uint128_u *)v5 = *(uint128_u *)v21;
                            *(uint128_u *)v21 = v25;
                        }
                    }
                    v26 = ((char *)(v3)) + (-v11 << 4);
                    v27 = *(uint64_u *)v26;
                    v28 = ((char *)(v3)) - v16;
                    if (v27 < *(int64_u *)v28) {
                        v29 = *(uint128_u *)v26;
                        local_58 = v29;
                        *(uint128_u *)v26 = *(uint128_u *)v28;
                        *(uint128_u *)v28 = v29;
                        v27 = *(uint64_u *)v26;
                    }
                    if (*(int64_u *)v3 < v27) {
                        v30 = *(uint128_u *)v3;
                        local_58 = v30;
                        *(uint128_u *)v26 = v30;
                        *(uint128_u *)v3 = *(uint128_u *)v26;
                        if (*(int64_u *)v26 < *(int64_u *)v28) {
                            v31 = *(uint128_u *)v26;
                            local_58 = v31;
                            *(uint128_u *)v26 = *(uint128_u *)v28;
                            *(uint128_u *)v28 = v31;
                        }
                    }
                    v32 = *(uint64_u *)v5;
                    if (v32 < *(int64_u *)v13) {
                        v33 = *(uint128_u *)v5;
                        local_58 = v33;
                        *(uint128_u *)v5 = *(uint128_u *)v13;
                        *(uint128_u *)v13 = v33;
                        v32 = *(uint64_u *)v5;
                    }
                    if (*(int64_u *)v26 >= v32) {
                        v8 = v5;
                    } else {
                        v34 = *(uint128_u *)v26;
                        local_58 = v34;
                        *(uint128_u *)v5 = v34;
                        *(uint128_u *)v26 = *(uint128_u *)v5;
                        if (*(int64_u *)v5 >= *(int64_u *)v13) {
                            v8 = v5;
                        } else {
                            v35 = *(uint128_u *)v5;
                            local_58 = v35;
                            *(uint128_u *)v5 = *(uint128_u *)v13;
                            *(uint128_u *)v13 = v35;
                            v8 = v5;
                        }
                    }
                }
                while ((uint64_t)v8 > (uint64_t)a1) {
                    v36 = ((char *)(v8)) - 16;
                    if (*(uint64_u *)v8 != *(uint64_u *)v36) break;
                    v8 = v36;
                }
                v37 = ((char *)(v5)) + 16;
                while ((uint64_t)v37 < (uint64_t)a2) {
                    if (*(uint64_u *)v8 != *(uint64_u *)v37) break;
                    v37 = ((char *)(v37)) + 16;
                }
                v38 = v37;
                v39 = v8;
                for (;;) {
                    if ((uint64_t)v37 < (uint64_t)a2) {
                        v40 = *(uint64_u *)v8;
                        v41 = *(uint64_u *)v37;
                        if (v40 >= v41) {
                            if (v40 > v41) goto L_142888877;
                            if (v37 != v38) {
                                v42 = *(uint128_u *)v38;
                                local_58 = v42;
                                *(uint128_u *)v37 = v42;
                                *(uint128_u *)v38 = *(uint128_u *)v37;
                            }
                            v38 = ((char *)(v38)) + 16;
                        }
                        v37 = ((char *)(v37)) + 16;
                        continue;
                    }
                L_142888877:
                    if ((uint64_t)v39 <= (uint64_t)a1) {
                        v43 = v39;
                    } else {
                        do {
                            v44 = *(uint64_u *)v8;
                            v43 = ((char *)(v39)) - 16;
                            v45 = *(uint64_u *)v43;
                            if (v45 >= v44) {
                                if (v45 > v44) {
                                    v43 = v39;
                                    goto L_b61;
                                }
                                v46 = ((char *)(v8)) - 16;
                                if (v39 == v8) {
                                    v8 = v46;
                                } else {
                                    v47 = *(uint128_u *)v46;
                                    local_58 = v47;
                                    *(uint128_u *)v43 = v47;
                                    *(uint128_u *)v46 = *(uint128_u *)v43;
                                    v8 = v46;
                                }
                            }
                            v39 = v43;
                        } while ((uint64_t)v39 > (uint64_t)a1);
                    }
                L_b61:
                    if (v37 == a2 && v43 == a1) break;
                    if (v43 == a1) {
                        if (v38 != v37) {
                            *(uint128_u *)v8 = *(uint128_u *)v38;
                            v48 = *(uint128_u *)v8;
                            *(uint128_u *)v38 = v48;
                        }
                        v49 = *(uint128_u *)v8;
                        local_58 = v49;
                        *(uint128_u *)v8 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = v49;
                        v37 = ((char *)(v37)) + 16;
                        v8 = ((char *)(v8)) + 16;
                        v38 = ((char *)(v38)) + 16;
                        v39 = a1;
                    } else {
                        v39 = ((char *)(v43)) - 16;
                        if (v37 == a2) {
                            v50 = ((char *)(v8)) - 16;
                            if (v43 != v8) {
                                *(uint128_u *)v39 = *(uint128_u *)v50;
                                v51 = *(uint128_u *)v39;
                                *(uint128_u *)v50 = v51;
                            }
                            v52 = *(uint128_u *)v50;
                            local_58 = v52;
                            v38 = ((char *)(v38)) - 16;
                            *(uint128_u *)v38 = v52;
                            *(uint128_u *)v50 = *(uint128_u *)v38;
                            v8 = v50;
                        } else {
                            v53 = *(uint128_u *)v37;
                            local_58 = v53;
                            *(uint128_u *)v39 = v53;
                            *(uint128_u *)v37 = *(uint128_u *)v39;
                            v37 = ((char *)(v37)) + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v8 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v38))) {
                    sub_1428884a0(a1, v8, a3);
                    v2 = a2;
                    a1 = v38;
                } else {
                    sub_1428884a0(v38, a2, a3);
                    v2 = v8;
                    a2 = v8;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v54 = (v1 >> 4) - 1;
        v55 = v54 >> 1;
        v56 = (v54 << 4) + (uint64_t)a1;
        v57 = (v55 << 4) + (uint64_t)a1;
        v58 = v1 >> 5;
        for (;;) {
            v59 = v58 - 1;
            v60 = ((char *)(a1)) + (v59 << 4);
            v61 = *(uint64_u *)v60;
            v62 = *(uint64_u *)(((char *)(v60)) + 8);
            if (v58 > v55) {
                v63 = v59;
            } else {
                v64 = v59;
                do {
                    v65 = v64 << 1;
                    v66 = v65 + 2;
                    v63 = v65 + 1;
                    if (*(int64_u *)(((char *)(a1)) + (v66 << 4)) >= *(int64_u *)(((char *)(a1)) + (v63 << 4))) {
                        v63 = v66;
                    }
                    *(uint128_u *)(((char *)(a1)) + (v64 << 4)) = *(uint128_u *)(((char *)(a1)) + (v63 << 4));
                    v64 = v63;
                } while (v64 < v55);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v63 == v55) {
                *(uint128_u *)v57 = *(uint128_u *)v56;
                v63 = v54;
            }
            if (v63 >= v58) {
                for (;;) {
                    v67 = (v63 - 1) >> 1;
                    v68 = ((char *)(a1)) + (v67 << 4);
                    if (*(int64_u *)v68 >= v61) break;
                    *(uint128_u *)(((char *)(a1)) + (v63 << 4)) = *(uint128_u *)v68;
                    if (v67 < v58) {
                        v63 = v67;
                        break;
                    }
                    v63 = v67;
                }
            }
            v69 = ((char *)(a1)) + (v63 << 4);
            *(uint64_u *)v69 = v61;
            *(uint64_u *)(((char *)(v69)) + 8) = v62;
            if (v58 > 1) {
                v58 = v59;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v70 = ((char *)(a2)) - 16;
            v71 = *(uint64_u *)v70;
            v72 = *(uint64_u *)(((char *)(a2)) - 8);
            *(uint128_u *)v70 = *(uint128_u *)a1;
            v73 = (uint64_t)v70 - (uint64_t)a1;
            v74 = (v73 >> 4) - 1;
            v75 = v74 >> 1;
            if (v75 < 1) {
                v76 = 0;
            } else {
                v77 = 0;
                do {
                    v78 = v77 << 1;
                    v79 = v78 + 2;
                    v76 = v78 + 1;
                    if (*(int64_u *)(((char *)(a1)) + (v79 << 4)) >= *(int64_u *)(((char *)(a1)) + (v76 << 4))) {
                        v76 = v79;
                    }
                    *(uint128_u *)(((char *)(a1)) + (v77 << 4)) = *(uint128_u *)(((char *)(a1)) + (v76 << 4));
                    v77 = v76;
                } while (v77 < v75);
            }
            if (((uint8_t)v73 & 0x10) == 0 && v76 == v75) {
                *(uint128_u *)(((char *)(a1)) + (v75 << 4)) = *(uint128_u *)(((char *)(a1)) + (v74 << 4));
                v76 = v74;
            }
            if (v76 < 1) goto continue_b106;
            for (;;) {
                v80 = v76 - 1;
                v81 = v80 >> 1;
                v82 = ((char *)(a1)) + (v81 << 4);
                if (*(int64_u *)v82 >= v71) break;
                *(uint128_u *)(((char *)(a1)) + (v76 << 4)) = *(uint128_u *)v82;
                if (v80 <= 1) {
                    v76 = 0;
                    break;
                }
                v76 = v81;
            }
        continue_b106:
            v83 = ((char *)(a1)) + (v76 << 4);
            *(uint64_u *)v83 = v71;
            *(uint64_u *)(((char *)(v83)) + 8) = v72;
            if (v73 <= 16) {
                return;
            }
            a2 = v70;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v84 = ((char *)(a1)) + 16;
    if (v84 == a2) {
        return;
    }
    v85 = a1;
    do {
        v86 = *(uint64_u *)(((char *)(v84)) + 8);
        v87 = *(uint64_u *)(((char *)(v85)) + 16);
        if (__builtin_expect(!!(v87 >= *(int64_u *)a1), 0)) {
            if (v87 >= *(int64_u *)(((char *)(v84)) - 16)) {
                v88 = v84;
            } else {
                v89 = v84;
                for (;;) {
                    v88 = ((char *)(v89)) - 16;
                    *(uint128_u *)v89 = *(uint128_u *)v88;
                    if (v87 < *(int64_u *)(((char *)(v89)) - 32)) {
                        v89 = v88;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v84, ((char *)(v85)) + 32);
            v88 = a1;
        }
        *(uint64_u *)v88 = v87;
        *(uint64_u *)(((char *)(v88)) + 8) = v86;
        v90 = ((char *)(v84)) + 16;
        v85 = v84;
        v84 = v90;
    } while (v84 != a2);
    return;
}

void sub_142888c40(struct s_142888c40_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13;

    sub_142889d80(a1);
    if (__builtin_expect(!!(a1->f0x12_16 < a2), 0)) {
        sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 8)), a2, a1->f0x10_16);
    }
    v1 = (int32_t)a2;
    if (a1->f0x22_16 < a2) {
        v2 = a1->f0x20_16;
        v3 = (void *)a1->f0x18_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x22_16 = a2;
        a1->f0x18_64 = (uint64_t)v4;
    }
    if (a1->f0x32_16 < a2) {
        v5 = a1->f0x30_16;
        v6 = (void *)a1->f0x28_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x32_16 = a2;
        a1->f0x28_64 = (uint64_t)v7;
    }
    if (a1->f0x42_16 < a2) {
        v8 = a1->f0x40_16;
        v9 = (void *)a1->f0x38_64;
        v10 = (void *)sub_144d9c140(4, v1 << 2);
        if (v8 != 0) {
            memcpy(v10, v9, (uint32_t)v8 << 2);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x42_16 = a2;
        a1->f0x38_64 = (uint64_t)v10;
    }
    if (__builtin_expect(!!(a1->f0x52_16 < a2), 0)) {
        sub_145bf66b0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 72)), a2, a1->f0x50_16);
    }
    if (a1->f0x62_16 >= a2) {
        return;
    }
    v11 = a1->f0x60_16;
    v12 = (void *)a1->f0x58_64;
    v13 = (void *)sub_144d9c140(1, v1);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        memcpy(v13, v12, v11);
    }
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x62_16 = a2;
    a1->f0x58_64 = (uint64_t)v13;
    return;
}

void sub_142888df0(struct s_142888df0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25, *v27,
        *v28, *v30, *v31, *v33, *v34, *v36, *v37, *v39, *v40;

    sub_142889fb0(a1);
    sub_142888c40(((struct s_142888c40_0 *)(a1)), a2);
    v1 = (int32_t)a2;
    if (a1->f0x72_16 < a2) {
        v2 = a1->f0x70_16;
        v3 = (void *)a1->f0x68_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x72_16 = a2;
        a1->f0x68_64 = (uint64_t)v4;
    }
    if (a1->f0x82_16 < a2) {
        v5 = a1->f0x80_16;
        v6 = (void *)a1->f0x78_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x82_16 = a2;
        a1->f0x78_64 = (uint64_t)v7;
    }
    if (a1->f0x92_16 < a2) {
        v8 = a1->f0x90_16;
        v9 = (void *)a1->f0x88_64;
        v10 = (void *)sub_144d9c140(4, v1 << 2);
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v10, v9, (uint32_t)v8 << 2);
        }
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x92_16 = a2;
        a1->f0x88_64 = (uint64_t)v10;
    }
    if (a1->f0xa2_16 < a2) {
        v11 = a1->f0xa0_16;
        v12 = (void *)a1->f0x98_64;
        v13 = (void *)sub_144d9c140(4, v1 << 2);
        if (__builtin_expect(!!(v11 != 0), 0)) {
            memcpy(v13, v12, (uint32_t)v11 << 2);
        }
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0xa2_16 = a2;
        a1->f0x98_64 = (uint64_t)v13;
    }
    if (a1->f0xb2_16 < a2) {
        v14 = a1->f0xb0_16;
        v15 = (void *)a1->f0xa8_64;
        v16 = (void *)sub_144d9c140(4, v1 << 2);
        if (__builtin_expect(!!(v14 != 0), 0)) {
            memcpy(v16, v15, (uint32_t)v14 << 2);
        }
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0xb2_16 = a2;
        a1->f0xa8_64 = (uint64_t)v16;
    }
    if (a1->f0xc2_16 < a2) {
        v17 = a1->f0xc0_16;
        v18 = (void *)a1->f0xb8_64;
        v19 = (void *)sub_144d9c140(4, v1 << 2);
        if (__builtin_expect(!!(v17 != 0), 0)) {
            memcpy(v19, v18, (uint32_t)v17 << 2);
        }
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        a1->f0xc2_16 = a2;
        a1->f0xb8_64 = (uint64_t)v19;
    }
    if (a1->f0xd2_16 < a2) {
        v20 = a1->f0xd0_16;
        v21 = (void *)a1->f0xc8_64;
        v22 = (void *)sub_144d9c140(4, v1 << 2);
        if (__builtin_expect(!!(v20 != 0), 0)) {
            memcpy(v22, v21, (uint32_t)v20 << 2);
        }
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        a1->f0xd2_16 = a2;
        a1->f0xc8_64 = (uint64_t)v22;
    }
    if (a1->f0xe2_16 < a2) {
        v23 = a1->f0xe0_16;
        v24 = (void *)a1->f0xd8_64;
        v25 = (void *)sub_144d9c140(4, v1 << 2);
        if (__builtin_expect(!!(v23 != 0), 0)) {
            memcpy(v25, v24, (uint32_t)v23 << 2);
        }
        if (__builtin_expect(!!(v24 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v24)));
        }
        a1->f0xe2_16 = a2;
        a1->f0xd8_64 = (uint64_t)v25;
    }
    if (a1->f0xf2_16 < a2) {
        v26 = a1->f0xf0_16;
        v27 = (void *)a1->f0xe8_64;
        v28 = (void *)sub_144d9c140(4, v1 << 2);
        if (__builtin_expect(!!(v26 != 0), 0)) {
            memcpy(v28, v27, (uint32_t)v26 << 2);
        }
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v27)));
        }
        a1->f0xf2_16 = a2;
        a1->f0xe8_64 = (uint64_t)v28;
    }
    if (a1->f0x102_16 < a2) {
        v29 = a1->f0x100_16;
        v30 = (void *)a1->f0xf8_64;
        v31 = (void *)sub_144d9c140(4, v1 << 2);
        if (__builtin_expect(!!(v29 != 0), 0)) {
            memcpy(v31, v30, (uint32_t)v29 << 2);
        }
        if (__builtin_expect(!!(v30 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v30)));
        }
        a1->f0x102_16 = a2;
        a1->f0xf8_64 = (uint64_t)v31;
    }
    if (a1->f0x112_16 < a2) {
        v32 = a1->f0x110_16;
        v33 = (void *)a1->f0x108_64;
        v34 = (void *)sub_144d9c140(4, v1 << 2);
        if (__builtin_expect(!!(v32 != 0), 0)) {
            memcpy(v34, v33, (uint32_t)v32 << 2);
        }
        if (__builtin_expect(!!(v33 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v33)));
        }
        a1->f0x112_16 = a2;
        a1->f0x108_64 = (uint64_t)v34;
    }
    if (__builtin_expect(!!(a1->f0x122_16 < a2), 1)) {
        v35 = a1->f0x120_16;
        v36 = (void *)a1->f0x118_64;
        v37 = (void *)sub_144d9c140(1, v1);
        if (__builtin_expect(!!(v35 != 0), 0)) {
            memcpy(v37, v36, v35);
        }
        if (__builtin_expect(!!(v36 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v36)));
        }
        a1->f0x122_16 = a2;
        a1->f0x118_64 = (uint64_t)v37;
    }
    if (__builtin_expect(!!(a1->f0x132_16 >= a2), 0)) {
        return;
    }
    v38 = a1->f0x130_16;
    v39 = (void *)a1->f0x128_64;
    v40 = (void *)sub_144d9c140(4, v1 << 2);
    if (__builtin_expect(!!(v38 != 0), 0)) {
        memcpy(v40, v39, (uint32_t)v38 << 2);
    }
    if (__builtin_expect(!!(v39 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    a1->f0x132_16 = a2;
    a1->f0x128_64 = (uint64_t)v40;
    return;
}

void sub_142889450(struct s_142889450_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5, v8, v11, v14, v17, v20, v23;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25;

    sub_142889e70(a1);
    sub_142888c40(((struct s_142888c40_0 *)(a1)), a2);
    v1 = (int32_t)a2;
    if (a1->f0x72_16 < a2) {
        v2 = a1->f0x70_16;
        v3 = (void *)a1->f0x68_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x72_16 = a2;
        a1->f0x68_64 = (uint64_t)v4;
    }
    if (a1->f0x82_16 < a2) {
        v5 = a1->f0x80_16;
        v6 = (void *)a1->f0x78_64;
        v7 = (void *)sub_144d9c140(4, v1 << 2);
        if (v5 != 0) {
            memcpy(v7, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x82_16 = a2;
        a1->f0x78_64 = (uint64_t)v7;
    }
    if (a1->f0x92_16 < a2) {
        v8 = a1->f0x90_16;
        v9 = (void *)a1->f0x88_64;
        v10 = (void *)sub_144d9c140(1, v1);
        if (__builtin_expect(!!(v8 != 0), 0)) {
            if (v8 == 16) {
                *(uint128_u *)v10 = *(uint128_u *)v9;
                goto L_b45;
            }
            if (v8 == 32) {
                *(v256_u *)v10 = *(v256_u *)v9;
                goto L_b45;
            }
            memcpy(v10, v9, v8);
        }
        if (__builtin_expect(!!(v9 != NULL), 0)) {
        L_b45:
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x92_16 = a2;
        a1->f0x88_64 = (uint64_t)v10;
    }
    if (a1->f0xa2_16 < a2) {
        v11 = a1->f0xa0_16;
        v12 = (void *)a1->f0x98_64;
        v13 = (void *)sub_144d9c140(4, v1 << 2);
        if (v11 != 0) {
            memcpy(v13, v12, (uint32_t)v11 << 2);
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0xa2_16 = a2;
        a1->f0x98_64 = (uint64_t)v13;
    }
    if (a1->f0xb2_16 < a2) {
        v14 = a1->f0xb0_16;
        v15 = (void *)a1->f0xa8_64;
        v16 = (void *)sub_144d9c140(4, v1 << 2);
        if (v14 != 0) {
            memcpy(v16, v15, (uint32_t)v14 << 2);
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        a1->f0xb2_16 = a2;
        a1->f0xa8_64 = (uint64_t)v16;
    }
    if (a1->f0xc2_16 < a2) {
        v17 = a1->f0xc0_16;
        v18 = (void *)a1->f0xb8_64;
        v19 = (void *)sub_144d9c140(1, v1);
        if (v17 != 0) {
            memcpy(v19, v18, v17);
        }
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        a1->f0xc2_16 = a2;
        a1->f0xb8_64 = (uint64_t)v19;
    }
    if (a1->f0xd2_16 < a2) {
        v20 = a1->f0xd0_16;
        v21 = (void *)a1->f0xc8_64;
        v22 = (void *)sub_144d9c140(1, v1);
        if (v20 != 0) {
            memcpy(v22, v21, v20);
        }
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        a1->f0xd2_16 = a2;
        a1->f0xc8_64 = (uint64_t)v22;
    }
    if (a1->f0xe2_16 >= a2) {
        return;
    }
    v23 = a1->f0xe0_16;
    v24 = (void *)a1->f0xd8_64;
    v25 = (void *)sub_144d9c140(1, v1);
    if (v23 != 0) {
        memcpy(v25, v24, v23);
    }
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    a1->f0xe2_16 = a2;
    a1->f0xd8_64 = (uint64_t)v25;
    return;
}

void sub_1428897e0(struct s_1428897e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3;

    sub_142889e40(a1);
    sub_142888c40(((struct s_142888c40_0 *)(a1)), a2);
    if (a1->f0x72_16 >= a2) {
        return;
    }
    v1 = a1->f0x70_16;
    v2 = (void *)a1->f0x68_64;
    v3 = (void *)sub_144d9c140(4, (int64_t)(int32_t)a2 << 2);
    if (v1 != 0) {
        memcpy(v3, v2, (uint32_t)v1 << 2);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x72_16 = a2;
    a1->f0x68_64 = (uint64_t)v3;
    return;
}

void sub_142889860(struct s_142889860_0 *a1, uint32_t a2)
{
    sub_142889d20(a1);
    sub_142888c40(((struct s_142888c40_0 *)(a1)), a2);
    if (a1->f0x72_16 >= a2) {
        return;
    }
    sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)a1)) + 104)), a2, a1->f0x70_16); return;
}

void sub_1428898b0(struct s_1428898b0_0 *a1)
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x3e0_64;
    v2 = a1->f0x3e8_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x3e0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x3e0_64 = 0;
    a1->f0x3e8_32 = 0;
    return;
}

void sub_142889930(struct s_142889930_0 *a1, struct s_142889930_1 *a2, uint32_t a3)
{
    uint16_t v1, v4, v6, v9, v12, v15;
    uint64_t v2, v13;
    void *v3, *v5, *v8, *v11, *v14, *v17;
    uint32_t v7, v10;
    uint8_t v16;

    v2 = a2->f0x8_64;
    v3 = (void *)a1->f0x8_64;
    v1 = a1->f0x10_16;
    a1->f0x10_16 = v1 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)v1 << 3)) = v2;
    v5 = (void *)a1->f0x18_64;
    v4 = a1->f0x20_16;
    a1->f0x20_16 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2)) = a3;
    v7 = a2->f0x18_32;
    v8 = (void *)a1->f0x28_64;
    v6 = a1->f0x30_16;
    a1->f0x30_16 = v6 + 1;
    *(uint32_u *)(((char *)(v8)) + ((uint64_t)v6 << 2)) = v7;
    v10 = a2->f0x1c_32;
    v11 = (void *)a1->f0x38_64;
    v9 = a1->f0x40_16;
    a1->f0x40_16 = v9 + 1;
    *(uint32_u *)(((char *)(v11)) + ((uint64_t)v9 << 2)) = v10;
    v13 = a2->f0x20_64;
    v14 = (void *)a1->f0x48_64;
    v12 = a1->f0x50_16;
    a1->f0x50_16 = v12 + 1;
    *(uint64_u *)(((char *)(v14)) + ((uint64_t)v12 << 3)) = v13;
    v16 = a2->f0x28_8;
    v17 = (void *)a1->f0x58_64;
    v15 = a1->f0x60_16;
    a1->f0x60_16 = v15 + 1;
    *(uint8_t *)(((char *)(v17)) + v15) = v16;
    return;
}

void sub_1428899d0(struct s_1428899d0_0 *a1, struct s_1428899d0_1 *a2, uint32_t a3)
{
    uint16_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37;
    uint32_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v38;
    void *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39;
    uint8_t v35;

    sub_142889930(((struct s_142888c40_0 *)(a1)), ((struct s_142889930_1 *)(a2)), a3);
    v2 = a2->f0x30_32;
    v3 = (void *)a1->f0x68_64;
    v1 = a1->f0x70_16;
    a1->f0x70_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    v5 = a2->f0x34_32;
    v6 = (void *)a1->f0x78_64;
    v4 = a1->f0x80_16;
    a1->f0x80_16 = v4 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)v4 << 2)) = v5;
    v8 = a2->f0x38_32;
    v9 = (void *)a1->f0x88_64;
    v7 = a1->f0x90_16;
    a1->f0x90_16 = v7 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)v7 << 2)) = v8;
    v11 = a2->f0x3c_32;
    v12 = (void *)a1->f0x98_64;
    v10 = a1->f0xa0_16;
    a1->f0xa0_16 = v10 + 1;
    *(uint32_u *)(((char *)(v12)) + ((uint64_t)v10 << 2)) = v11;
    v14 = a2->f0x40_32;
    v15 = (void *)a1->f0xa8_64;
    v13 = a1->f0xb0_16;
    a1->f0xb0_16 = v13 + 1;
    *(uint32_u *)(((char *)(v15)) + ((uint64_t)v13 << 2)) = v14;
    v17 = a2->f0x44_32;
    v18 = (void *)a1->f0xb8_64;
    v16 = a1->f0xc0_16;
    a1->f0xc0_16 = v16 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)v16 << 2)) = v17;
    v20 = a2->f0x48_32;
    v21 = (void *)a1->f0xc8_64;
    v19 = a1->f0xd0_16;
    a1->f0xd0_16 = v19 + 1;
    *(uint32_u *)(((char *)(v21)) + ((uint64_t)v19 << 2)) = v20;
    v23 = a2->f0x4c_32;
    v24 = (void *)a1->f0xd8_64;
    v22 = a1->f0xe0_16;
    a1->f0xe0_16 = v22 + 1;
    *(uint32_u *)(((char *)(v24)) + ((uint64_t)v22 << 2)) = v23;
    v26 = a2->f0x50_32;
    v27 = (void *)a1->f0xe8_64;
    v25 = a1->f0xf0_16;
    a1->f0xf0_16 = v25 + 1;
    *(uint32_u *)(((char *)(v27)) + ((uint64_t)v25 << 2)) = v26;
    v29 = a2->f0x54_32;
    v30 = (void *)a1->f0xf8_64;
    v28 = a1->f0x100_16;
    a1->f0x100_16 = v28 + 1;
    *(uint32_u *)(((char *)(v30)) + ((uint64_t)v28 << 2)) = v29;
    v32 = a2->f0x58_32;
    v33 = (void *)a1->f0x108_64;
    v31 = a1->f0x110_16;
    a1->f0x110_16 = v31 + 1;
    *(uint32_u *)(((char *)(v33)) + ((uint64_t)v31 << 2)) = v32;
    v35 = a2->f0x5c_8;
    v36 = (void *)a1->f0x118_64;
    v34 = a1->f0x120_16;
    a1->f0x120_16 = v34 + 1;
    *(uint8_t *)(((char *)(v36)) + v34) = v35;
    v38 = a2->f0x60_32;
    v39 = (void *)a1->f0x128_64;
    v37 = a1->f0x130_16;
    a1->f0x130_16 = v37 + 1;
    *(uint32_u *)(((char *)(v39)) + ((uint64_t)v37 << 2)) = v38;
    return;
}

void sub_142889b80(struct s_142889b80_0 *a1, struct s_142889b80_1 *a2, uint32_t a3)
{
    uint16_t v1, v4, v7, v10, v13, v16, v19, v22;
    uint32_t v2, v5, v11, v14;
    void *v3, *v6, *v8, *v12, *v15, *v18, *v21, *v24;
    float v9;
    uint8_t v17, v20, v23;

    sub_142889930(((struct s_142888c40_0 *)(a1)), ((struct s_142889930_1 *)(a2)), a3);
    v2 = a2->f0x30_32;
    v3 = (void *)a1->f0x68_64;
    v1 = a1->f0x70_16;
    a1->f0x70_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    v5 = a2->f0x34_32;
    v6 = (void *)a1->f0x78_64;
    v4 = a1->f0x80_16;
    a1->f0x80_16 = v4 + 1;
    *(uint32_u *)(((char *)(v6)) + ((uint64_t)v4 << 2)) = v5;
    v7 = a1->f0x90_16;
    v8 = (void *)a1->f0x88_64;
    v9 = a2->f0x3c_f32 * 255.0f;
    a1->f0x90_16 = v7 + 1;
    *(uint8_t *)(((char *)(v8)) + v7) = f32_to_i32_trunc(v9);
    v11 = a2->f0x44_32;
    v12 = (void *)a1->f0x98_64;
    v10 = a1->f0xa0_16;
    a1->f0xa0_16 = v10 + 1;
    *(uint32_u *)(((char *)(v12)) + ((uint64_t)v10 << 2)) = v11;
    v14 = a2->f0x48_32;
    v15 = (void *)a1->f0xa8_64;
    v13 = a1->f0xb0_16;
    a1->f0xb0_16 = v13 + 1;
    *(uint32_u *)(((char *)(v15)) + ((uint64_t)v13 << 2)) = v14;
    v17 = a2->f0x4c_8;
    v18 = (void *)a1->f0xb8_64;
    v16 = a1->f0xc0_16;
    a1->f0xc0_16 = v16 + 1;
    *(uint8_t *)(((char *)(v18)) + v16) = v17;
    v20 = a2->f0x4d_8;
    v21 = (void *)a1->f0xc8_64;
    v19 = a1->f0xd0_16;
    a1->f0xd0_16 = v19 + 1;
    *(uint8_t *)(((char *)(v21)) + v19) = v20;
    v23 = a2->f0x4e_8;
    v24 = (void *)a1->f0xd8_64;
    v22 = a1->f0xe0_16;
    a1->f0xe0_16 = v22 + 1;
    *(uint8_t *)(((char *)(v24)) + v22) = v23;
    return;
}

void sub_142889ca0(struct s_142889ca0_0 *a1, struct s_142889ca0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;

    sub_142889930(((struct s_142888c40_0 *)(a1)), ((struct s_142889930_1 *)(a2)), a3);
    v2 = a2->f0x30_32;
    v3 = (void *)a1->f0x68_64;
    v1 = a1->f0x70_16;
    a1->f0x70_16 = v1 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)v1 << 2)) = v2;
    return;
}

void sub_142889cd0(struct s_142889cd0_0 *a1, struct s_142889930_1 *a2, uint32_t a3)
{
    uint16_t v1;

    sub_142889930(((struct s_142888c40_0 *)(a1)), a2, a3);
    v1 = a1->f0x70_16;
    a1->f0x70_16 = v1 + 1;
    sub_14079e350(((struct s_140008d40_0 *)(((uint32_t)v1 << 4) + a1->f0x68_64)), ((char *)((void *)a2)) + 48); return;
}

int32_t sub_142889d10(uint32_t a1, uint32_t a2)
{
    return (a2 << 4) + (a1 & 0xf);
}

void sub_142889d20(struct s_142889d20_0 *a1)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4;

    sub_142889d80(((struct s_142888c40_0 *)(a1)));
    v1 = a1->f0x72_16;
    v2 = (struct s_1403c9020_0 *)a1->f0x68_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint32_t)v1 << 4;
        do {
            sub_1403c9020(v3);
            v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 16));
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    return;
}

void sub_142889d80(struct s_142889d80_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v4 = a1->f0x38_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    v5 = a1->f0x48_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    v6 = a1->f0x58_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    return;
}

void sub_142889e40(struct s_142889e40_0 *a1)
{
    uint64_t v1;

    sub_142889d80(((struct s_142888c40_0 *)(a1)));
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    return;
}

void sub_142889e70(struct s_142889e70_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    sub_142889d80(((struct s_142888c40_0 *)(a1)));
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    v2 = a1->f0x78_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    v3 = a1->f0x88_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    v4 = a1->f0x98_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    v5 = a1->f0xa8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    v6 = a1->f0xb8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    v7 = a1->f0xc8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    v8 = a1->f0xd8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    return;
}

void sub_142889fb0(struct s_142889fb0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    sub_142889d80(((struct s_142888c40_0 *)(a1)));
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    v2 = a1->f0x78_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    v3 = a1->f0x88_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    v4 = a1->f0x98_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    v5 = a1->f0xa8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    v6 = a1->f0xb8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    v7 = a1->f0xc8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    v8 = a1->f0xd8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    v9 = a1->f0xe8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    v10 = a1->f0xf8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    v11 = a1->f0x108_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x108_64 = 0;
    a1->f0x110_32 = 0;
    v12 = a1->f0x118_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    v13 = a1->f0x128_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    return;
}

void class_1462fad40::dtor()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1462fad40_vtbl *)((void *)&g_1462fad40));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 16;
        v3 = (uint64_t)v1 * 1096;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 1096;
            v3 = v3 - 1096;
        } while (v3 != 0);
    }
    this->f0x8_64 = 21;
    return;
}

struct class_1462fad90 *sub_14288a210(void)
{
    struct class_1462fad90 *v1;

    v1 = (struct class_1462fad90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1096, 8);
    if (v1 != NULL) {
        ((struct class_1462fad90 *)(v1))->ctor();
    }
    return v1;
}

void sub_14288a240(uint64_t a1, struct class_1462fad90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fad90 *)(a2))->ctor(); return;
}

struct class_1462fad90 *class_1462fad90::ctor()
{
    this->vt = ((struct class_1462fad90_vtbl *)((void *)&g_1462fad90));
    this->f0x8_32 = 0xffffffff;
    this->f0x10_64 = (uint64_t)&g_1462fbfb0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    this->f0x78_64 = (uint64_t)&g_1462fbfd0;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    this->f0x158_32 = 0;
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_32 = 0;
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    this->f0x1b0_64 = (uint64_t)&g_1462fbff0;
    this->f0x218_64 = 0;
    this->f0x220_32 = 0;
    this->f0x228_64 = 0;
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    this->f0x240_32 = 0;
    this->f0x248_64 = 0;
    this->f0x250_32 = 0;
    this->f0x258_64 = 0;
    this->f0x260_32 = 0;
    this->f0x268_64 = 0;
    this->f0x270_32 = 0;
    this->f0x278_64 = 0;
    this->f0x280_32 = 0;
    this->f0x288_64 = 0;
    this->f0x290_32 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_32 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_32 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_32 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_32 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_32 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_32 = 0;
    this->f0x298_64 = (uint64_t)&g_1462fc010;
    this->f0x300_64 = 0;
    this->f0x308_32 = 0;
    this->f0x318_64 = 0;
    this->f0x320_32 = 0;
    this->f0x328_64 = 0;
    this->f0x330_32 = 0;
    this->f0x338_64 = 0;
    this->f0x340_32 = 0;
    this->f0x348_64 = 0;
    this->f0x350_32 = 0;
    this->f0x358_64 = 0;
    this->f0x360_32 = 0;
    this->f0x368_64 = 0;
    this->f0x370_32 = 0;
    this->f0x310_64 = (uint64_t)&g_1462fc030;
    this->f0x378_64 = 0;
    this->f0x380_32 = 0;
    this->f0x388_64 = 0;
    this->f0x390_32 = 0;
    this->f0x398_64 = 0;
    this->f0x3a0_32 = 0;
    this->f0x3a8_64 = (uint64_t)&g_1462fc048;
    this->f0x3b0_64 = 0;
    this->f0x3b8_32 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3c8_32 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = 0;
    this->f0x3e8_32 = 0;
    this->f0x430_64 = 0;
    this->f0x438_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1028) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1008) = v256(0, 0, 0, 0);
    this->f0x428_8 = 1;
    return this;
}

struct class_1462fc048 *class_1462fc048::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1462fc048_vtbl *)((void *)&g_1462fc048));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_1462fc048__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146930ca0));
}

struct class_1462fc030 *class_1462fc030::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1462fc030_vtbl *)((void *)&g_1462fc030));
    v1 = this->f0x72_16;
    if (v1 != 0) {
        v2 = this->f0x68_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v4)));
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

int8_t class_1462fc030::vf1(uint32_t a2, struct s_1408f87b0_35 *a3)
{
    uint64_t v1, v2;
    uint64_t local_68;

    local_68 = (uint64_t)&g_14655d070;
    sub_1408fa010(&local_68, ((void *)("UNNAMED_CHARACTER")));
    v1 = this->f0x68_64 + ((uint64_t)a2 << 4);
    v2 = *(uint64_u *)v1;
    sub_1408fa010(&local_68, ((void *)(*(int8_t *)(v1 + 15) < 0 ? v1 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb))));
    sub_142ee3f70(a3, ((uint64_t)(&local_68)));
    return 1;
}

struct class_14659e650 *class_1462fc030__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469324c0));
}

void class_1462fbfb0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_1462fbfb0_vtbl *)((void *)&g_1462fbfb0));
    if (this->f0x62_16 != 0) {
        v1 = this->f0x58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x52_16 != 0) {
        v2 = this->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x42_16 != 0) {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x32_16 != 0) {
        v4 = this->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x22_16 != 0) {
        v5 = this->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x12_16 != 0) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_1462fc010 *class_1462fc010::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1462fc010_vtbl *)((void *)&g_1462fc010));
    if (this->f0x72_16 != 0) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

int8_t class_1462fc010::vf1(uint32_t a2, struct s_1408f87b0_35 *a3)
{
    uint8_t local_30[16];

    ((struct class_146396800 *)((struct class_146396800 *)local_30))->ctor();
    *(uint32_u *)&local_30[12] = *(uint32_u *)(this->f0x68_64 + ((uint64_t)a2 << 2));
    sub_142ee3f70(a3, ((uint64_t)(local_30)));
    return 1;
}

struct class_14659e650 *class_1462fc010__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146932188));
}

struct class_1462fbff0 *class_1462fbff0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

int8_t class_1462fbff0::vf1(uint32_t a2, struct s_1408f87b0_35 *a3)
{
    uint64_t v1, v2;
    uint8_t v3, v4;
    uint8_t local_40[30];

    ((struct class_146396a20 *)((struct class_146396a20 *)local_40))->ctor();
    v1 = a2;
    v2 = v1 << 2;
    *(uint32_u *)&local_40[8] = *(uint32_u *)(this->f0x78_64 + v2);
    *(uint32_u *)&local_40[12] = *(uint32_u *)(this->f0x68_64 + v2);
    *(uint32_u *)&local_40[16] = *(uint32_u *)(this->f0x98_64 + v2);
    *(uint32_u *)&local_40[20] = *(uint32_u *)(this->f0xa8_64 + v2);
    *(uint8_t *)&local_40[28] = *(uint8_t *)(this->f0x88_64 + v1);
    v3 = (*(uint8_t *)&local_40[29] & 0xfe) | *(uint8_t *)(this->f0xb8_64 + v1);
    *(uint8_t *)&local_40[29] = v3;
    v4 = (v3 & 0xfb) | (*(uint8_t *)(this->f0xc8_64 + v1) << 2);
    *(uint8_t *)&local_40[29] = v4;
    *(uint8_t *)&local_40[29] = (v4 & 0xfd) | (*(uint8_t *)(this->f0xd8_64 + v1) << 1);
    sub_142ee3f70(a3, ((uint64_t)(local_40)));
    return 1;
}

struct class_14659e650 *class_1462fbff0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146931e30));
}

void class_1462fbff0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    this->vt = ((struct class_1462fbff0_vtbl *)((void *)&g_1462fbff0));
    if (this->f0xe2_16 != 0) {
        v1 = this->f0xd8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0xd2_16 != 0) {
        v2 = this->f0xc8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0xc2_16 != 0) {
        v3 = this->f0xb8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0xb2_16 != 0) {
        v4 = this->f0xa8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0xa2_16 != 0) {
        v5 = this->f0x98_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x92_16 != 0) {
        v6 = this->f0x88_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x82_16 != 0) {
        v7 = this->f0x78_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x72_16 != 0) {
        v8 = this->f0x68_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)this))->dtor(); return;
}

struct class_1462fbfd0 *class_1462fbfd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_1462fbfd0::vf1(uint32_t a2, struct s_1408f87b0_35 *a3)
{
    uint64_t v1, v2;
    uint8_t local_40[57];

    *(ptr_u *)local_40 = (void *)&g_14655d0b0;
    v1 = a2;
    v2 = v1 << 2;
    *(uint32_u *)&local_40[8] = *(uint32_u *)(this->f0x68_64 + v2);
    *(uint32_u *)&local_40[12] = *(uint32_u *)(this->f0x78_64 + v2);
    *(uint32_u *)&local_40[20] = *(uint32_u *)(this->f0x88_64 + v2);
    *(uint32_u *)&local_40[24] = *(uint32_u *)(this->f0x98_64 + v2);
    *(uint32_u *)&local_40[28] = *(uint32_u *)(this->f0xa8_64 + v2);
    *(uint32_u *)&local_40[32] = *(uint32_u *)(this->f0xb8_64 + v2);
    *(uint32_u *)&local_40[36] = *(uint32_u *)(this->f0xc8_64 + v2);
    *(uint32_u *)&local_40[16] = *(uint32_u *)(this->f0xd8_64 + v2);
    *(uint32_u *)&local_40[40] = *(uint32_u *)(this->f0xe8_64 + v2);
    *(uint32_u *)&local_40[44] = *(uint32_u *)(this->f0xf8_64 + v2);
    *(uint32_u *)&local_40[48] = *(uint32_u *)(this->f0x108_64 + v2);
    *(uint8_t *)&local_40[56] = *(uint8_t *)(this->f0x118_64 + v1);
    *(uint32_u *)&local_40[52] = *(uint32_u *)(this->f0x128_64 + v2);
    sub_142ee3f70(a3, ((uint64_t)(local_40)));
    return 1;
}

struct class_14659e650 *class_1462fbfd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469317c0));
}

void class_1462fbfd0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    this->vt = ((struct class_1462fbfd0_vtbl *)((void *)&g_1462fbfd0));
    if (this->f0x132_16 != 0) {
        v1 = this->f0x128_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x122_16 != 0) {
        v2 = this->f0x118_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x112_16 != 0) {
        v3 = this->f0x108_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x102_16 != 0) {
        v4 = this->f0xf8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0xf2_16 != 0) {
        v5 = this->f0xe8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0xe2_16 != 0) {
        v6 = this->f0xd8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0xd2_16 != 0) {
        v7 = this->f0xc8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0xc2_16 != 0) {
        v8 = this->f0xb8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0xb2_16 != 0) {
        v9 = this->f0xa8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0xa2_16 != 0) {
        v10 = this->f0x98_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x92_16 != 0) {
        v11 = this->f0x88_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x82_16 != 0) {
        v12 = this->f0x78_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (this->f0x72_16 != 0) {
        v13 = this->f0x68_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)this))->dtor(); return;
}

struct class_1462fbfb0 *class_1462fbfb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct class_14659e650 *class_1462fbfb0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146930f60));
}

struct class_1462fad90 *class_1462fad90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_1462fad90::vf1()
{
    struct class_1462fad90 *self = this;
    uint32_t v1, v49, v50, v51, v54, v60;
    struct s_14288ad90_32 *v2;
    uint64_t v3, v6, v9, v10, v11, v13, v14, v15, v30, v31, v32, v34, v35, v45, v46, v52, v56, v57, v58,
        v59, v63, v68;
    uint16_t v4, v23, v24, v25, v26, v64;
    bool v5, v55;
    v256_t v7, v8, v12, v16, v17, v18, v19, v20, v22, v28, v29, v33, v37, v38, v39, v40, v41, v43;
    uint128_t v21, v42;
    void *v27, *v36, *v44, *v47, *v48, *v65, *v66;
    struct s_14288ad90_33 *v53;
    struct s_14288ad90_34 *v61;
    uint8_t v62;
    struct s_14288bb70_2 *v67;
    uint64_t local_a8;
    uint64_t local_a0;

    v1 = self->f0x8_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14288ad90_32 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1);
    v3 = self->f0x3d0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x3d0_64 = 0;
    self->f0x3d8_32 = 0;
    v4 = v2->f0x3a8_16;
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else {
        local_a8 = (uint64_t)&self->f0x3d0_64;
        local_a0 = (uint64_t)&v2->f0x3a0_64;
        v6 = sub_144d9c140(4, (uint64_t)v4 << 2);
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = v_eq32x8(v7, v7);
        v9 = (uint64_t)v4 + 0x3fffffffffffffff;
        v10 = v9 & 0x3fffffffffffffff;
        v11 = v10 - ((uint32_t)v9 & 7) + 8;
        v12 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = v6 + v13;
            v13 = v13 + 32;
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v15 + 24), (uint128_t)(v15 + 28), 0, 2), v_shuffle64x2((uint128_t)(v15 + 16), (uint128_t)(v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v15 + 8), (uint128_t)(v15 + 12), 0, 2), v_shuffle64x2((uint128_t)v15, (uint128_t)(v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v8);
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v8);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v14,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
            v14 = v14 + 8;
        } while (v11 != v14);
        self->f0x3da_16 = v4;
        self->f0x3d0_64 = v6;
    }
    if (__builtin_expect(!!((void *)&self->f0x3d0_64 != &v2->f0x3a0_64), 1)) {
        v23 = self->f0x3d8_16;
        v24 = v2->f0x3a8_16;
        if (((v6 == 0) | v5 | (v23 == v24)) != 0) {
            v25 = v23;
            v26 = v24;
        } else {
            sub_144d9c130(v6);
            v25 = self->f0x3d8_16;
            v26 = v2->f0x3a8_16;
        }
        if (v25 != v26) {
            self->f0x3d8_16 = v26;
            self->f0x3da_16 = v26;
            if (v26 == 0) {
                self->f0x3d0_64 = 0;
                goto L_b22;
            }
            v27 = (void *)sub_144d9c140(4, (uint32_t)v26 << 2);
            v28 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v29 = v_eq32x8(v28, v28);
            v30 = (uint64_t)v26 + 0x3fffffffffffffff;
            v31 = v30 & 0x3fffffffffffffff;
            v32 = v31 - ((uint32_t)v30 & 7) + 8;
            v33 = or256(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v34 = 0;
            v35 = 0;
            do {
                v36 = ((char *)(v27)) + v34;
                v34 = v34 + 32;
                v37 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
                v38 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 24), (uint128_t)((uint64_t)v36 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v36 + 16), (uint128_t)((uint64_t)v36 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 8), (uint128_t)((uint64_t)v36 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)((uint64_t)v36 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v29);
                v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
                v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v29);
                v42 = (((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39)));
                v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v27,   v35,   0,   trunc128_256(v43),   0,   extract128_256(v43, 128));
                v35 = v35 + 8;
            } while (v32 != v35);
            self->f0x3d0_64 = (uint64_t)v27;
            v26 = self->f0x3d8_16;
        } else {
            v27 = (void *)self->f0x3d0_64;
        }
        if (v26 != 0) {
            v44 = (void *)v2->f0x3a0_64;
            v45 = (uint32_t)v26 << 2;
            v46 = 0;
            do {
                *(uint32_u *)(((char *)(v27)) + v46) = *(uint32_u *)(((char *)(v44)) + v46);
                v46 = v46 + 4;
            } while (v45 != v46);
        }
    }
L_b22:
    v47 = ((char *)((void *)self)) + 936;
    sub_14288ba20(((struct s_14288ba20_0 *)(v47)));
    sub_14288ba70(((struct s_14288ba20_0 *)(v47)), v2->f0x504_32);
    v48 = (void *)v2->f0x508_64;
    v49 = v2->f0x500_32 << 4;
    if (v49 == 0) {
        v50 = 0;
    } else {
        v50 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)(v50 >> 4) * 144 + (v50 & 0xf)))) break;
            v51 = v50 + 1;
            if (v49 == v51) {
                v50 = v49;
                break;
            }
            v50 = v51;
        }
    }
    v52 = (uint64_t)(v50 >> 4) * 144 + ((uint64_t)(v50 & 0xf) << 3);
    if (v52 != (uint64_t)v49 * 9) {
        v53 = ((struct s_140005030_32 *)(((char *)(v48)) + (v52 + 16)));
        do {
            sub_14288bb40(((struct s_14288ba20_0 *)(v47)), v53->f0x0_32, v53->f0x4_32);
            if (v50 == v49) {
                v54 = v49;
                goto continue_b38;
            }
            v54 = v50 + 1;
            for (;;) {
                v55 = v54 == v49;
                if (v54 >= v49) {
                    if (v55) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)(v54 >> 4) * 144 + (v54 & 0xf)))) goto continue_b38;
                v54 = v54 + 1;
            }
            v54 = v49;
        continue_b38:
            v56 = (uint64_t)(v54 >> 4) * 144 + (uint64_t)v48 + ((uint64_t)(v54 & 0xf) << 3);
            v53 = (struct s_14288ad90_33 *)(v56 + 16);
            v50 = v54;
        } while (v56 != (uint64_t)(v2->f0x500_32 & 0xfffffff) * 144 + v2->f0x508_64);
    }
    v57 = self->f0x3e0_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    self->f0x3e0_64 = 0;
    self->f0x3e8_32 = 0;
    v58 = VCALL(v2, 1)(v2);
    v59 = sub_1413f4a10((uint32_t)v58);
    v60 = v2->f0xc_32;
    v61 = (struct s_14288ad90_34 *)v2->f0x10_64;
    v62 = (v60 != 0xdea71bfa) & (uint8_t)v59;
    v63 = sub_140129290(v61, v62 != 0 ? v60 : 0xa1212100);
    if ((uint32_t)v63 > self->f0x3ea_16) {
        v64 = self->f0x3e8_16;
        v65 = (void *)self->f0x3e0_64;
        v66 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v63 << 3);
        memcpy(v66, v65, (uint32_t)v64 << 3);
        if (v65 != NULL) {
            sub_144d9c130(((uint64_t)(v65)));
        }
        self->f0x3ea_16 = v63;
        self->f0x3e0_64 = (uint64_t)v66;
        v61 = (struct s_14288ad90_34 *)v2->f0x10_64;
    }
    v67 = (struct s_14288bb70_2 *)v61->f0x70_64;
    if (v67 != NULL) {
        self->sub_14288bb70(v2, v67, 1, v62);
    }
    if (self->f0x3e8_16 == 0) {
        v68 = self->f0x3e0_64;
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
        self->f0x3e0_64 = 0;
        self->f0x3e8_32 = 0;
    }
    return;
}

void class_1462fad90::vf2()
{
    int32_t v1, v10, v14, v17;
    struct s_14288b410_32 *v2;
    int16_t v3, v7, v18;
    void *v4, *v5, *v19, *v22;
    struct s_14288b410_33 *v6;
    int64_t v8, v9, v13, v15;
    struct s_14288b410_34 *v11;
    uint64_t v12, v20, v21, v23, v24;
    struct s_14288b410_35 *v16;
    uint32_t local_110;
    uint8_t local_10c[36];
    uint8_t local_e8[41];
    uint8_t local_b8[16];
    uint8_t local_a8[104];

    v1 = this->f0x8_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14288b410_32 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1);
    v3 = this->f0x390_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x388_64;
        *(ptr_u *)&local_10c[28] = ((char *)((void *)this)) + 784;
        *(ptr_u *)&local_10c[20] = ((char *)((void *)this)) + 664;
        *(ptr_u *)&local_10c[12] = ((char *)((void *)this)) + 432;
        *(ptr_u *)&local_10c[4] = ((char *)((void *)this)) + 120;
        v5 = ((char *)(v4)) + ((uint64_t)v3 << 2);
        do {
            *(ptr_u *)local_e8 = (void *)&g_146397240;
            *(uint8_t *)&local_e8[40] = 0;
            *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
            if ((uint8_t)this->sub_14288b730(*(uint32_u *)v4, ((struct class_146397240 *)(local_e8))) == 0) goto continue_b27;
            sub_142ee02c0(((struct s_1405f0ff0_0 *)(local_b8)), *(uint64_u *)&local_e8[8]);
            v6 = (struct s_14288b410_33 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), *(uint32_u *)&local_e8[24]);
            if (v6 == NULL) goto continue_b27;
            v7 = v6->f0x48_16;
            if (v7 == 0) {
                v8 = *(uint64_u *)&local_e8[32];
                v9 = (v8 >> 63) & v8;
            } else {
                v10 = *(uint32_u *)&local_e8[28];
                v11 = (struct s_14288b410_34 *)v6->f0x40_64;
                v12 = v7;
                v13 = 0;
                for (;;) {
                    v14 = v11->f0x8_32;
                    if (v14 == 0xd7e2d44a) {
                        v13 = v11->f0x0_64;
                    }
                    if (v14 == v10) {
                        v13 = v11->f0x0_64;
                        break;
                    }
                    if (v12 == 1) break;
                    v11 = ((struct s_14001b020_1 *)(((char *)((void *)v11)) + 16));
                    v12 = v12 - 1;
                }
                v15 = *(uint64_u *)&local_e8[32];
                v9 = v13 == -1 ? v15 : (v15 < v13 ? v15 : v13);
            }
            *(uint64_u *)&local_e8[32] = v9;
            v16 = (struct s_14288b410_35 *)v6->f0x0_64;
            if (v16 != NULL && v16->f0x30_16 == 0) {
                if (sub_145416470(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((struct s_1401eb240_34 *)(local_b8))) != 0) goto continue_b27;
            }
            if (sub_145416470(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((struct s_1401eb240_34 *)(local_b8))) != 0) goto continue_b27;
            sub_142ee3e60(((struct s_142ee3e60_0 *)(local_a8)), ((struct s_14288ce20_33 *)(local_e8)));
            *(uint32_u *)local_10c = 1;
            local_110 = 0;
            sub_14288b980(*(uint32_u *)v4, local_10c, &local_110);
            v17 = *(uint32_u *)local_10c - 1;
            if (v17 > 4) {
                sub_144fa9910(((struct s_1408fa190_0 *)(local_a8)));
            } else {
                switch ((uint64_t)v17) {
                case 0:
                    break;
                case 1:
                    ((struct class_1462fbfd0 *)((struct class_1462fbfd0 *)*(uint64_u *)&local_10c[4]))->vf1(local_110, ((struct s_1408f87b0_35 *)(local_a8)));
                    break;
                case 2:
                    ((struct class_1462fbff0 *)((struct class_1462fbff0 *)*(uint64_u *)&local_10c[12]))->vf1(local_110, ((struct s_1408f87b0_35 *)(local_a8)));
                    break;
                case 3:
                    ((struct class_1462fc010 *)((struct class_1462fc010 *)*(uint64_u *)&local_10c[20]))->vf1(local_110, ((struct s_1408f87b0_35 *)(local_a8)));
                    break;
                case 4:
                    ((struct class_1462fc030 *)((struct class_1462fc030 *)*(uint64_u *)&local_10c[28]))->vf1(local_110, ((struct s_1408f87b0_35 *)(local_a8)));
                    break;
                default:
                    __unreachable();
                }
                sub_140cee0b0(((struct s_1404dd080_0 *)(v2->f0x10_64)), v2, &g_14ab3cd80, ((struct s_140cee0b0_3 *)(local_a8)));
                sub_144fa9910(((struct s_1408fa190_0 *)(local_a8)));
            }
        continue_b27:
            v4 = ((char *)(v4)) + 4;
        } while (v4 != v5);
    }
    v18 = this->f0x3b8_16;
    if (v18 != 0) {
        v19 = ((char *)((void *)v2)) + 1248;
        v20 = 0;
        do {
            v21 = v20 << 2;
            sub_142ebaa30(((struct class_146396ba0 *)(v19)), *(uint32_u *)(this->f0x3b0_64 + v21), *(uint32_u *)(this->f0x3c0_64 + v21));
            v20 = v20 + 1;
        } while (v18 != v20);
    }
    if (this->f0x3d8_16 != 0) {
        v22 = ((char *)((void *)v2)) + 400;
        v23 = 0;
        v24 = 0;
        do {
            sub_142ee53b0(((struct s_142ee53b0_0 *)(v22)), ((void *)(this->f0x3d0_64 + v23)));
            v24 = v24 + 1;
            v23 = v23 + 4;
        } while (v24 < this->f0x3d8_16);
    }
    sub_142ed7580(((struct s_142ed7580_0 *)(v2)));
    return;
}

struct class_14659e650 *class_1462fad90__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469328b0));
}

int8_t class_1462fad90::sub_14288b730(uint32_t a2, struct class_146397240 *a3)
{
    int32_t v1, v2, v9, v10, v11, v12;
    uint64_t v3, v4, v5, v6, v7, v8, v13, v14, v15;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 1;
    local_20 = 0;
    sub_14288b980(a2, &local_1c, &local_20);
    v1 = local_1c - 1;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = local_20;
        if (v2 < this->f0x20_16) {
            if ((uint8_t)sub_14288b990(((void *)(this->f0x398_64)), this->f0x3a0_16, *(uint32_u *)(this->f0x28_64 + ((uint64_t)v2 << 2)), ((char *)((void *)a3)) + 16) != 0) {
                v3 = 24;
                v4 = v2;
                v5 = 56;
                v6 = 72;
                v7 = 88;
                v8 = 104;
                goto L_b17;
            }
        }
        break;
    case 1:
        v9 = local_20;
        if (v9 < this->f0x88_16) {
            if ((uint8_t)sub_14288b990(((void *)(this->f0x398_64)), this->f0x3a0_16, *(uint32_u *)(this->f0x90_64 + ((uint64_t)v9 << 2)), ((char *)((void *)a3)) + 16) != 0) {
                v3 = 128;
                v4 = v9;
                v5 = 160;
                v6 = 176;
                v7 = 192;
                v8 = 208;
                goto L_b17;
            }
        }
        break;
    case 2:
        v10 = local_20;
        if (v10 < this->f0x1c0_16) {
            if ((uint8_t)sub_14288b990(((void *)(this->f0x398_64)), this->f0x3a0_16, *(uint32_u *)(this->f0x1c8_64 + ((uint64_t)v10 << 2)), ((char *)((void *)a3)) + 16) != 0) {
                v3 = 440;
                v4 = v10;
                v5 = 472;
                v6 = 488;
                v7 = 504;
                v8 = 520;
                goto L_b17;
            }
        }
        break;
    case 3:
        v11 = local_20;
        if (v11 < this->f0x2a8_16) {
            if ((uint8_t)sub_14288b990(((void *)(this->f0x398_64)), this->f0x3a0_16, *(uint32_u *)(this->f0x2b0_64 + ((uint64_t)v11 << 2)), ((char *)((void *)a3)) + 16) != 0) {
                v3 = 672;
                v4 = v11;
                v5 = 704;
                v6 = 720;
                v7 = 736;
                v8 = 752;
                goto L_b17;
            }
        }
        break;
    case 4:
        v12 = local_20;
        if (v12 < this->f0x320_16) {
            if ((uint8_t)sub_14288b990(((void *)(this->f0x398_64)), this->f0x3a0_16, *(uint32_u *)(this->f0x328_64 + ((uint64_t)v12 << 2)), ((char *)((void *)a3)) + 16) != 0) {
                v3 = 792;
                v4 = v12;
                v5 = 824;
                v6 = 840;
                v7 = 856;
                v8 = 872;
                goto L_b17;
            }
        }
        break;
    default:
        __unreachable();
    }
    return 0;
L_b17:
    v13 = v4 << 3;
    a3->f0x8_64 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + v3) + v13);
    v14 = v4 << 2;
    a3->f0x18_32 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)this)) + v5) + v14);
    a3->f0x1c_32 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)this)) + v6) + v14);
    a3->f0x20_64 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + v7) + v13);
    v15 = *(uint64_u *)(((char *)((void *)this)) + v8);
    a3->f0x28_8 = *(uint8_t *)(v15 + v4);
    return 1;
}

void sub_14288b980(uint32_t a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = a1 & 0xf;
    *(uint32_u *)a3 = a1 >> 4;
    return;
}

int8_t sub_14288b990(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2;
    if (v1 <= a3) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)a3 << 3));
    }
    *(uint64_u *)a4 = v2;
    return v1 > a3;
}

int8_t sub_14288b9b0(struct s_14288b9b0_0 *a1, struct s_14288b9b0_1 *a2)
{
    uint64_t v1;
    void *v2;
    struct s_14288b9b0_32 *v3;

    if (a2 != NULL) {
        v1 = a2->f0x28_64;
        a1->f0x8_64 = v1;
        v2 = (void *)a2->f0x38_64;
        a1->f0x18_32 = *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0);
        v3 = (struct s_14288b9b0_32 *)a2->f0x30_64;
        if (v3 != NULL) {
            v1 = v3->f0x28_64;
        }
        a1->f0x10_64 = v1;
        a1->f0x1c_32 = a2->f0x40_32;
        a1->f0x20_64 = a2->f0x18_64;
        a1->f0x28_8 = (uint8_t)sub_144da4370(((uint64_t)v3 & 0xffffffffffffff00) | a2->f0x44_8);
    }
    return a2 != NULL;
}

void sub_14288ba20(struct s_14288ba20_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return;
}

void sub_14288ba70(struct s_14288ba70_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint16_t v2, v5;
    void *v3, *v4, *v6, *v7;

    sub_14288ba20(a1);
    v1 = (int32_t)a2;
    if (a1->f0x12_16 < a2) {
        v2 = a1->f0x10_16;
        v3 = (void *)a1->f0x8_64;
        v4 = (void *)sub_144d9c140(4, v1 << 2);
        if (v2 != 0) {
            memcpy(v4, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x12_16 = a2;
        a1->f0x8_64 = (uint64_t)v4;
    }
    if (a1->f0x22_16 >= a2) {
        return;
    }
    v5 = a1->f0x20_16;
    v6 = (void *)a1->f0x18_64;
    v7 = (void *)sub_144d9c140(4, v1 << 2);
    if (v5 != 0) {
        memcpy(v7, v6, (uint32_t)v5 << 2);
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x22_16 = a2;
    a1->f0x18_64 = (uint64_t)v7;
    return;
}

void sub_14288bb40(struct s_14288bb40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v3;
    void *v2, *v4;

    v2 = (void *)a1->f0x8_64;
    v1 = a1->f0x10_16;
    a1->f0x10_16 = v1 + 1;
    *(uint32_u *)(((char *)(v2)) + ((uint64_t)v1 << 2)) = a2;
    v4 = (void *)a1->f0x18_64;
    v3 = a1->f0x20_16;
    a1->f0x20_16 = v3 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2)) = a3;
    return;
}

void class_1462fad90::sub_14288bb70(struct s_14288ad90_32 *a2, struct s_1407bab10_1 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v11;
    uint32_t v2;
    struct s_141046e90_0 *v3;
    void *v4, *v6, *v8;
    uint64_t v5, v9, v10;
    uint16_t v7;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (a3 == NULL) {
        return;
    }
    v1 = a5;
    if (v1 != 0) {
        sub_1408fa480(a3, &local_44);
        if (local_44 != a2->f0xc_32) {
            if ((uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) == 0) {
                return;
            }
        }
    }
    if (this->f0x3e8_16 >= this->f0x3ea_16) {
        return;
    }
    if (a4 == 0) {
        if ((uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) == 0) {
            v2 = a2->f0xc_32;
            if (v2 != 0xa1212100 && v2 != 0) {
                v3 = (struct s_141046e90_0 *)a2->f0x10_64;
                sub_1408fa480(a3, &local_48);
                if ((uint8_t)sub_141046e90(v3, local_48) != 0) {
                    sub_1408fa480(a3, &local_4c);
                    if (local_4c != v2) {
                        if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a3->f0x40_32) != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    v4 = (void *)VCALL(a3, 14)(a3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, a3)   != 0) {
        v6 = (void *)this->f0x3e0_64;
        v5 = this->f0x3e8_16;
        this->f0x3e8_16 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + (v5 << 3)) = v4;
        v7 = a3->f0x10_16;
        if (v7 != 0) {
            v8 = (void *)a3->f0x8_64;
            v9 = (uint32_t)v7 << 3;
            v10 = 0;
            do {
                v11 = (uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) ^ 1;
                this->sub_14288bb70(a2, ((struct s_1407bab10_1 *)(*(uint64_u *)(((char *)(v8)) + v10))), v11, v1);
                v10 = v10 + 8;
            } while (v9 != v10);
        }
    }
    return;
}

void class_1462fad90::dtor()
{
    struct class_1462fad90 *self = this;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14;
    uint16_t v10;

    self->vt = ((struct class_1462fad90_vtbl *)((void *)&g_1462fad90));
    sub_1428898b0(((struct s_1428877e0_0 *)(self)));
    if (self->f0x43a_16 != 0) {
        v1 = self->f0x430_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (self->f0x422_16 != 0) {
        v2 = self->f0x418_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)self)) + 1032)));
    v3 = self->f0x410_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x410_64 = 0;
    if (self->f0x3ea_16 != 0) {
        v4 = self->f0x3e0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (self->f0x3da_16 != 0) {
        v5 = self->f0x3d0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    self->f0x3a8_64 = (uint64_t)&g_1462fc048;
    if (self->f0x3ca_16 != 0) {
        v6 = self->f0x3c0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (self->f0x3ba_16 != 0) {
        v7 = self->f0x3b0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (self->f0x3a2_16 != 0) {
        v8 = self->f0x398_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (self->f0x392_16 != 0) {
        v9 = self->f0x388_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    self->f0x310_64 = (uint64_t)&g_1462fc030;
    v10 = self->f0x382_16;
    if (v10 != 0) {
        v11 = self->f0x378_64;
        v12 = (uint32_t)v10 << 4;
        v13 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v11 + v13)));
            v13 = v13 + 16;
        } while (v12 != v13);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)&self->f0x310_64))->dtor();
    self->f0x298_64 = (uint64_t)&g_1462fc010;
    if (self->f0x30a_16 != 0) {
        v14 = self->f0x300_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)&self->f0x298_64))->dtor();
    ((struct class_1462fbff0 *)((struct class_1462fbff0 *)((uint64_t)self + 432)))->dtor();
    ((struct class_1462fbfd0 *)((struct class_1462fbfd0 *)((uint64_t)self + 120)))->dtor();
    ((struct class_1462fbfb0 *)((struct class_1462fbfb0 *)((uint64_t)self + 16)))->dtor(); return;
}

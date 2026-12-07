#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454fead0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a10e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a14a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a14e0.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/audio/audio_144eae420.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ff6990.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"

void sub_1454fead0(struct s_1454fead0_0 *a1)
{
    uint64_t r8;
    struct s_1454fead0_32 *v1;
    int32_t v2, v5, v17, v31, v40, v41, v43, v51, v52, v53, v54, v55, v89, v90, v95, v96, v104;
    uint16_t v3;
    uint32_t v4, v7, v9, v10, v11, v37, v45, v50, v91, v92, v93, v94, v97, v98, v99, v100;
    void *v6, *v8, *v13, *v14, *v15, *v21, *v23, *v28, *v29, *v32, *v34, *v59, *v69, *v101, *v102;
    uint64_t v12, v16, v30, v33, v35, v36, v38, v39, v47, v57, v58, v63, v66, v67, v68, v74, v75, v76,
        v79, v80, v81, v82, v83, v85, v86, v88;
    int64_t v18, v20, v22, v24, v25, v26, v42, v46, v56, v60, v61, v62, v65, v105, v107;
    struct s_1454fead0_33 *v19, *v27;
    struct s_1454fead0_0 *v44, *v106;
    struct s_1454fead0_34 *v48;
    uint128_t v49, v103;
    struct s_1454fead0_35 *v64;
    struct s_1454fead0_36 *v70;
    uint8_t v71;
    float v72, v73;
    bool v77, v78;
    struct s_1454fead0_37 *v84;
    struct s_1454fead0_38 *v87;
    struct s_144edb2c0_0 *v108;
    struct s_14057b8e0_0 *v109;
    uint32_t local_284;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint8_t local_258[13];
    uint8_t local_248[89];
    uint8_t local_188[13];
    uint8_t local_178[64];
    uint8_t local_130[16];
    uint8_t local_120[9];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (struct s_1454fead0_32 *)a1->f0x174e0_64;
    v2 = a1->f0x17520_32;
    v3 = v1->f0x30_16;
    if (v2 >= v3) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (void *)v1->f0x28_64;
        v7 = v2;
        for (;;) {
            r8 = (uint64_t)v7 << 6;
            v8 = ((char *)(v6)) + r8;
            if (*(uint8_t *)(((char *)(v8)) + 56) != 0) break;
            v9 = v7 + 1;
            a1->f0x17520_32 = v9;
            if (v3 == v9) {
                v10 = a1->f0x17500_32;
                a1->f0x15000_32 = v10;
                v11 = 6;
                a1->f0x17518_32 = v11;
                return;
            }
            v7 = v9;
        }
        v12 = a1->f0x17510_64;
        if (v12 != 0) {
            v13 = *(ptr_u *)v8;
            local_268 = (uint64_t)v1;
            v14 = ((char *)((void *)v1)) + 848;
            *(uint64_u *)local_130 = v12;
            *(ptr_u *)local_78 = v14;
            *(uint64_u *)&local_78[8] = 0;
            *(uint64_u *)&local_130[8] = v12 + 0x7930;
            *(ptr_u *)local_120 = v8;
            *(uint8_t *)&local_120[8] = 1;
            v15 = *(ptr_u *)v13;
            local_280 = (uint64_t)v13;
            v16 = VTCALL(v15, 3)(v13, local_78, local_130, v14);
            v17 = a1->f0x15000_32;
            local_284 = v16;
            if (v17 < 1) {
                r8 = __clobbered_r8;
            } else {
                local_270 = (uint64_t)a1 + 0x16e20;
                v18 = v17;
                v19 = ((struct s_1454fead0_33 *)(((char *)((void *)a1)) + (int64_t)v17 * 112));
                for (;;) {
                    v20 = v18 - 1;
                    v21 = ((char *)((void *)a1)) + v20 * 112;
                    sub_144eae690(((struct s_14013ca70_0 *)(v21)));
                    if ((*(uint64_u *)(((char *)(v21)) + 56) | *(uint64_u *)(((char *)(v21)) + 64)) != 0) {
                        r8 = __clobbered_r8;
                        goto continue_b7;
                    }
                    v22 = (int32_t)a1->f0x15000_32;
                    v23 = ((char *)(v21)) + 72;
                    r8 = *(uint64_u *)v23;
                    v24 = (int32_t)a1->f0x17524_32;
                    v25 = v22 - 1;
                    local_278 = r8;
                    if (v18 <= v24) {
                        if (v18 < v22) {
                            v26 = v20;
                            v27 = v19;
                            do {
                                *(ptr_u *)local_258 = (void *)&g_1466c8688;
                                *(uint32_u *)&local_258[8] = 0;
                                v26 = v26 + 1;
                                v28 = ((char *)((void *)v27)) - 112;
                                *(uint8_t *)&local_258[12] = 0;
                                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_248)));
                                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_258)), ((struct s_14013ca70_0 *)(v27)));
                                sub_144ff6b90(((struct class_1466c8690 *)(v28)));
                                sub_144ff6c40(((struct s_144ff6c40_0 *)(v28)), ((struct s_14013ca70_0 *)(local_258)));
                                *(uint128_u *)(((char *)((void *)v27)) - 40) = *(uint128_u *)(((char *)((void *)v27)) + 72);
                                *(uint32_u *)(((char *)((void *)v27)) - 24) = v27->f0x58_32;
                                *(uint64_u *)(((char *)((void *)v27)) - 15) = v27->f0x61_64;
                                *(uint64_u *)(((char *)((void *)v27)) - 20) = v27->f0x5c_64;
                                v25 = (int64_t)(int32_t)a1->f0x15000_32 - 1;
                                v27 = ((struct s_1454fead0_33 *)(((char *)((void *)v27)) + 112));
                            } while (v26 < v25);
                            v24 = a1->f0x17524_32;
                            r8 = __clobbered_r8;
                        }
                        a1->f0x15000_32 = v25;
                        a1->f0x17524_32 = (uint32_t)v24 - 1;
                    } else {
                        a1->f0x15000_32 = v25;
                        *(ptr_u *)local_258 = (void *)&g_1466c8688;
                        *(uint32_u *)&local_258[8] = 0;
                        *(uint8_t *)&local_258[12] = 0;
                        v29 = ((char *)((void *)a1)) + v25 * 112;
                        local_260 = (uint64_t)v29;
                        sub_144ff6bf0(((struct s_1400854e0_0 *)(local_248)));
                        sub_144ff6c40(((struct s_144ff6c40_0 *)(local_258)), ((struct s_14013ca70_0 *)(local_260)));
                        sub_144ff6b90(((struct class_1466c8690 *)(v21)));
                        sub_144ff6c40(((struct s_144ff6c40_0 *)(v21)), ((struct s_14013ca70_0 *)(local_258)));
                        *(uint128_u *)v23 = *(uint128_u *)(((char *)(v29)) + 72);
                        *(uint32_u *)(((char *)(v21)) + 88) = *(uint32_u *)(((char *)(v29)) + 88);
                        v30 = *(uint64_u *)(((char *)(v29)) + 97);
                        *(uint64_u *)(((char *)(v21)) + 92) = *(uint64_u *)(((char *)(v29)) + 92);
                        *(uint64_u *)(((char *)(v21)) + 97) = v30;
                        r8 = __clobbered_r8;
                    }
                    v31 = a1->f0x17220_32;
                    if (v31 < 1) goto continue_b7;
                    v32 = (void *)local_270;
                    v33 = local_278;
                    r8 = (int64_t)v31 << 3;
                    v34 = ((char *)(v32)) + r8;
                    while (*(uint64_u *)v32 != v33) {
                        v35 = r8 - 8;
                        if (r8 == 8) {
                            v32 = v34;
                            r8 = v35;
                            break;
                        }
                        v32 = ((char *)(v32)) + 8;
                        r8 = v35;
                    }
                    if (v32 == v34) goto continue_b7;
                    v36 = (uint64_t)v32 - local_270;
                    if ((uint32_t)(~v36 >> 3) != 0) {
                        v37 = v31 - 1;
                        a1->f0x17220_32 = v37;
                        v38 = (int32_t)(uint32_t)(v36 >> 3);
                        *(uint64_u *)(((char *)((void *)a1)) + (v38 << 3) + 0x16e20) = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v37 << 3) + 0x16e20);
                        v39 = (int32_t)a1->f0x17428_32;
                        a1->f0x17428_32 = v39 - 1;
                        *(uint32_u *)(((char *)((void *)a1)) + (v38 << 2) + 0x17228) = *(uint32_u *)(((char *)((void *)a1)) + (v39 << 2) + 0x17224);
                    }
                continue_b7:
                    if (v18 > 1) {
                        v18 = v20;
                        v19 = ((struct s_1454fead0_33 *)(((char *)((void *)v19)) - 112));
                    } else {
                        break;
                    }
                }
            }
            v40 = a1->f0x17524_32;
            if (v40 < 1) {
                v41 = local_284;
                v42 = (uint32_t)v40;
            } else {
                v43 = local_284;
                if (v43 < 1) {
                    v41 = v43;
                    v42 = (uint32_t)v40;
                } else {
                    v44 = a1;
                    v45 = v43;
                    v46 = 1;
                    for (;;) {
                        ((struct class_146370ba0 *)((struct class_146370ba0 *)local_258))->ctor();
                        *(uint32_u *)&local_188[8] = 0;
                        *(uint8_t *)&local_188[12] = 0;
                        sub_144ff6bf0(((struct s_1400854e0_0 *)(local_178)));
                        *(uint128_u *)&local_178[40] = 0;
                        *(ptr_u *)local_258 = (void *)&g_146661740;
                        *(ptr_u *)local_188 = (void *)&g_1466617f0;
                        *(uint64_u *)&local_178[56] = 0x4cbebc20;
                        sub_144ff6b90(((struct class_1466c8690 *)(local_188)));
                        sub_144ff6990(((struct class_1466c8690 *)(local_188)), 0);
                        sub_144ff6a30(v44, ((struct class_146661740 *)(local_258)));
                        v47 = v44->f0x50_64;
                        v48 = (struct s_1454fead0_34 *)local_280;
                        *(uint64_u *)&local_248[48] = v47;
                        v49 = v48->f0x8_64;
                        local_d8 = v47;
                        local_c8 = v49;
                        v50 = (uint8_t)sub_144eae420(&local_c8, &local_d8);
                        *(ptr_u *)local_188 = (void *)&g_1466c8688;
                        v41 = v45 - v50;
                        sub_144ff6b90(((struct class_1466c8690 *)(local_188)));
                        ((struct class_146370ba0 *)((struct class_146370ba0 *)local_258))->dtor();
                        v42 = (int32_t)a1->f0x17524_32;
                        if (v46 >= v42) {
                            r8 = __clobbered_r8;
                            break;
                        }
                        if (v45 == v50) {
                            r8 = __clobbered_r8;
                            break;
                        }
                        v44 = ((struct s_14013ca70_0 *)(((char *)((void *)v44)) + 112));
                        v45 = v41;
                        v46 = v46 + 1;
                    }
                }
            }
            v1 = (struct s_1454fead0_32 *)local_268;
            if (v41 >= 1) {
                v51 = a1->f0x15000_32;
                if ((int32_t)v42 < v51) {
                    v52 = a1->f0x17500_32;
                    v53 = v41 + (uint32_t)v42;
                    v54 = v53 >= v51 ? v51 : v53;
                    v55 = v54 >= v52 ? v52 : v54;
                    local_284 = v55;
                    if ((uint32_t)v42 != (uint32_t)v55) {
                        v56 = (int64_t)v51 * 112;
                        v57 = (int64_t)(int32_t)v42 * 112;
                        v58 = (int64_t)(int32_t)local_284 * 112;
                        v59 = ((char *)((void *)a1)) + v57;
                        local_278 = v58;
                        v60 = v58 - v57;
                        v61 = (v60 >> 4) * 7905747460161236407;
                        local_280 = v61;
                        v62 = v61 >> 1;
                        if (v62 >= 1) {
                            v63 = v62 + 1;
                            v64 = ((struct s_1454fead0_33 *)(((char *)((void *)a1)) + (v62 * 112 + v57) - 112));
                            do {
                                v65 = v63 - 2;
                                *(ptr_u *)local_258 = (void *)&g_1466c8688;
                                *(uint32_u *)&local_258[8] = 0;
                                *(uint8_t *)&local_258[12] = 0;
                                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_248)));
                                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_258)), ((struct s_14013ca70_0 *)(v64)));
                                v66 = local_280;
                                *(ptr_u *)local_258 = (void *)&g_146372098;
                                *(uint128_u *)&local_248[56] = *(uint128_u *)(((char *)((void *)v64)) + 72);
                                *(uint32_u *)&local_248[72] = v64->f0x58_32;
                                v67 = v64->f0x5c_64;
                                *(uint64_u *)&local_248[81] = v64->f0x61_64;
                                *(uint64_u *)&local_248[76] = v67;
                                sub_1411a10e0(v59, v65, v66, ((uint64_t)(local_258)));
                                v63 = v63 - 1;
                                v64 = ((struct s_1454fead0_33 *)(((char *)((void *)v64)) - 112));
                            } while (v63 > 1);
                            r8 = __clobbered_r8;
                        }
                        if ((int64_t)local_278 < v56) {
                            v68 = v56 + (uint64_t)a1;
                            v69 = ((char *)(v59)) + 92;
                            v70 = ((struct s_144ff6c40_0 *)(((char *)((void *)a1)) + local_278));
                            do {
                                v71 = *(uint8_t *)(((char *)(v59)) + 104);
                                if ((v70->f0x68_8 & 1) != 0) {
                                    if ((v71 & 1) == 0) goto L_1454ff051;
                                } else if ((v71 & 1) != 0) goto continue_b41;
                                v72 = v70->f0x5c_f32;
                                v73 = *(float_u *)v69;
                                if (v72 != v73) {
                                    if (!(v72 > v73)) goto continue_b41;
                                } else {
                                    v74 = v70->f0x40_64;
                                    if (v74 == 0) {
                                        v75 = v70->f0x38_64;
                                        v76 = *(uint64_u *)(((char *)(v59)) + 56);
                                        v77 = v75 < v76;
                                        v78 = v75 == v76;
                                    } else {
                                        v79 = *(uint64_u *)(((char *)(v59)) + 64);
                                        v77 = v74 < v79;
                                        v78 = v74 == v79;
                                    }
                                    if (v78) {
                                        if ((uint64_t)v70 >= (uint64_t)v59) goto continue_b41;
                                    } else if (!v77) goto continue_b41;
                                }
                            L_1454ff051:
                                *(ptr_u *)local_258 = (void *)&g_1466c8688;
                                *(uint32_u *)&local_258[8] = 0;
                                *(uint8_t *)&local_258[12] = 0;
                                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_248)));
                                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_258)), ((struct s_14013ca70_0 *)(v70)));
                                *(ptr_u *)local_258 = (void *)&g_146372098;
                                *(uint128_u *)&local_248[56] = *(uint128_u *)&v70->f0x48_64;
                                *(uint32_u *)&local_248[72] = v70->f0x58_32;
                                v80 = v70->f0x5c_64;
                                *(uint64_u *)&local_248[81] = v70->f0x61_64;
                                *(uint64_u *)&local_248[76] = v80;
                                *(ptr_u *)local_130 = (void *)&g_1466c8688;
                                *(uint32_u *)&local_130[8] = 0;
                                *(uint8_t *)&local_130[12] = 0;
                                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_120)));
                                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_130)), ((struct s_14013ca70_0 *)(v59)));
                                sub_144ff6b90(((struct class_1466c8690 *)(v70)));
                                sub_144ff6c40(v70, ((struct s_14013ca70_0 *)(local_130)));
                                v81 = local_280;
                                v70->f0x48_64 = *(uint64_u *)(((char *)(v59)) + 72);
                                v70->f0x50_64 = *(uint64_u *)(((char *)(v59)) + 80);
                                v70->f0x58_32 = *(uint32_u *)(((char *)(v59)) + 88);
                                v82 = *(uint64_u *)(((char *)(v59)) + 97);
                                v70->f0x5c_64 = *(uint64_u *)v69;
                                v70->f0x61_64 = v82;
                                sub_1411a10e0(v59, 0, v81, ((uint64_t)(local_258)));
                                r8 = __clobbered_r8;
                            continue_b41:
                                v70 = ((struct s_144ff6c40_0 *)(((char *)((void *)v70)) + 112));
                            } while ((uint64_t)v70 < v68);
                        }
                        if (v60 >= 113) {
                            v83 = local_278;
                            local_280 = (uint64_t)v59 + 92;
                            v84 = ((struct s_1454fead0_37 *)(((char *)((void *)a1)) + v83 - 112));
                            do {
                                *(ptr_u *)local_258 = (void *)&g_1466c8688;
                                *(uint32_u *)&local_258[8] = 0;
                                *(uint8_t *)&local_258[12] = 0;
                                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_248)));
                                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_258)), ((struct s_14013ca70_0 *)(v84)));
                                *(ptr_u *)local_258 = (void *)&g_146372098;
                                *(uint128_u *)&local_248[56] = *(uint128_u *)&v84->f0x48_64;
                                *(uint32_u *)&local_248[72] = v84->f0x58_32;
                                v85 = v84->f0x61_64;
                                v86 = v84->f0x5c_64;
                                *(ptr_u *)local_130 = (void *)&g_1466c8688;
                                *(uint32_u *)&local_130[8] = 0;
                                *(uint8_t *)&local_130[12] = 0;
                                *(uint64_u *)&local_248[81] = v85;
                                *(uint64_u *)&local_248[76] = v86;
                                sub_144ff6bf0(((struct s_1400854e0_0 *)(local_120)));
                                sub_144ff6c40(((struct s_144ff6c40_0 *)(local_130)), ((struct s_14013ca70_0 *)(v59)));
                                sub_144ff6b90(((struct class_1466c8690 *)(v84)));
                                sub_144ff6c40(((struct s_144ff6c40_0 *)(v84)), ((struct s_14013ca70_0 *)(local_130)));
                                v87 = (struct s_1454fead0_38 *)local_280;
                                v60 = v60 - 112;
                                v84->f0x48_64 = *(uint64_u *)(((char *)(v59)) + 72);
                                v84->f0x50_64 = *(uint64_u *)(((char *)(v59)) + 80);
                                v84->f0x58_32 = *(uint32_u *)(((char *)(v59)) + 88);
                                v88 = v87->f0x5_64;
                                v84->f0x5c_64 = v87->f0x0_64;
                                v84->f0x61_64 = v88;
                                sub_1411a10e0(v59, 0, (v60 >> 4) * 7905747460161236407, ((uint64_t)(local_258)));
                                v84 = ((struct s_1454fead0_37 *)(((char *)((void *)v84)) - 112));
                            } while (v60 > 112);
                            r8 = __clobbered_r8;
                        }
                    }
                    v89 = a1->f0x17524_32;
                    v90 = local_284;
                    v1 = (struct s_1454fead0_32 *)local_268;
                    if (v89 < v90) {
                        v91 = v89;
                        do {
                            if (!(*(float_u *)(((char *)((void *)a1)) + (uint64_t)v91 * 112 + 92) > -100000000.0f)) break;
                            v92 = v91 + 1;
                            a1->f0x17524_32 = v92;
                            v91 = v92;
                        } while ((uint32_t)v90 != v91);
                    }
                }
            }
        }
        v93 = a1->f0x17520_32 + 1;
        a1->f0x17520_32 = v93;
        a1->f0x1752e_8 = 1;
        v4 = v93;
        v5 = v1->f0x30_16;
    }
    if ((int32_t)v4 >= v5) {
        v94 = a1->f0x17500_32;
        a1->f0x15000_32 = v94;
        v11 = 6;
        a1->f0x17518_32 = v11;
        return;
    }
    v95 = a1->f0x17500_32;
    v96 = a1->f0x17524_32;
    if (v96 >= (int32_t)a1->f0x15000_32) {
        v97 = v95;
        a1->f0x15000_32 = v97;
        v11 = 6;
        a1->f0x17518_32 = v11;
        return;
    }
    if (v96 >= v95) {
        v98 = v95;
        a1->f0x15000_32 = v98;
        v11 = 6;
        a1->f0x17518_32 = v11;
        return;
    }
    v99 = *(uint32_u *)&g_147c32458;
    v100 = *(uint32_u *)&g_147c32454;
    v101 = ((char *)((void *)a1)) + 0x17450;
    v102 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)v4 << 6));
    v103 = ((uint32_t (*)(FD_ANYARGS))VCALL(v102, 16))(v102, (uint32_t)v96, r8, v1);
    local_88 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 0x174f0);
    sub_1411a14e0(((struct s_14013cf80_0 *)(v101)), &local_98, &local_88, v100, v99);
    sub_1411a14a0(((struct s_140067990_1 *)(((char *)((void *)a1)) + 0x174a0)), ((struct s_140068220_32 *)(a1->f0x174e0_64 + 688)), ((struct s_14013d170_2 *)(a1->f0x17510_64)));
    v104 = a1->f0x17524_32;
    if (v104 < 1) {
        v105 = (uint32_t)v104;
    } else {
        v106 = a1;
        v107 = 0;
        do {
            sub_144eae690(v106);
            v108 = (struct s_144edb2c0_0 *)v106->f0x40_64;
            v109 = (struct s_14057b8e0_0 *)v106->f0x38_64;
            if (((uint64_t)v108 | (uint64_t)v109) != 0) {
                sub_144edb290(v109, v108, ((struct s_140005a50_0 *)(&local_b8)));
                local_e8 = local_b8;
                sub_14013cf80(((struct s_14013cf80_0 *)(v101)), &local_e8);
                sub_144edb290(((struct s_140302130_0 *)(v106->f0x38_64)), ((struct s_1400854e0_0 *)(v106->f0x40_64)), ((struct s_140005a50_0 *)(local_a8)));
                sub_14013cf50(((struct s_1400ff2c0_1 *)(a1->f0x174a8_64)), local_a8);
            }
            v105 = (int32_t)a1->f0x17524_32;
            v107 = v107 + 1;
            v106 = ((struct s_14013ca70_0 *)(((char *)((void *)v106)) + 112));
        } while (v107 < v105);
    }
    a1->f0x1751c_32 = v105;
    v11 = 4;
    a1->f0x17518_32 = v11;
    return;
}

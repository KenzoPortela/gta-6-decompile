#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ecb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432ecb40(struct s_1432ecb40_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v7, v13, v18, v24, v29, v30, v35, v42, v43, v44, v48, v56, v58, v63, v69, v74, v75, v80,
        v87, v88, v89, v93, v101, v104, v111, v118, v119;
    uint64_t v2, v3, v5, v9, v10, v11, v16, v20, v21, v22, v33, v34, v40, v41, v49, v50, v51, v54, v61,
        v65, v66, v67, v78, v79, v85, v86, v94, v95, v96, v99, v112, v113, v114, v116;
    struct s_1432ecb40_33 *v4;
    struct s_1432ecb40_34 *v6;
    void *v8, *v14, *v15, *v19, *v26, *v27, *v31, *v32, *v38, *v39, *v47, *v52, *v55, *v59, *v60, *v64,
        *v71, *v72, *v76, *v77, *v83, *v84, *v92, *v97, *v100, *v105, *v106, *v110, *v117;
    struct s_1432ecb40_40 *v12;
    struct s_1432ecb40_42 *v17;
    struct s_1432ecb40_48 *v23;
    struct s_1432ecb40_49 *v25, *v28;
    struct s_1432ecb40_50 *v36;
    uint32_t v37, v82;
    struct s_1432ecb40_51 *v45;
    struct s_1432ecb40_52 *v46;
    struct s_1432ecb40_53 *v53;
    struct s_1432ecb40_54 *v57;
    struct s_1432ecb40_59 *v62;
    struct s_1432ecb40_65 *v68;
    struct s_1432ecb40_66 *v70, *v73;
    struct s_1432ecb40_67 *v81;
    struct s_1432ecb40_68 *v90;
    struct s_1432ecb40_69 *v91;
    struct s_1432ecb40_70 *v98;
    struct s_1432ecb40_71 *v102;
    struct s_1432ecb40_73 *v103;
    struct s_1432ecb40_74 *v107;
    struct s_1432ecb40_75 *v108;
    struct s_1432ecb40_76 *v109;
    struct s_1432ecb40_82 *v115;
    struct s_1432ecb40_83 *v120;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[20];
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = a1->f0x4c_32;
    local_98 = a4;
    local_90 = (uint64_t)a3;
    *(ptr_u *)&local_6c[4] = a1;
    if (v1 != 0) {
        v2 = local_90;
        v3 = *(uint64_u *)(*(uint64_u *)&local_6c[4] + 80);
        *(uint64_u *)&local_6c[12] = v3 + ((uint64_t)v1 << 3);
        *(uint64_u *)&local_54[4] = v2 + 16;
        do {
            v4 = *(ptr_u *)v3;
            local_88 = v3;
            v5 = v4->f0x10_64;
            v6 = (struct s_1432ecb40_34 *)sub_14073b020(v5);
            v7 = v6->f0x4_32;
            if (v7 == 0) goto continue_b75;
            v8 = (void *)v6->f0x8_64;
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            for (;;) {
                if (*(uint32_u *)(v8 + v10) == a2) break;
                v10 = v10 + 4;
                if (v9 == v10) goto continue_b75;
            }
            v11 = sub_1401ec990(v5);
            if ((*(uint8_t *)v11 & *(uint8_t *)local_98) == 0 && (*(uint8_t *)(v11 + 1) & *(uint8_t *)(local_98 + 1)) == 0 && (*(uint8_t *)(v11 + 2) & *(uint8_t *)(local_98 + 2)) == 0 && (*(uint8_t *)(v11 + 3) & *(uint8_t *)(local_98 + 3)) == 0 && (*(uint8_t *)(v11 + 4) & *(uint8_t *)(local_98 + 4)) == 0 && (*(uint8_t *)(v11 + 5) & *(uint8_t *)(local_98 + 5)) == 0) goto continue_b75;
            v12 = (struct s_1432ecb40_40 *)sub_1409672d0(v4);
            v13 = v12->f0x4_32;
            if (v13 == 0) goto continue_b75;
            v14 = (void *)v12->f0x8_64;
            v15 = v14 + ((uint64_t)v13 << 3);
            local_80 = (uint64_t)v15;
            do {
                v16 = *(uint64_u *)(*(uint64_u *)v14 + 16);
                v17 = (struct s_1432ecb40_42 *)sub_14073b020(v16);
                v18 = v17->f0x4_32;
                if (v18 == 0) goto continue_b27;
                v19 = (void *)v17->f0x8_64;
                v20 = (uint64_t)v18 << 2;
                v21 = 0;
                while (*(uint32_u *)(v19 + v21) != a2) {
                    v21 = v21 + 4;
                    if (v20 == v21) goto continue_b27;
                }
                v22 = sub_14036b6c0(v16);
                if ((*(uint8_t *)v22 & *(uint8_t *)local_98) == 0 && (*(uint8_t *)(v22 + 1) & *(uint8_t *)(local_98 + 1)) == 0 && (*(uint8_t *)(v22 + 2) & *(uint8_t *)(local_98 + 2)) == 0 && (*(uint8_t *)(v22 + 3) & *(uint8_t *)(local_98 + 3)) == 0 && (*(uint8_t *)(v22 + 4) & *(uint8_t *)(local_98 + 4)) == 0 && (*(uint8_t *)(v22 + 5) & *(uint8_t *)(local_98 + 5)) == 0) goto continue_b27;
                v23 = (struct s_1432ecb40_48 *)sub_1403744e0(v16);
                v24 = v23->f0x4_32;
                v25 = *(ptr_u *)&g_14ab83eb8;
                if (((v25 == NULL) | (v24 == 0)) != 0) goto continue_b27;
                v26 = (void *)v23->f0x8_64;
                v27 = v26 + ((uint64_t)v24 << 2);
                v28 = v25;
                do {
                    if (v25 != NULL) {
                        v29 = *(uint32_u *)v26;
                        if (v29 == 0) goto continue_b40;
                        if (v25->f0x20_8 != 1 || v25->f0x21_8 == 1) {
                            v30 = v25->f0x14_32;
                            if (v30 == 0) goto continue_b40;
                            v31 = (void *)v25->f0x18_64;
                            v32 = *(ptr_u *)&g_14ab83ec0;
                            v33 = (uint64_t)v30 << 2;
                            v34 = 0;
                            for (;;) {
                                v35 = *(uint32_u *)(v31 + v34);
                                v36 = v32 + v35;
                                if (*(uint32_u *)((v35 != 0 ? (uint64_t)v36 : (uint64_t)v35) + 32) == v29) break;
                                v34 = v34 + 4;
                                if (v33 == v34) goto continue_b40;
                            }
                        } else {
                            v37 = v25->f0x14_32 - 1;
                            if (v37 < 0) goto continue_b40;
                            v38 = (void *)v25->f0x18_64;
                            v39 = *(ptr_u *)&g_14ab83ec0;
                            v40 = 0;
                            v41 = (uint32_t)v37;
                            for (;;) {
                                v42 = (uint32_t)(v40 + v41) >> 1;
                                v43 = *(uint32_u *)(v38 + ((uint64_t)v42 << 2));
                                v36 = v39 + v43;
                                v44 = *(uint32_u *)((v43 != 0 ? (uint64_t)v36 : (uint64_t)v43) + 32);
                                if (v44 == v29) break;
                                if (v44 > v29) {
                                    v41 = v42 - 1;
                                } else {
                                    v40 = v42 + 1;
                                }
                                if ((int32_t)v40 > (int32_t)v41) goto continue_b40;
                            }
                        }
                        if (v36 == NULL || v36->f0x19_8 != 1) goto continue_b40;
                        v45 = (struct s_1432ecb40_51 *)v36->f0x10_64;
                        sub_140019da0(v45->f0xc_32, local_54);
                        if (__builtin_expect(!!(*(uint32_u *)local_54 != a2), 0)) {
                            v15 = (void *)local_80;
                        } else {
                            v46 = (struct s_1432ecb40_52 *)local_90;
                            local_78 = (uint64_t)v28;
                            v47 = (void *)v46->f0x8_64;
                            v48 = v46->f0x4_32;
                            if (v48 != 0) {
                                v49 = (uint64_t)v48 << 3;
                                v50 = 0;
                                do {
                                    if (__builtin_expect(!!(*(uint64_u *)(v47 + v50) == (uint64_t)v36), 0)) {
                                        v28 = (struct s_1432ecb40_49 *)local_78;
                                        v15 = (void *)local_80;
                                        goto continue_b40;
                                    }
                                    v50 = v50 + 8;
                                } while (v49 != v50);
                            }
                            *(uint64_u *)&local_54[12] = v48;
                            v51 = sub_14036b6c0(v45);
                            v52 = (void *)local_98;
                            if (__builtin_expect(!!((*(uint8_t *)v51 & *(uint8_t *)v52) != 0 || (*(uint8_t *)(v51 + 1) & *(uint8_t *)(v52 + 1)) != 0 || (*(uint8_t *)(v51 + 2) & *(uint8_t *)(v52 + 2)) != 0 || (*(uint8_t *)(v51 + 3) & *(uint8_t *)(v52 + 3)) != 0 || (*(uint8_t *)(v51 + 4) & *(uint8_t *)(v52 + 4)) != 0 || (*(uint8_t *)(v51 + 5) & *(uint8_t *)(v52 + 5)) != 0), 0)) {
                                v53 = (struct s_1432ecb40_53 *)local_90;
                                v54 = *(uint64_u *)&local_54[12];
                                if (__builtin_expect(!!((uint32_t)v54 != v53->f0x0_32), 1)) {
                                    v25 = (struct s_1432ecb40_49 *)local_78;
                                    v55 = v47;
                                } else {
                                    v56 = ((uint32_t)v54 < 2 ? 1 : (uint32_t)v54 >> 1) + (uint32_t)v54;
                                    if (__builtin_expect(!!(v56 < 51), 0)) {
                                        v55 = *(ptr_u *)&local_54[4];
                                    } else {
                                        v55 = (void *)sub_144d9c140(8, (uint64_t)v56 << 3);
                                        v57 = (struct s_1432ecb40_54 *)local_90;
                                        v54 = v57->f0x4_32;
                                        v47 = (void *)v57->f0x8_64;
                                    }
                                    if ((uint32_t)v54 != 0) {
                                        memcpy(v55, v47, (uint64_t)(uint32_t)v54 << 3);
                                        v47 = *(ptr_u *)(local_90 + 8);
                                    }
                                    if (((v47 == NULL) | (*(uint64_u *)&local_54[4] == (uint64_t)v47)) == 0) {
                                        sub_144d9c130(v47);
                                    }
                                    v53 = (struct s_1432ecb40_53 *)local_90;
                                    v53->f0x8_64 = (uint64_t)v55;
                                    v54 = v53->f0x4_32;
                                    v53->f0x0_32 = v56;
                                    v25 = *(ptr_u *)&g_14ab83eb8;
                                }
                                v53->f0x4_32 = (uint32_t)v54 + 1;
                                *(ptr_u *)(v55 + (v54 << 3)) = v36;
                                v28 = v25;
                                v15 = (void *)local_80;
                            } else {
                                v28 = (struct s_1432ecb40_49 *)local_78;
                                v15 = (void *)local_80;
                            }
                        }
                    }
                continue_b40:
                    v26 = v26 + 4;
                } while (v26 != v27);
            continue_b27:
                v14 = v14 + 8;
            } while (v14 != v15);
        continue_b75:
            v3 = local_88 + 8;
        } while (v3 != *(uint64_u *)&local_6c[12]);
    }
    v58 = *(uint32_u *)(*(uint64_u *)&local_6c[4] + 92);
    if (v58 != 0) {
        v59 = *(ptr_u *)(*(uint64_u *)&local_6c[4] + 96);
        v60 = v59 + ((uint64_t)v58 << 3);
        *(uint64_u *)&local_6c[12] = local_90 + 16;
        local_88 = (uint64_t)v60;
        do {
            v61 = *(uint64_u *)(*(uint64_u *)v59 + 16);
            v62 = (struct s_1432ecb40_59 *)sub_14073b020(v61);
            v63 = v62->f0x4_32;
            if (v63 == 0) goto continue_b90;
            v64 = (void *)v62->f0x8_64;
            v65 = (uint64_t)v63 << 2;
            v66 = 0;
            for (;;) {
                if (*(uint32_u *)(v64 + v66) == a2) break;
                v66 = v66 + 4;
                if (v65 == v66) goto continue_b90;
            }
            v67 = sub_14036b6c0(v61);
            if ((*(uint8_t *)v67 & *(uint8_t *)local_98) == 0 && (*(uint8_t *)(v67 + 1) & *(uint8_t *)(local_98 + 1)) == 0 && (*(uint8_t *)(v67 + 2) & *(uint8_t *)(local_98 + 2)) == 0 && (*(uint8_t *)(v67 + 3) & *(uint8_t *)(local_98 + 3)) == 0 && (*(uint8_t *)(v67 + 4) & *(uint8_t *)(local_98 + 4)) == 0 && (*(uint8_t *)(v67 + 5) & *(uint8_t *)(local_98 + 5)) == 0) goto continue_b90;
            v68 = (struct s_1432ecb40_65 *)sub_1403744e0(v61);
            v69 = v68->f0x4_32;
            v70 = *(ptr_u *)&g_14ab83eb8;
            if (((v70 == NULL) | (v69 == 0)) != 0) goto continue_b90;
            v71 = (void *)v68->f0x8_64;
            v72 = v71 + ((uint64_t)v69 << 2);
            v73 = v70;
            do {
                if (v70 != NULL) {
                    v74 = *(uint32_u *)v71;
                    if (v74 == 0) goto continue_b103;
                    if (v70->f0x20_8 != 1 || v70->f0x21_8 == 1) {
                        v75 = v70->f0x14_32;
                        if (v75 == 0) goto continue_b103;
                        v76 = (void *)v70->f0x18_64;
                        v77 = *(ptr_u *)&g_14ab83ec0;
                        v78 = (uint64_t)v75 << 2;
                        v79 = 0;
                        for (;;) {
                            v80 = *(uint32_u *)(v76 + v79);
                            v81 = v77 + v80;
                            if (*(uint32_u *)((v80 != 0 ? (uint64_t)v81 : (uint64_t)v80) + 32) == v74) break;
                            v79 = v79 + 4;
                            if (v78 == v79) goto continue_b103;
                        }
                    } else {
                        v82 = v70->f0x14_32 - 1;
                        if (v82 < 0) goto continue_b103;
                        v83 = (void *)v70->f0x18_64;
                        v84 = *(ptr_u *)&g_14ab83ec0;
                        v85 = 0;
                        v86 = (uint32_t)v82;
                        for (;;) {
                            v87 = (uint32_t)(v85 + v86) >> 1;
                            v88 = *(uint32_u *)(v83 + ((uint64_t)v87 << 2));
                            v81 = v84 + v88;
                            v89 = *(uint32_u *)((v88 != 0 ? (uint64_t)v81 : (uint64_t)v88) + 32);
                            if (v89 == v74) break;
                            if (v89 > v74) {
                                v86 = v87 - 1;
                            } else {
                                v85 = v87 + 1;
                            }
                            if ((int32_t)v85 > (int32_t)v86) goto continue_b103;
                        }
                    }
                    if (v81 == NULL || v81->f0x19_8 != 1) goto continue_b103;
                    v90 = (struct s_1432ecb40_68 *)v81->f0x10_64;
                    sub_140019da0(v90->f0xc_32, &local_58);
                    if (__builtin_expect(!!(local_58 != a2), 0)) {
                        v60 = (void *)local_88;
                    } else {
                        v91 = (struct s_1432ecb40_69 *)local_90;
                        local_80 = (uint64_t)v73;
                        v92 = (void *)v91->f0x8_64;
                        v93 = v91->f0x4_32;
                        if (v93 != 0) {
                            v94 = (uint64_t)v93 << 3;
                            v95 = 0;
                            do {
                                if (*(uint64_u *)(v92 + v95) == (uint64_t)v81) {
                                    v73 = (struct s_1432ecb40_66 *)local_80;
                                    v60 = (void *)local_88;
                                    goto continue_b103;
                                }
                                v95 = v95 + 8;
                            } while (v94 != v95);
                        }
                        local_78 = v93;
                        v96 = sub_14036b6c0(v90);
                        v97 = (void *)local_98;
                        if ((*(uint8_t *)v96 & *(uint8_t *)v97) != 0 || (*(uint8_t *)(v96 + 1) & *(uint8_t *)(v97 + 1)) != 0 || (*(uint8_t *)(v96 + 2) & *(uint8_t *)(v97 + 2)) != 0 || (*(uint8_t *)(v96 + 3) & *(uint8_t *)(v97 + 3)) != 0 || (*(uint8_t *)(v96 + 4) & *(uint8_t *)(v97 + 4)) != 0 || (*(uint8_t *)(v96 + 5) & *(uint8_t *)(v97 + 5)) != 0) {
                            v98 = (struct s_1432ecb40_70 *)local_90;
                            v99 = local_78;
                            if ((uint32_t)v99 != v98->f0x0_32) {
                                v70 = (struct s_1432ecb40_66 *)local_80;
                                v100 = v92;
                            } else {
                                v101 = ((uint32_t)v99 < 2 ? 1 : (uint32_t)v99 >> 1) + (uint32_t)v99;
                                if (__builtin_expect(!!(v101 < 51), 0)) {
                                    v100 = *(ptr_u *)&local_6c[12];
                                } else {
                                    v100 = (void *)sub_144d9c140(8, (uint64_t)v101 << 3);
                                    v102 = (struct s_1432ecb40_71 *)local_90;
                                    v99 = v102->f0x4_32;
                                    v92 = (void *)v102->f0x8_64;
                                }
                                if ((uint32_t)v99 != 0) {
                                    memcpy(v100, v92, (uint64_t)(uint32_t)v99 << 3);
                                    v92 = *(ptr_u *)(local_90 + 8);
                                }
                                if (((v92 == NULL) | (*(uint64_u *)&local_6c[12] == (uint64_t)v92)) == 0) {
                                    sub_144d9c130(v92);
                                }
                                v98 = (struct s_1432ecb40_70 *)local_90;
                                v98->f0x8_64 = (uint64_t)v100;
                                v98->f0x0_32 = v101;
                                v99 = v98->f0x4_32;
                                v70 = *(ptr_u *)&g_14ab83eb8;
                            }
                            v98->f0x4_32 = (uint32_t)v99 + 1;
                            *(ptr_u *)(v100 + (v99 << 3)) = v81;
                            v73 = v70;
                            v60 = (void *)local_88;
                        } else {
                            v73 = (struct s_1432ecb40_66 *)local_80;
                            v60 = (void *)local_88;
                        }
                    }
                }
            continue_b103:
                v71 = v71 + 4;
            } while (v71 != v72);
        continue_b90:
            v59 = v59 + 8;
        } while (v59 != v60);
    }
    v103 = *(ptr_u *)&local_6c[4];
    v104 = v103->f0x6c_32;
    if (__builtin_expect(!!(v104 == 0), 1)) {
        return;
    }
    v105 = (void *)v103->f0x70_64;
    v106 = v105 + ((uint64_t)v104 << 3);
    local_88 = local_90 + 16;
    do {
        v107 = *(ptr_u *)v105;
        v108 = (struct s_1432ecb40_75 *)v107->f0x10_64;
        sub_140019da0(v108->f0xc_32, local_6c);
        if (*(uint32_u *)local_6c != a2) goto continue_b161;
        v109 = (struct s_1432ecb40_76 *)local_90;
        v110 = (void *)v109->f0x8_64;
        v111 = v109->f0x4_32;
        if (v111 != 0) {
            v112 = (uint64_t)v111 << 3;
            v113 = 0;
            do {
                if (*(uint64_u *)(v110 + v113) == (uint64_t)v107) goto continue_b161;
                v113 = v113 + 8;
            } while (v112 != v113);
        }
        v114 = sub_14036b6c0(v108);
        if ((*(uint8_t *)v114 & *(uint8_t *)local_98) == 0 && (*(uint8_t *)(v114 + 1) & *(uint8_t *)(local_98 + 1)) == 0 && (*(uint8_t *)(v114 + 2) & *(uint8_t *)(local_98 + 2)) == 0 && (*(uint8_t *)(v114 + 3) & *(uint8_t *)(local_98 + 3)) == 0 && (*(uint8_t *)(v114 + 4) & *(uint8_t *)(local_98 + 4)) == 0 && (*(uint8_t *)(v114 + 5) & *(uint8_t *)(local_98 + 5)) == 0) goto continue_b161;
        v115 = (struct s_1432ecb40_82 *)local_90;
        if (v111 != v115->f0x0_32) {
            v116 = v111;
            v117 = v110;
        } else {
            v118 = (v111 < 2 ? 1 : v111 >> 1) + v111;
            if (v118 < 51) {
                v119 = v111;
                v117 = (void *)local_88;
            } else {
                v117 = (void *)sub_144d9c140(8, (uint64_t)v118 << 3);
                v120 = (struct s_1432ecb40_83 *)local_90;
                v119 = v120->f0x4_32;
                v110 = (void *)v120->f0x8_64;
            }
            if (v119 != 0) {
                memcpy(v117, v110, (uint64_t)v119 << 3);
                v110 = *(ptr_u *)(local_90 + 8);
            }
            if (((v110 == NULL) | (local_88 == (uint64_t)v110)) == 0) {
                sub_144d9c130(v110);
            }
            v115 = (struct s_1432ecb40_82 *)local_90;
            v115->f0x8_64 = (uint64_t)v117;
            v115->f0x0_32 = v118;
            v116 = v115->f0x4_32;
        }
        v115->f0x4_32 = (uint32_t)v116 + 1;
        *(ptr_u *)(v117 + (v116 << 3)) = v107;
    continue_b161:
        v105 = v105 + 8;
    } while (v105 != v106);
    return;
}

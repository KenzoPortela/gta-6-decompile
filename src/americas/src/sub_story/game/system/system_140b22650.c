#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b22f60.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"

void *sub_140b22650(struct s_140b22650_0 *a1, struct s_140b22650_1 *a2, struct s_140b22650_2 *a3, uint8_t a4)
{
    uint32_t v1, v33, v35, v36, v38, v39, v44, v46;
    bool v2, v81;
    int32_t v3, v8, v13, v18, v25, v49, v57, v65, v73, v82, v87, v92, v97, v103;
    void *v4, *v7, *v9, *v12, *v14, *v17, *v19, *v22, *v23, *v24, *v26, *v27, *v30, *v31, *v37, *v48,
        *v50, *v51, *v54, *v55, *v56, *v58, *v59, *v62, *v63, *v64, *v66, *v67, *v70, *v71, *v72, *v74,
        *v75, *v78, *v79, *v80, *v83, *v86, *v88, *v91, *v93, *v96, *v98, *v101, *v102, *v104, *v105,
        *v108, *v109;
    uint64_t v5, v6, v10, v11, v15, v16, v20, v21, v28, v29, v41, v42, v43, v45, v47, v52, v53, v60, v61,
        v68, v69, v76, v77, v84, v85, v89, v90, v94, v95, v99, v100, v106, v107;
    struct s_140b22650_32 *v32, *v34;
    struct s_140b22650_33 *v40;

    *(uint128_t *)((void *)a1 + 304) = *(uint128_t *)a2;
    v1 = a2->f0x10_32;
    if (v1 != 0) {
        if (v1 == 1) {
            sub_140b22f60();
            sub_140b22f60();
            a1->f0x38_64 = (uint64_t)&g_149e45850;
            *(uint128_t *)((void *)a1 + 416) = *(uint128_t *)&g_149e45850;
            a1->f0x1b0_64 = *(uint64_u *)&g_149e45860;
            v2 = (uint64_t)a1 == 0x149e456b0;
            if (!v2) {
                v3 = *(uint32_u *)&g_149e458c8;
                a1->f0x218_32 = v3;
                if (v3 != 0) {
                    v4 = (void *)a1 + 440;
                    v5 = ((int64_t)v3 << 2) + ((int64_t)v3 << 3);
                    v6 = 0;
                    do {
                        v7 = v4 + v6;
                        *(uint32_u *)(v7 + 8) = *(uint32_u *)(g_149e45870 + v6);
                        *(uint64_u *)v7 = *(uint64_u *)(g_149e45868 + v6);
                        v6 = v6 + 12;
                    } while (v5 != v6);
                }
            }
            a1->f0x21c_32 = *(uint32_u *)&g_149e458cc;
            a1->f0x40_64 = (uint64_t)&g_149e458d0;
            *(uint128_t *)((void *)a1 + 544) = *(uint128_t *)&g_149e458d0;
            a1->f0x230_64 = *(uint64_u *)&g_149e458e0;
            if (!v2) {
                v8 = *(uint32_u *)&g_149e45948;
                a1->f0x298_32 = v8;
                if (v8 != 0) {
                    v9 = (void *)a1 + 568;
                    v10 = ((int64_t)v8 << 2) + ((int64_t)v8 << 3);
                    v11 = 0;
                    do {
                        v12 = v9 + v11;
                        *(uint32_u *)(v12 + 8) = *(uint32_u *)(g_149e458f0 + v11);
                        *(uint64_u *)v12 = *(uint64_u *)(g_149e458e8 + v11);
                        v11 = v11 + 12;
                    } while (v10 != v11);
                }
            }
            a1->f0x29c_32 = *(uint32_u *)&g_149e4594c;
            a1->f0x48_64 = (uint64_t)&g_149e45950;
            *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)&g_149e45950;
            a1->f0x2b0_64 = *(uint64_u *)&g_149e45960;
            if (!v2) {
                v13 = *(uint32_u *)&g_149e459c8;
                a1->f0x318_32 = v13;
                if (v13 != 0) {
                    v14 = (void *)a1 + 696;
                    v15 = ((int64_t)v13 << 2) + ((int64_t)v13 << 3);
                    v16 = 0;
                    do {
                        v17 = v14 + v16;
                        *(uint32_u *)(v17 + 8) = *(uint32_u *)(g_149e45970 + v16);
                        *(uint64_u *)v17 = *(uint64_u *)(g_149e45968 + v16);
                        v16 = v16 + 12;
                    } while (v15 != v16);
                }
            }
            a1->f0x31c_32 = *(uint32_u *)&g_149e459cc;
            a1->f0x50_64 = (uint64_t)&g_149e459d0;
            *(uint128_t *)((void *)a1 + 800) = *(uint128_t *)&g_149e459d0;
            a1->f0x330_64 = *(uint64_u *)&g_149e459e0;
            if (!v2) {
                v18 = *(uint32_u *)&g_149e45a48;
                a1->f0x398_32 = v18;
                if (v18 != 0) {
                    v19 = (void *)a1 + 824;
                    v20 = ((int64_t)v18 << 2) + ((int64_t)v18 << 3);
                    v21 = 0;
                    do {
                        v22 = v19 + v21;
                        *(uint32_u *)(v22 + 8) = *(uint32_u *)(g_149e459f0 + v21);
                        *(uint64_u *)v22 = *(uint64_u *)(g_149e459e8 + v21);
                        v21 = v21 + 12;
                    } while (v20 != v21);
                }
            }
            a1->f0x39c_32 = *(uint32_u *)&g_149e45a4c;
            a1->f0x58_64 = (uint64_t)&g_149e45a50;
            *(uint128_t *)((void *)a1 + 928) = *(uint128_t *)&g_149e45a50;
            a1->f0x3b0_64 = *(uint64_u *)&g_149e45a60;
            if (v2) {
                v23 = (void *)&g_149e45acc;
                v24 = (void *)&g_149e458d0;
                a1->f0x41c_32 = *(uint32_u *)v23;
            } else {
                v25 = *(uint32_u *)&g_149e45ac8;
                a1->f0x418_32 = v25;
                if (v25 == 0) {
                    v26 = (void *)&g_149e45acc;
                    v24 = (void *)&g_149e458d0;
                    a1->f0x41c_32 = *(uint32_u *)v26;
                } else {
                    v27 = (void *)a1 + 952;
                    v28 = ((int64_t)v25 << 2) + ((int64_t)v25 << 3);
                    v29 = 0;
                    do {
                        v30 = v27 + v29;
                        *(uint32_u *)(v30 + 8) = *(uint32_u *)(g_149e45a70 + v29);
                        *(uint64_u *)v30 = *(uint64_u *)(g_149e45a68 + v29);
                        v29 = v29 + 12;
                    } while (v28 != v29);
                    v31 = (void *)&g_149e45acc;
                    v24 = (void *)&g_149e458d0;
                    a1->f0x41c_32 = *(uint32_u *)v31;
                }
            }
        } else if (v1 == 2) {
            if (a1->f0x190_64 != 0) {
                v24 = NULL;
            } else {
                v32 = (struct s_140b22650_32 *)class_1463ce850__vf13((struct class_1463ce850 *)__noarg, a3->f0x0_32, a3->f0x4_32);
                if (v32 == NULL) {
                    v24 = NULL;
                } else {
                    if (a1->f0x190_64 != (uint64_t)v32) {
                        v33 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
                        v34 = (struct s_140b22650_32 *)a1->f0x190_64;
                        if (v34 != NULL) {
                            v35 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                            if (v35 == 1) {
                                VCALL(v34, 0)(v34, 1);
                            }
                        }
                        a1->f0x190_64 = (uint64_t)v32;
                    }
                    v36 = v32->f0x1c_32;
                    v37 = (void *)v32->f0x20_64;
                    if (a4 == 0) {
                        v38 = (uint32_t)sub_1411ace50(0x3314f242, v36, v37);
                        v39 = (uint32_t)sub_1411ace50(0xaf6f89c0, v36, v37);
                        v40 = (struct s_140b22650_33 *)(v39 == -1 ? 0 : (uint64_t)v39 * 144 + (uint64_t)v37);
                        v41 = sub_1411ace50(0x3ec3bb37, v36, v37);
                        v42 = (uint64_t)(uint32_t)v41 * 9;
                        v43 = 0x7e92b994;
                    } else {
                        v38 = (uint32_t)sub_1411ace50(0x364e7f26, v36, v37);
                        v44 = (uint32_t)sub_1411ace50(0xd1bd2d01, v36, v37);
                        v40 = (struct s_140b22650_33 *)(v44 == -1 ? 0 : (uint64_t)v44 * 144 + (uint64_t)v37);
                        v41 = sub_1411ace50(0xafce3373, v36, v37);
                        v42 = (uint64_t)(uint32_t)v41 * 9;
                        v43 = 0xc5ae0503;
                    }
                    v45 = (uint32_t)v41 == -1 ? 0 : (v42 << 4) + (uint64_t)v37;
                    v46 = (uint32_t)sub_1411ace50(v43, v36, v37);
                    v47 = v46 == -1 ? 0 : (uint64_t)v46 * 144 + (uint64_t)v37;
                    if (v38 == -1) {
                        a1->f0x40_64 = 0;
                        v24 = NULL;
                    } else {
                        v24 = v37 + (uint64_t)v38 * 144;
                        a1->f0x40_64 = (uint64_t)v24;
                        if (v37 == NULL) {
                            v24 = NULL;
                        } else {
                            v48 = (void *)a1 + 544;
                            a1->f0x230_64 = *(uint64_u *)(v24 + 16);
                            *(uint128_t *)v48 = *(uint128_t *)v24;
                            if (v48 != v24) {
                                v49 = *(uint32_u *)(v24 + 120);
                                a1->f0x298_32 = v49;
                                if (v49 != 0) {
                                    v50 = (void *)a1 + 568;
                                    v51 = v24 + 24;
                                    v52 = ((int64_t)v49 << 2) + ((int64_t)v49 << 3);
                                    v53 = 0;
                                    do {
                                        v54 = v51 + v53;
                                        v55 = v50 + v53;
                                        *(uint32_u *)(v55 + 8) = *(uint32_u *)(v54 + 8);
                                        *(uint64_u *)v55 = *(uint64_u *)v54;
                                        v53 = v53 + 12;
                                    } while (v52 != v53);
                                }
                            }
                            a1->f0x29c_32 = *(uint32_u *)(v24 + 124);
                        }
                    }
                    a1->f0x48_64 = (uint64_t)v40;
                    if (v40 != NULL) {
                        v56 = (void *)a1 + 672;
                        a1->f0x2b0_64 = v40->f0x10_64;
                        *(uint128_t *)v56 = *(uint128_t *)v40;
                        if (v56 != v40) {
                            v57 = v40->f0x78_32;
                            a1->f0x318_32 = v57;
                            if (v57 != 0) {
                                v58 = (void *)a1 + 696;
                                v59 = (void *)v40 + 24;
                                v60 = ((int64_t)v57 << 2) + ((int64_t)v57 << 3);
                                v61 = 0;
                                do {
                                    v62 = v59 + v61;
                                    v63 = v58 + v61;
                                    *(uint32_u *)(v63 + 8) = *(uint32_u *)(v62 + 8);
                                    *(uint64_u *)v63 = *(uint64_u *)v62;
                                    v61 = v61 + 12;
                                } while (v60 != v61);
                            }
                        }
                        a1->f0x31c_32 = v40->f0x7c_32;
                    }
                    a1->f0x50_64 = v45;
                    if (v45 != 0) {
                        v64 = (void *)a1 + 800;
                        a1->f0x330_64 = *(uint64_u *)(v45 + 16);
                        *(uint128_t *)v64 = *(uint128_t *)v45;
                        if ((uint64_t)v64 != v45) {
                            v65 = *(uint32_u *)(v45 + 120);
                            a1->f0x398_32 = v65;
                            if (v65 != 0) {
                                v66 = (void *)a1 + 824;
                                v67 = (void *)(v45 + 24);
                                v68 = ((int64_t)v65 << 2) + ((int64_t)v65 << 3);
                                v69 = 0;
                                do {
                                    v70 = v67 + v69;
                                    v71 = v66 + v69;
                                    *(uint32_u *)(v71 + 8) = *(uint32_u *)(v70 + 8);
                                    *(uint64_u *)v71 = *(uint64_u *)v70;
                                    v69 = v69 + 12;
                                } while (v68 != v69);
                            }
                        }
                        a1->f0x39c_32 = *(uint32_u *)(v45 + 124);
                    }
                    a1->f0x58_64 = v47;
                    if (v47 != 0) {
                        v72 = (void *)a1 + 928;
                        a1->f0x3b0_64 = *(uint64_u *)(v47 + 16);
                        *(uint128_t *)v72 = *(uint128_t *)v47;
                        if ((uint64_t)v72 != v47) {
                            v73 = *(uint32_u *)(v47 + 120);
                            a1->f0x418_32 = v73;
                            if (v73 != 0) {
                                v74 = (void *)a1 + 952;
                                v75 = (void *)(v47 + 24);
                                v76 = ((int64_t)v73 << 2) + ((int64_t)v73 << 3);
                                v77 = 0;
                                do {
                                    v78 = v75 + v77;
                                    v79 = v74 + v77;
                                    *(uint32_u *)(v79 + 8) = *(uint32_u *)(v78 + 8);
                                    *(uint64_u *)v79 = *(uint64_u *)v78;
                                    v77 = v77 + 12;
                                } while (v76 != v77);
                            }
                        }
                        v80 = (void *)(v47 + 124);
                        a1->f0x41c_32 = *(uint32_u *)v80;
                    }
                }
            }
        } else {
            v24 = NULL;
        }
    } else {
        sub_140b22f60();
        sub_140b22f60();
        a1->f0x38_64 = (uint64_t)&g_149e45050;
        *(uint128_t *)((void *)a1 + 416) = *(uint128_t *)&g_149e45050;
        a1->f0x1b0_64 = *(uint64_u *)&g_149e45060;
        v81 = (uint64_t)a1 == 0x149e44eb0;
        if (!v81) {
            v82 = *(uint32_u *)&g_149e450c8;
            a1->f0x218_32 = v82;
            if (v82 != 0) {
                v83 = (void *)a1 + 440;
                v84 = ((int64_t)v82 << 2) + ((int64_t)v82 << 3);
                v85 = 0;
                do {
                    v86 = v83 + v85;
                    *(uint32_u *)(v86 + 8) = *(uint32_u *)(g_149e45070 + v85);
                    *(uint64_u *)v86 = *(uint64_u *)(g_149e45068 + v85);
                    v85 = v85 + 12;
                } while (v84 != v85);
            }
        }
        a1->f0x21c_32 = *(uint32_u *)&g_149e450cc;
        a1->f0x40_64 = (uint64_t)&g_149e450d0;
        *(uint128_t *)((void *)a1 + 544) = *(uint128_t *)&g_149e450d0;
        a1->f0x230_64 = *(uint64_u *)&g_149e450e0;
        if (!v81) {
            v87 = *(uint32_u *)&g_149e45148;
            a1->f0x298_32 = v87;
            if (v87 != 0) {
                v88 = (void *)a1 + 568;
                v89 = ((int64_t)v87 << 2) + ((int64_t)v87 << 3);
                v90 = 0;
                do {
                    v91 = v88 + v90;
                    *(uint32_u *)(v91 + 8) = *(uint32_u *)(g_149e450f0 + v90);
                    *(uint64_u *)v91 = *(uint64_u *)(g_149e450e8 + v90);
                    v90 = v90 + 12;
                } while (v89 != v90);
            }
        }
        a1->f0x29c_32 = *(uint32_u *)&g_149e4514c;
        a1->f0x48_64 = (uint64_t)&g_149e45150;
        *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)&g_149e45150;
        a1->f0x2b0_64 = *(uint64_u *)&g_149e45160;
        if (!v81) {
            v92 = *(uint32_u *)&g_149e451c8;
            a1->f0x318_32 = v92;
            if (v92 != 0) {
                v93 = (void *)a1 + 696;
                v94 = ((int64_t)v92 << 2) + ((int64_t)v92 << 3);
                v95 = 0;
                do {
                    v96 = v93 + v95;
                    *(uint32_u *)(v96 + 8) = *(uint32_u *)(g_149e45170 + v95);
                    *(uint64_u *)v96 = *(uint64_u *)(g_149e45168 + v95);
                    v95 = v95 + 12;
                } while (v94 != v95);
            }
        }
        a1->f0x31c_32 = *(uint32_u *)&g_149e451cc;
        a1->f0x50_64 = (uint64_t)&g_149e451d0;
        *(uint128_t *)((void *)a1 + 800) = *(uint128_t *)&g_149e451d0;
        a1->f0x330_64 = *(uint64_u *)&g_149e451e0;
        if (!v81) {
            v97 = *(uint32_u *)&g_149e45248;
            a1->f0x398_32 = v97;
            if (v97 != 0) {
                v98 = (void *)a1 + 824;
                v99 = ((int64_t)v97 << 2) + ((int64_t)v97 << 3);
                v100 = 0;
                do {
                    v101 = v98 + v100;
                    *(uint32_u *)(v101 + 8) = *(uint32_u *)(g_149e451f0 + v100);
                    *(uint64_u *)v101 = *(uint64_u *)(g_149e451e8 + v100);
                    v100 = v100 + 12;
                } while (v99 != v100);
            }
        }
        a1->f0x39c_32 = *(uint32_u *)&g_149e4524c;
        a1->f0x58_64 = (uint64_t)&g_149e45250;
        *(uint128_t *)((void *)a1 + 928) = *(uint128_t *)&g_149e45250;
        a1->f0x3b0_64 = *(uint64_u *)&g_149e45260;
        if (v81) {
            v102 = (void *)&g_149e452cc;
            v24 = (void *)&g_149e450d0;
            a1->f0x41c_32 = *(uint32_u *)v102;
        } else {
            v103 = *(uint32_u *)&g_149e452c8;
            a1->f0x418_32 = v103;
            if (v103 == 0) {
                v104 = (void *)&g_149e452cc;
                v24 = (void *)&g_149e450d0;
                a1->f0x41c_32 = *(uint32_u *)v104;
            } else {
                v105 = (void *)a1 + 952;
                v106 = ((int64_t)v103 << 2) + ((int64_t)v103 << 3);
                v107 = 0;
                do {
                    v108 = v105 + v107;
                    *(uint32_u *)(v108 + 8) = *(uint32_u *)(g_149e45270 + v107);
                    *(uint64_u *)v108 = *(uint64_u *)(g_149e45268 + v107);
                    v107 = v107 + 12;
                } while (v106 != v107);
                v109 = (void *)&g_149e452cc;
                v24 = (void *)&g_149e450d0;
                a1->f0x41c_32 = *(uint32_u *)v109;
            }
        }
    }
    a1->f0x184_8 = (a1->f0x184_8 & 0xef) | (a2->f0x14_8 << 4);
    a1->f0x150_64 = (uint64_t)v24;
    return v24;
}

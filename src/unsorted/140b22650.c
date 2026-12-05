#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b22650.h"
#include "unsorted/140005a50.h"
#include "unsorted/140086830.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140b21bb0.h"
#include "unsorted/140b22f60.h"
#include "unsorted/1411aca00.h"
#include "unsorted/143198ec0.h"

void *sub_140b22650(struct s_140b22650_0 *a1, struct s_140b22650_1 *a2, struct s_140b22650_2 *a3, uint8_t a4)
{
    uint32_t v1, v24, v25, v27, v28, v33, v35;
    bool v2, v58;
    int32_t v3, v6, v9, v12, v17, v38, v43, v48, v53, v59, v62, v65, v68, v72;
    uint64_t v4, v5, v7, v8, v10, v11, v13, v14, v19, v20, v29, v30, v31, v34, v36, v39, v40, v41, v44,
        v45, v46, v49, v50, v51, v54, v55, v56, v60, v61, v63, v64, v66, v67, v69, v70, v74, v75;
    void *v15, *v16, *v18, *v21, *v26, *v37, *v42, *v47, *v52, *v57, *v71, *v73, *v76;
    struct s_140b22650_32 *v22, *v23;
    struct s_140b22650_33 *v32;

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
                    v4 = 0;
                    do {
                        v5 = (uint64_t)a1 + 440 + v4;
                        *(uint32_u *)(v5 + 8) = *(uint32_u *)(g_149e45870 + v4);
                        *(uint64_u *)v5 = *(uint64_u *)(g_149e45868 + v4);
                        v4 = v4 + 12;
                    } while ((uint64_t)(((int64_t)v3 << 2) + ((int64_t)v3 << 3)) != v4);
                }
            }
            a1->f0x21c_32 = *(uint32_u *)&g_149e458cc;
            a1->f0x40_64 = (uint64_t)&g_149e458d0;
            *(uint128_t *)((void *)a1 + 544) = *(uint128_t *)&g_149e458d0;
            a1->f0x230_64 = *(uint64_u *)&g_149e458e0;
            if (!v2) {
                v6 = *(uint32_u *)&g_149e45948;
                a1->f0x298_32 = v6;
                if (v6 != 0) {
                    v7 = 0;
                    do {
                        v8 = (uint64_t)a1 + 568 + v7;
                        *(uint32_u *)(v8 + 8) = *(uint32_u *)(g_149e458f0 + v7);
                        *(uint64_u *)v8 = *(uint64_u *)(g_149e458e8 + v7);
                        v7 = v7 + 12;
                    } while ((uint64_t)(((int64_t)v6 << 2) + ((int64_t)v6 << 3)) != v7);
                }
            }
            a1->f0x29c_32 = *(uint32_u *)&g_149e4594c;
            a1->f0x48_64 = (uint64_t)&g_149e45950;
            *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)&g_149e45950;
            a1->f0x2b0_64 = *(uint64_u *)&g_149e45960;
            if (!v2) {
                v9 = *(uint32_u *)&g_149e459c8;
                a1->f0x318_32 = v9;
                if (v9 != 0) {
                    v10 = 0;
                    do {
                        v11 = (uint64_t)a1 + 696 + v10;
                        *(uint32_u *)(v11 + 8) = *(uint32_u *)(g_149e45970 + v10);
                        *(uint64_u *)v11 = *(uint64_u *)(g_149e45968 + v10);
                        v10 = v10 + 12;
                    } while ((uint64_t)(((int64_t)v9 << 2) + ((int64_t)v9 << 3)) != v10);
                }
            }
            a1->f0x31c_32 = *(uint32_u *)&g_149e459cc;
            a1->f0x50_64 = (uint64_t)&g_149e459d0;
            *(uint128_t *)((void *)a1 + 800) = *(uint128_t *)&g_149e459d0;
            a1->f0x330_64 = *(uint64_u *)&g_149e459e0;
            if (!v2) {
                v12 = *(uint32_u *)&g_149e45a48;
                a1->f0x398_32 = v12;
                if (v12 != 0) {
                    v13 = 0;
                    do {
                        v14 = (uint64_t)a1 + 824 + v13;
                        *(uint32_u *)(v14 + 8) = *(uint32_u *)(g_149e459f0 + v13);
                        *(uint64_u *)v14 = *(uint64_u *)(g_149e459e8 + v13);
                        v13 = v13 + 12;
                    } while ((uint64_t)(((int64_t)v12 << 2) + ((int64_t)v12 << 3)) != v13);
                }
            }
            a1->f0x39c_32 = *(uint32_u *)&g_149e45a4c;
            a1->f0x58_64 = (uint64_t)&g_149e45a50;
            *(uint128_t *)((void *)a1 + 928) = *(uint128_t *)&g_149e45a50;
            a1->f0x3b0_64 = *(uint64_u *)&g_149e45a60;
            if (v2) {
                v15 = (void *)&g_149e45acc;
                v16 = (void *)&g_149e458d0;
                a1->f0x41c_32 = *(uint32_u *)v15;
            } else {
                v17 = *(uint32_u *)&g_149e45ac8;
                a1->f0x418_32 = v17;
                if (v17 == 0) {
                    v18 = (void *)&g_149e45acc;
                    v16 = (void *)&g_149e458d0;
                    a1->f0x41c_32 = *(uint32_u *)v18;
                } else {
                    v19 = 0;
                    do {
                        v20 = (uint64_t)a1 + 952 + v19;
                        *(uint32_u *)(v20 + 8) = *(uint32_u *)(g_149e45a70 + v19);
                        *(uint64_u *)v20 = *(uint64_u *)(g_149e45a68 + v19);
                        v19 = v19 + 12;
                    } while ((uint64_t)(((int64_t)v17 << 2) + ((int64_t)v17 << 3)) != v19);
                    v21 = (void *)&g_149e45acc;
                    v16 = (void *)&g_149e458d0;
                    a1->f0x41c_32 = *(uint32_u *)v21;
                }
            }
        } else if (v1 == 2) {
            if (a1->f0x190_64 != 0) {
                v16 = NULL;
            } else {
                v22 = (struct s_140b22650_32 *)class_1463ce850__vf13((struct class_1463ce850 *)__noarg, a3->f0x0_32, a3->f0x4_32);
                if (v22 == NULL) {
                    v16 = NULL;
                } else {
                    if (a1->f0x190_64 != (uint64_t)v22) {
                        v22->f0x10_32 = v22->f0x10_32 + 1;
                        v23 = (struct s_140b22650_32 *)a1->f0x190_64;
                        if (v23 != NULL) {
                            v24 = v23->f0x10_32;
                            v23->f0x10_32 = v24 - 1;
                            if (v24 == 1) {
                                VCALL(v23, 0)(v23, 1);
                            }
                        }
                        a1->f0x190_64 = (uint64_t)v22;
                    }
                    v25 = v22->f0x1c_32;
                    v26 = (void *)v22->f0x20_64;
                    if (a4 == 0) {
                        v27 = (uint32_t)sub_1411ace50(0x3314f242, v25, v26);
                        v28 = (uint32_t)sub_1411ace50(0xaf6f89c0, v25, v26);
                        v29 = sub_1411ace50(0x3ec3bb37, v25, v26);
                        v30 = (uint64_t)(uint32_t)v29 * 9;
                        v31 = 0x7e92b994;
                        v32 = (struct s_140b22650_33 *)(v28 == -1 ? 0 : (uint64_t)v28 * 144 + (uint64_t)v26);
                    } else {
                        v27 = (uint32_t)sub_1411ace50(0x364e7f26, v25, v26);
                        v33 = (uint32_t)sub_1411ace50(0xd1bd2d01, v25, v26);
                        v29 = sub_1411ace50(0xafce3373, v25, v26);
                        v30 = (uint64_t)(uint32_t)v29 * 9;
                        v31 = 0xc5ae0503;
                        v32 = (struct s_140b22650_33 *)(v33 == -1 ? 0 : (uint64_t)v33 * 144 + (uint64_t)v26);
                    }
                    v34 = (uint32_t)v29 == -1 ? 0 : (v30 << 4) + (uint64_t)v26;
                    v35 = (uint32_t)sub_1411ace50(v31, v25, v26);
                    v36 = v35 == -1 ? 0 : (uint64_t)v35 * 144 + (uint64_t)v26;
                    if (v27 == -1) {
                        a1->f0x40_64 = 0;
                        v16 = NULL;
                    } else {
                        v16 = v26 + (uint64_t)v27 * 144;
                        a1->f0x40_64 = (uint64_t)v16;
                        if (v26 == NULL) {
                            v16 = NULL;
                        } else {
                            v37 = (void *)a1 + 544;
                            a1->f0x230_64 = *(uint64_u *)(v16 + 16);
                            *(uint128_t *)v37 = *(uint128_t *)v16;
                            if (v37 != v16) {
                                v38 = *(uint32_u *)(v16 + 120);
                                a1->f0x298_32 = v38;
                                if (v38 != 0) {
                                    v39 = 0;
                                    do {
                                        v40 = (uint64_t)v16 + 24 + v39;
                                        v41 = (uint64_t)a1 + 568 + v39;
                                        *(uint32_u *)(v41 + 8) = *(uint32_u *)(v40 + 8);
                                        *(uint64_u *)v41 = *(uint64_u *)v40;
                                        v39 = v39 + 12;
                                    } while ((uint64_t)(((int64_t)v38 << 2) + ((int64_t)v38 << 3)) != v39);
                                }
                            }
                            a1->f0x29c_32 = *(uint32_u *)(v16 + 124);
                        }
                    }
                    a1->f0x48_64 = (uint64_t)v32;
                    if (v32 != NULL) {
                        v42 = (void *)a1 + 672;
                        a1->f0x2b0_64 = v32->f0x10_64;
                        *(uint128_t *)v42 = *(uint128_t *)v32;
                        if (v42 != v32) {
                            v43 = v32->f0x78_32;
                            a1->f0x318_32 = v43;
                            if (v43 != 0) {
                                v44 = 0;
                                do {
                                    v45 = (uint64_t)v32 + 24 + v44;
                                    v46 = (uint64_t)a1 + 696 + v44;
                                    *(uint32_u *)(v46 + 8) = *(uint32_u *)(v45 + 8);
                                    *(uint64_u *)v46 = *(uint64_u *)v45;
                                    v44 = v44 + 12;
                                } while ((uint64_t)(((int64_t)v43 << 2) + ((int64_t)v43 << 3)) != v44);
                            }
                        }
                        a1->f0x31c_32 = v32->f0x7c_32;
                    }
                    a1->f0x50_64 = v34;
                    if (v34 != 0) {
                        v47 = (void *)a1 + 800;
                        a1->f0x330_64 = *(uint64_u *)(v34 + 16);
                        *(uint128_t *)v47 = *(uint128_t *)v34;
                        if ((uint64_t)v47 != v34) {
                            v48 = *(uint32_u *)(v34 + 120);
                            a1->f0x398_32 = v48;
                            if (v48 != 0) {
                                v49 = 0;
                                do {
                                    v50 = v34 + 24 + v49;
                                    v51 = (uint64_t)a1 + 824 + v49;
                                    *(uint32_u *)(v51 + 8) = *(uint32_u *)(v50 + 8);
                                    *(uint64_u *)v51 = *(uint64_u *)v50;
                                    v49 = v49 + 12;
                                } while ((uint64_t)(((int64_t)v48 << 2) + ((int64_t)v48 << 3)) != v49);
                            }
                        }
                        a1->f0x39c_32 = *(uint32_u *)(v34 + 124);
                    }
                    a1->f0x58_64 = v36;
                    if (v36 != 0) {
                        v52 = (void *)a1 + 928;
                        a1->f0x3b0_64 = *(uint64_u *)(v36 + 16);
                        *(uint128_t *)v52 = *(uint128_t *)v36;
                        if ((uint64_t)v52 != v36) {
                            v53 = *(uint32_u *)(v36 + 120);
                            a1->f0x418_32 = v53;
                            if (v53 != 0) {
                                v54 = 0;
                                do {
                                    v55 = v36 + 24 + v54;
                                    v56 = (uint64_t)a1 + 952 + v54;
                                    *(uint32_u *)(v56 + 8) = *(uint32_u *)(v55 + 8);
                                    *(uint64_u *)v56 = *(uint64_u *)v55;
                                    v54 = v54 + 12;
                                } while ((uint64_t)(((int64_t)v53 << 2) + ((int64_t)v53 << 3)) != v54);
                            }
                        }
                        v57 = (void *)(v36 + 124);
                        a1->f0x41c_32 = *(uint32_u *)v57;
                    }
                }
            }
        } else {
            v16 = NULL;
        }
    } else {
        sub_140b22f60();
        sub_140b22f60();
        a1->f0x38_64 = (uint64_t)&g_149e45050;
        *(uint128_t *)((void *)a1 + 416) = *(uint128_t *)&g_149e45050;
        a1->f0x1b0_64 = *(uint64_u *)&g_149e45060;
        v58 = (uint64_t)a1 == 0x149e44eb0;
        if (!v58) {
            v59 = *(uint32_u *)&g_149e450c8;
            a1->f0x218_32 = v59;
            if (v59 != 0) {
                v60 = 0;
                do {
                    v61 = (uint64_t)a1 + 440 + v60;
                    *(uint32_u *)(v61 + 8) = *(uint32_u *)(g_149e45070 + v60);
                    *(uint64_u *)v61 = *(uint64_u *)(g_149e45068 + v60);
                    v60 = v60 + 12;
                } while ((uint64_t)(((int64_t)v59 << 2) + ((int64_t)v59 << 3)) != v60);
            }
        }
        a1->f0x21c_32 = *(uint32_u *)&g_149e450cc;
        a1->f0x40_64 = (uint64_t)&g_149e450d0;
        *(uint128_t *)((void *)a1 + 544) = *(uint128_t *)&g_149e450d0;
        a1->f0x230_64 = *(uint64_u *)&g_149e450e0;
        if (!v58) {
            v62 = *(uint32_u *)&g_149e45148;
            a1->f0x298_32 = v62;
            if (v62 != 0) {
                v63 = 0;
                do {
                    v64 = (uint64_t)a1 + 568 + v63;
                    *(uint32_u *)(v64 + 8) = *(uint32_u *)(g_149e450f0 + v63);
                    *(uint64_u *)v64 = *(uint64_u *)(g_149e450e8 + v63);
                    v63 = v63 + 12;
                } while ((uint64_t)(((int64_t)v62 << 2) + ((int64_t)v62 << 3)) != v63);
            }
        }
        a1->f0x29c_32 = *(uint32_u *)&g_149e4514c;
        a1->f0x48_64 = (uint64_t)&g_149e45150;
        *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)&g_149e45150;
        a1->f0x2b0_64 = *(uint64_u *)&g_149e45160;
        if (!v58) {
            v65 = *(uint32_u *)&g_149e451c8;
            a1->f0x318_32 = v65;
            if (v65 != 0) {
                v66 = 0;
                do {
                    v67 = (uint64_t)a1 + 696 + v66;
                    *(uint32_u *)(v67 + 8) = *(uint32_u *)(g_149e45170 + v66);
                    *(uint64_u *)v67 = *(uint64_u *)(g_149e45168 + v66);
                    v66 = v66 + 12;
                } while ((uint64_t)(((int64_t)v65 << 2) + ((int64_t)v65 << 3)) != v66);
            }
        }
        a1->f0x31c_32 = *(uint32_u *)&g_149e451cc;
        a1->f0x50_64 = (uint64_t)&g_149e451d0;
        *(uint128_t *)((void *)a1 + 800) = *(uint128_t *)&g_149e451d0;
        a1->f0x330_64 = *(uint64_u *)&g_149e451e0;
        if (!v58) {
            v68 = *(uint32_u *)&g_149e45248;
            a1->f0x398_32 = v68;
            if (v68 != 0) {
                v69 = 0;
                do {
                    v70 = (uint64_t)a1 + 824 + v69;
                    *(uint32_u *)(v70 + 8) = *(uint32_u *)(g_149e451f0 + v69);
                    *(uint64_u *)v70 = *(uint64_u *)(g_149e451e8 + v69);
                    v69 = v69 + 12;
                } while ((uint64_t)(((int64_t)v68 << 2) + ((int64_t)v68 << 3)) != v69);
            }
        }
        a1->f0x39c_32 = *(uint32_u *)&g_149e4524c;
        a1->f0x58_64 = (uint64_t)&g_149e45250;
        *(uint128_t *)((void *)a1 + 928) = *(uint128_t *)&g_149e45250;
        a1->f0x3b0_64 = *(uint64_u *)&g_149e45260;
        if (v58) {
            v71 = (void *)&g_149e452cc;
            v16 = (void *)&g_149e450d0;
            a1->f0x41c_32 = *(uint32_u *)v71;
        } else {
            v72 = *(uint32_u *)&g_149e452c8;
            a1->f0x418_32 = v72;
            if (v72 == 0) {
                v73 = (void *)&g_149e452cc;
                v16 = (void *)&g_149e450d0;
                a1->f0x41c_32 = *(uint32_u *)v73;
            } else {
                v74 = 0;
                do {
                    v75 = (uint64_t)a1 + 952 + v74;
                    *(uint32_u *)(v75 + 8) = *(uint32_u *)(g_149e45270 + v74);
                    *(uint64_u *)v75 = *(uint64_u *)(g_149e45268 + v74);
                    v74 = v74 + 12;
                } while ((uint64_t)(((int64_t)v72 << 2) + ((int64_t)v72 << 3)) != v74);
                v76 = (void *)&g_149e452cc;
                v16 = (void *)&g_149e450d0;
                a1->f0x41c_32 = *(uint32_u *)v76;
            }
        }
    }
    a1->f0x184_8 = (a1->f0x184_8 & 0xef) | (a2->f0x14_8 << 4);
    a1->f0x150_64 = (uint64_t)v16;
    return v16;
}

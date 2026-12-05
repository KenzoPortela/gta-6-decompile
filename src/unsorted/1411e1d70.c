#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411e1d70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140300240.h"
#include "unsorted/140438b20.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140a31c10.h"
#include "unsorted/141363800.h"
#include "unsorted/14205d1e0.h"
#include "unsorted/14205d300.h"
#include "unsorted/1437e7220.h"
#include "unsorted/1438187c0.h"
#include "unsorted/143818960.h"
#include "unsorted/143d43720.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e681d0.h"
#include "unsorted/1457efe10.h"

void sub_1411e1d70(struct s_1411e1d70_0 *a1)
{
    struct s_1411e1da0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1411e1da0_0 *)sub_144e681d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1411e1da0(v1); return;
        }
    }
    return;
}

void sub_1411e1da0(struct s_1411e1da0_0 *a1)
{
    uint64_t v1, v5, v8, v11, v12, v19, v24, v31, v37, v38, v49, v55, v56, v74, v80, v81;
    void *v2, *v4, *v15, *v18, *v20, *v21, *v25, *v29, *v30, *v35, *v36, *v47, *v48, *v53, *v54, *v63,
        *v64, *v72, *v73, *v78, *v79, *v89;
    uint32_t v3, v9, v10, v13, v14, v22, v23, v28, v32, v39, v40, v41, v43, v46, v50, v57, v58, v59, v60,
        v61, v62, v67, v71, v75, v82, v83, v84, v85;
    uint8_t v6, v16, v88;
    struct s_1411e1da0_33 *v7;
    struct s_141363a20_0 *v17, *v42, *v87;
    struct s_1411e1da0_36 *v26;
    struct s_1411e1da0_37 *v27, *v33;
    int32_t v34, v52, v66, v77;
    struct s_1411e1da0_39 *v44;
    struct s_1411e1da0_40 *v45, *v51;
    struct s_1411e1da0_42 *v65;
    int64_t v68;
    struct s_1411e1da0_43 *v69;
    struct s_1411e1da0_44 *v70;
    struct s_1411e1da0_45 *v76;
    struct s_1411e1da0_46 *v86;
    uint8_t local_8c8[64];
    uint8_t local_888[64];
    uint8_t local_848[8];

    v1 = a1->f0x8_64;
    *(ptr_u *)&local_8c8[56] = local_888;
    *(uint64_u *)&local_8c8[48] = 16;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v2 + 48) == 2) {
        *(uint64_u *)local_848 = 256;
        *(ptr_u *)&local_8c8[32] = a1;
        v3 = a1->f0x2cc_32;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&local_8c8[32] + 720);
            *(ptr_u *)&local_8c8[40] = v4;
            v5 = 0;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v5);
                v8 = sub_143818960(v2, v7, local_848);
                v9 = v7->f0x20_32;
                v10 = *(uint32_u *)&local_8c8[52];
                if (v10 != *(uint32_u *)&local_8c8[48]) {
                    v11 = v10;
                    v12 = *(uint64_u *)&local_8c8[56];
                } else {
                    v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                    if (v13 < 17) {
                        v14 = v10;
                        v12 = (uint64_t)local_888;
                    } else {
                        v12 = sub_144d9c140(4, (uint64_t)v13 << 2);
                        v14 = *(uint32_u *)&local_8c8[52];
                    }
                    if (v14 != 0) {
                        memcpy(v12, *(uint64_u *)&local_8c8[56], (uint64_t)v14 << 2);
                    }
                    v15 = *(ptr_u *)&local_8c8[56];
                    if (((v15 == NULL) | ((void *)local_888 == v15)) == 0) {
                        sub_144d9c130(v15);
                    }
                    *(uint64_u *)&local_8c8[56] = v12;
                    *(uint32_u *)&local_8c8[48] = v13;
                    v11 = *(uint32_u *)&local_8c8[52];
                    v4 = *(ptr_u *)&local_8c8[40];
                }
                v16 = v6 | (uint8_t)v8;
                v5 = v5 + 8;
                *(uint32_u *)&local_8c8[52] = v11 + 1;
                *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = v9;
                v6 = v16;
            } while ((uint64_t)v3 << 3 != v5);
            *(uint32_u *)(*(uint64_u *)&local_8c8[32] + 716) = 0;
            if ((v16 & 1) != 0) {
                v17 = *(ptr_u *)(v2 + 40);
                if (v17 != NULL) {
                    sub_141363a20(v17, 8);
                }
                *(uint8_t *)(*(uint64_u *)&local_8c8[32] + 1260) = 1;
            }
        }
        if (*(uint64_u *)&g_14ab760c8 == (uint64_t)v2) {
            sub_1457efe10();
        }
        a1 = *(ptr_u *)&local_8c8[32];
    }
    v18 = v2 + 156;
    v19 = sub_144e34680(*(uint32_u *)v18);
    *(uint64_u *)local_848 = 256;
    *(uint64_u *)&local_8c8[40] = v19;
    if (a1->f0x2ac_32 != 0) {
        v20 = (void *)a1->f0x2b0_64;
        do {
            v21 = *(ptr_u *)&local_8c8[56];
            v22 = *(uint32_u *)&local_8c8[52];
            v23 = *(uint32_u *)v20;
            v24 = (uint64_t)v22 << 2;
            v25 = v21 + v24;
            if (v22 != 0) {
                while (*(uint32_u *)v21 != v23) {
                    if (v24 == 4) {
                        v21 = v25;
                        break;
                    }
                    v21 = v21 + 4;
                    v24 = v24 - 4;
                }
            }
            if (((v23 == 0) | (v21 != v25)) == 0) {
                v26 = *(ptr_u *)&g_14ab83eb8;
                if (v26 == NULL) {
                    v27 = NULL;
                } else {
                    if (v26->f0x20_8 != 1 || v26->f0x21_8 == 1) {
                        v28 = v26->f0x14_32;
                        if (v28 == 0) {
                            v27 = NULL;
                            goto L_b46;
                        }
                        v29 = (void *)v26->f0x18_64;
                        v30 = *(ptr_u *)&g_14ab83ec0;
                        v31 = 0;
                        for (;;) {
                            v32 = *(uint32_u *)(v29 + v31);
                            v33 = v30 + v32;
                            if (*(uint32_u *)((v32 != 0 ? (uint64_t)v33 : (uint64_t)v32) + 32) == v23) break;
                            v31 = v31 + 4;
                            if ((uint64_t)v28 << 2 == v31) {
                                v27 = NULL;
                                goto L_b46;
                            }
                        }
                    } else {
                        v34 = v26->f0x14_32 - 1;
                        if (v34 < 0) {
                            v27 = NULL;
                            goto L_b46;
                        }
                        v35 = (void *)v26->f0x18_64;
                        v36 = *(ptr_u *)&g_14ab83ec0;
                        v37 = 0;
                        v38 = (uint32_t)v34;
                        for (;;) {
                            v39 = (uint32_t)(v37 + v38) >> 1;
                            v40 = *(uint32_u *)(v35 + ((uint64_t)v39 << 2));
                            v33 = v36 + v40;
                            v41 = *(uint32_u *)((v40 != 0 ? (uint64_t)v33 : (uint64_t)v40) + 32);
                            if (v41 == v23) break;
                            if (v41 > v23) {
                                v38 = v39 - 1;
                            } else {
                                v37 = v39 + 1;
                            }
                            if ((int32_t)v37 > (int32_t)v38) {
                                v27 = NULL;
                                goto L_b46;
                            }
                        }
                    }
                    if (v33 == NULL) {
                        v27 = NULL;
                    } else {
                        v27 = v33->f0x19_8 == 0 ? NULL : v33;
                    }
                }
            L_b46:
                sub_1438187c0(*(uint64_u *)(*(uint64_u *)&local_8c8[40] + 16), a1, v27);
                v42 = *(ptr_u *)(v2 + 40);
                if (v42 != NULL) {
                    sub_141363a20(v42, 24);
                }
            }
            v43 = *(uint32_u *)(v20 + 4);
            if (v43 == 0) goto continue_b69;
            v44 = *(ptr_u *)&g_14ab83eb8;
            if (v44 == NULL) {
                v45 = NULL;
            } else {
                if (v44->f0x20_8 != 1 || v44->f0x21_8 == 1) {
                    v46 = v44->f0x14_32;
                    if (v46 == 0) {
                        v45 = NULL;
                        goto L_b68;
                    }
                    v47 = (void *)v44->f0x18_64;
                    v48 = *(ptr_u *)&g_14ab83ec0;
                    v49 = 0;
                    for (;;) {
                        v50 = *(uint32_u *)(v47 + v49);
                        v51 = v48 + v50;
                        if (*(uint32_u *)((v50 != 0 ? (uint64_t)v51 : (uint64_t)v50) + 32) == v43) break;
                        v49 = v49 + 4;
                        if ((uint64_t)v46 << 2 == v49) {
                            v45 = NULL;
                            goto L_b68;
                        }
                    }
                } else {
                    v52 = v44->f0x14_32 - 1;
                    if (v52 < 0) {
                        v45 = NULL;
                        goto L_b68;
                    }
                    v53 = (void *)v44->f0x18_64;
                    v54 = *(ptr_u *)&g_14ab83ec0;
                    v55 = 0;
                    v56 = (uint32_t)v52;
                    for (;;) {
                        v57 = (uint32_t)(v55 + v56) >> 1;
                        v58 = *(uint32_u *)(v53 + ((uint64_t)v57 << 2));
                        v51 = v54 + v58;
                        v59 = *(uint32_u *)((v58 != 0 ? (uint64_t)v51 : (uint64_t)v58) + 32);
                        if (v59 == v43) break;
                        if (v59 > v43) {
                            v56 = v57 - 1;
                        } else {
                            v55 = v57 + 1;
                        }
                        if ((int32_t)v55 > (int32_t)v56) {
                            v45 = NULL;
                            goto L_b68;
                        }
                    }
                }
                if (v51 == NULL) {
                    v45 = NULL;
                } else {
                    v45 = v51->f0x19_8 == 0 ? NULL : v51;
                }
            }
        L_b68:
            v60 = *(uint32_u *)&local_848[4];
            *(uint32_u *)&local_848[4] = v60 + 1;
            *(ptr_u *)(local_8c8 + ((uint64_t)v60 << 3) + 136) = v45;
        continue_b69:
            v20 = v20 + 8;
        } while ((uint64_t)v20 != ((uint64_t)a1->f0x2ac_32 << 3) + a1->f0x2b0_64);
        v61 = *(uint32_u *)&local_848[4];
        a1->f0x2ac_32 = 0;
        if (v61 != 0) {
            sub_14205d1e0(v2, local_848, 0);
            sub_14205d300(v2, local_848, 0);
        }
    }
    v62 = a1->f0x2bc_32;
    if (v62 != 0) {
        v63 = (void *)a1->f0x2c0_64;
        v64 = v63;
        do {
            v65 = *(ptr_u *)(*(uint64_u *)&local_8c8[40] + 16);
            v66 = v65->f0xc_32 - 1;
            if (v66 < 0) goto continue_b100;
            v67 = *(uint32_u *)v64;
            v68 = (uint32_t)v66;
            for (;;) {
                v69 = *(ptr_u *)(v65->f0x10_64 + (v68 << 3));
                if (v69 == NULL || v69->f0x84_32 != v67) goto continue_b99;
                v70 = *(ptr_u *)&g_1493f35b0;
                if (((v70 == NULL) | (v67 == 0)) == 0) {
                    if (v70->f0x20_8 != 1 || v70->f0x21_8 == 1) {
                        v71 = v70->f0x14_32;
                        if (v71 == 0) goto L_b97;
                        v72 = (void *)v70->f0x18_64;
                        v73 = *(ptr_u *)&g_14ab83ec0;
                        v74 = 0;
                        for (;;) {
                            v75 = *(uint32_u *)(v72 + v74);
                            v76 = v73 + v75;
                            if (*(uint32_u *)((v75 != 0 ? (uint64_t)v76 : (uint64_t)v75) + 32) == v67) break;
                            v74 = v74 + 4;
                            if ((uint64_t)v71 << 2 == v74) goto L_b97;
                        }
                    } else {
                        v77 = v70->f0x14_32 - 1;
                        if (v77 < 0) goto L_b97;
                        v78 = (void *)v70->f0x18_64;
                        v79 = *(ptr_u *)&g_14ab83ec0;
                        v80 = 0;
                        v81 = (uint32_t)v77;
                        for (;;) {
                            v82 = (uint32_t)(v80 + v81) >> 1;
                            v83 = *(uint32_u *)(v78 + ((uint64_t)v82 << 2));
                            v76 = v79 + v83;
                            v84 = *(uint32_u *)((v83 != 0 ? (uint64_t)v76 : (uint64_t)v83) + 32);
                            if (v84 == v67) break;
                            if (v84 > v67) {
                                v81 = v82 - 1;
                            } else {
                                v80 = v82 + 1;
                            }
                            if ((int32_t)v80 > (int32_t)v81) goto L_b97;
                        }
                    }
                    if (v76 != NULL && v76->f0x19_8 == 1) {
                        v85 = v69->f0x80_32;
                        v86 = (struct s_1411e1da0_46 *)sub_14073b020(v76->f0x10_64);
                        sub_143d43720(a1, v86->f0x4_32, v86->f0x8_64, v85);
                    }
                }
            L_b97:
                sub_1437e7220(v65, (uint32_t)v68);
                v87 = *(ptr_u *)(v2 + 40);
                if (v87 != NULL) {
                    sub_141363a20(v87, 24);
                }
            continue_b99:
                if (v68 > 0) {
                    v68 = v68 - 1;
                } else {
                    break;
                }
            }
        continue_b100:
            v64 = v64 + 4;
        } while ((uint64_t)v64 != (uint64_t)v63 + ((uint64_t)v62 << 2));
    }
    a1->f0x2bc_32 = 0;
    v88 = a1->f0x4e9_8;
    if ((v88 & 0x20) != 0) {
        if ((((v88 & 0x40) == 0) | (sub_144e68150(*(uint32_u *)v18) == 0)) == 0) {
            sub_140300240(a1);
        }
    }
    *(uint32_u *)&local_8c8[52] = 0;
    v89 = *(ptr_u *)&local_8c8[56];
    if (((v89 == NULL) | ((void *)local_888 == v89)) == 0) {
        sub_144d9c130(v89);
    }
    return;
}

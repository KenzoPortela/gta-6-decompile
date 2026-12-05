#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14122eab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006180.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/14021fd30.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/140323580.h"
#include "unsorted/1421215d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dece10.h"
#include "unsorted/144e92130.h"
#include "unsorted/144e97680.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145217870.h"
#include "unsorted/1454f3c60.h"
#include "unsorted/145647140.h"

void sub_14122eab0(struct s_14122eab0_0 *a1)
{
    struct s_14122eab0_32 *v1;
    uint32_t v2, v3, v5, v9, v10, v15, v17, v18, v19, v22, v24, v25, v26, v28, v42, v45, v46, v49, v51,
        v53, v60, v62, v70, v71, v74, v76, v78, v85, v87, v98, v101, v104, v112, v113;
    void *v4, *v11, *v27, *v30, *v69, *v102, *v107, *v108, *v109;
    uint64_t v6, v7, v29, v31, v33, v38, v39, v48, v61, v65, v66, v67, v68, v73, v86, v90, v91, v92, v93,
        v94, v103, v105, v110, v114;
    struct s_144dece10_1 *v8;
    struct s_14122eab0_33 *v12;
    bool v13, v20, v47, v50, v55, v59, v72, v75, v80, v84;
    struct s_14122eab0_35 *v14;
    struct s_14122eab0_34 *v16;
    struct s_14122eab0_36 *v21, *v35;
    struct s_14122eab0_38 *v23;
    uint128_t v32, v36, v40;
    float v34;
    int32_t v37, v43, v44, v63, v89;
    struct s_14122eab0_37 *v41;
    int64_t v52, v54, v56, v57, v58, v77, v79, v81, v82, v83;
    struct s_14122eab0_39 *v64;
    struct s_14122eab0_41 *v88;
    struct s_14122eab0_43 *v95;
    struct s_14122eab0_44 *v96;
    uint8_t v97, v106, v111, v115;
    struct s_14122eab0_45 *v99, *v100;
    struct s_1421215d0_0 *v116;
    uint8_t local_30f8[32];
    uint8_t local_30d8[24];
    uint8_t local_30bc[20];
    uint128_t local_30a8;
    uint128_t local_3098;
    uint128_t local_3088;
    uint8_t local_3078[32];
    uint8_t local_3058[12260];

    __chkstk();
    v1 = (struct s_14122eab0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_3058[12256] = 0;
    if (v1->f0x14_32 == 0) {
        *(uint32_u *)&g_149e727b0 = *(uint32_u *)&g_149e727b0 + 1;
        return;
    }
    *(ptr_u *)&local_30d8[16] = a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(v1->f0x18_64 + (uint64_t)(uint16_t)v2 * 360);
        v5 = *(uint32_u *)(v4 + 288);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == 0) {
                v8 = NULL;
            } else {
                v9 = *(uint32_u *)(v7 + 48);
                v10 = *(uint32_u *)(*(uint64_u *)(v7 + 40) + (v6 << 2));
                v8 = (struct s_144dece10_1 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : *(uint32_u *)(v7 + 8) * (uint32_t)v6 + *(uint64_u *)v7);
            }
        } else {
            v7 = 0x1ffff;
            v8 = NULL;
        }
        v11 = v4 + 256;
        v12 = *(ptr_u *)v11;
        v13 = v12 == NULL;
        if (v13) {
            v14 = NULL;
        } else {
            v15 = v12->f0x18_32;
            if (v15 == 0x1ffff) {
                v14 = NULL;
            } else {
                v16 = *(ptr_u *)&g_149e8e208;
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v7 = v18;
                    v14 = NULL;
                } else {
                    v19 = v18 & 0x7fe0000;
                    if (v19 != (v15 & 0xfffe0000)) {
                        v7 = v19;
                        v14 = NULL;
                    } else {
                        v14 = (struct s_14122eab0_35 *)(v17 * v16->f0x8_32 + v16->f0x0_64);
                        v7 = v19;
                    }
                }
            }
        }
        if (v14 == NULL || v8 != NULL || *(uint64_u *)(v4 + 240) == 0 || (v14->f0x1c_8 & 4) != 0) {
            if (*(uint64_u *)(v4 + 224) != (uint64_t)a1) goto continue_b19;
            v20 = v8 == NULL;
            if (v20) {
                if (v13) {
                    v21 = NULL;
                } else {
                    v22 = v12->f0x18_32;
                    if (v22 == 0x1ffff) {
                        v21 = NULL;
                    } else {
                        v23 = *(ptr_u *)&g_149e8e208;
                        v24 = v22 & 0x1ffff;
                        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                        if ((~v25 & v23->f0x30_32) != 0) {
                            v21 = NULL;
                            v7 = v25;
                        } else {
                            v26 = v25 & 0x7fe0000;
                            if (v26 != (v22 & 0xfffe0000)) {
                                v21 = NULL;
                                v7 = v26;
                            } else {
                                v27 = (void *)v23->f0x0_64;
                                if (v27 == NULL) {
                                    v21 = NULL;
                                    v7 = v26;
                                } else {
                                    v28 = *(uint32_u *)&g_14a9f3eec;
                                    if (v28 == 0) {
                                        v21 = NULL;
                                        v7 = v28;
                                    } else {
                                        v29 = v24 * v23->f0x8_32;
                                        v7 = (uint64_t)v28 << 3;
                                        *(uint64_u *)&local_30bc[4] = v7;
                                        v30 = v27 + v29;
                                        v31 = *(uint64_u *)(v30 + 4);
                                        v32 = *(uint32_u *)v30;
                                        *(uint64_u *)&local_30bc[12] = *(uint64_u *)&g_14a9f3ef0;
                                        v33 = 0;
                                        v21 = NULL;
                                        v34 = 0.0f;
                                        do {
                                            v35 = *(ptr_u *)(*(uint64_u *)&local_30bc[12] + v33);
                                            if (v35 == NULL) goto continue_b41;
                                            *(uint128_t *)local_30d8 = v_shuffle32x4(v_shuffle32x4(insert128(v32, v31, 64, 64), (uint128_t)v31, 0, 2, 5, 7), v32, 0, 1, 2, 4);
                                            if ((uint8_t)sub_144e97680(v35->f0x64_32, v35->f0x68_64, local_30d8) == 0) {
                                                v7 = *(uint64_u *)&local_30bc[4];
                                            } else {
                                                v36 = sub_1450c6c60(v35->f0x64_32, v35->f0x68_64);
                                                v7 = *(uint64_u *)&local_30bc[4];
                                                if (v21 == NULL || v34 > as_f32((uint32_t)v36)) {
                                                    v21 = v35;
                                                    v34 = as_f32((uint32_t)v36);
                                                }
                                            }
                                        continue_b41:
                                            a1 = *(ptr_u *)&local_30d8[16];
                                            v33 = v33 + 8;
                                        } while (v7 != v33);
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                sub_144dece10(local_30bc, v8);
                v21 = (struct s_14122eab0_36 *)sub_145115a20(*(uint32_u *)local_30bc);
                v7 = __clobbered_r8;
            }
            if (v21 == NULL) {
                v37 = *(uint32_u *)&local_3058[12256];
                if (v37 == 256 || *(uint64_u *)v11 == 0 || ((uint64_t)v8 | (uint64_t)v14) == 0) goto continue_b19;
                if (v3 % 10 != *(uint32_u *)&g_149e727b0 % 10) {
                    v7 = 0xcccccccd;
                    goto continue_b19;
                }
                *(uint32_u *)&local_3058[12256] = v37 + 1;
                v38 = (uint64_t)local_30f8 + (int64_t)v37 * 48;
                *(uint8_t *)(v38 + 160) = 0;
                if (v20) {
                    v39 = v14->f0x4_64;
                    v40 = v14->f0x0_32;
                    *(uint128_t *)local_30d8 = v_shuffle32x4(v_shuffle32x4(insert128(v40, v39, 64, 64), (uint128_t)v39, 0, 2, 5, 7), v40, 0, 1, 2, 4);
                } else {
                    local_30a8 = *(uint128_t *)((void *)v8 + 112);
                    sub_144dc3790(&local_30a8, local_30d8);
                }
                *(uint128_t *)(v38 + 144) = *(uint128_t *)local_30d8;
                *(ptr_u *)(v38 + 128) = v4;
                v7 = 0xcccccccd;
            } else {
                v41 = *(ptr_u *)v11;
                if (v41 != NULL) {
                    v41->f0x4_32 = 0;
                }
                if ((uint8_t)sub_145217870(v4, v21, 1) == 0) {
                    v7 = __clobbered_r8;
                } else {
                    sub_1421215d0(v21, v4);
                    v7 = __clobbered_r8;
                }
            }
        } else {
            sub_1454f3c60(a1, v2);
            v7 = __clobbered_r8;
        }
    continue_b19:
        v1 = (struct s_14122eab0_32 *)a1->f0x8_64;
        v42 = v2 + 1;
        v2 = v42;
        v3 = (uint16_t)v42;
    } while (v1->f0x14_32 > (uint16_t)v2);
    v43 = *(uint32_u *)&local_3058[12256];
    if (v43 < 1) {
        v44 = v43;
    } else {
        v45 = *(uint32_u *)&g_149e713b8;
        for (;;) {
        continue_b52:
            if ((v45 & 0x1ff0000) == 0) {
                v46 = *(uint32_u *)&g_149e713b8;
                v47 = v45 == v46;
                *(uint32_u *)&g_149e713b8 = v47 ? v45 + 1 : v46;
                if (v45 == v46) break;
                v45 = v47 ? (uint64_t)v45 : (uint64_t)v46;
            } else {
                v48 = v45;
                v49 = *(uint32_u *)&g_149e713b8;
                v50 = v45 == v49;
                *(uint32_u *)&g_149e713b8 = v50 ? v45 + 256 : v49;
                if (v45 != v49) {
                    v45 = v50 ? v48 : (uint64_t)v49;
                    continue;
                }
                v51 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
                v52 = *(uint64_u *)&g_149e713c0;
                v53 = v51;
                while (v53 != 0) {
                    if (v52 < 4294967296) {
                        pause();
                        v52 = *(uint64_u *)&g_149e713c0;
                    } else {
                        v54 = *(uint64_u *)&g_149e713c0;
                        v55 = v52 == v54;
                        *(uint64_u *)&g_149e713c0 = v55 ? v52 + -4294967296 : v54;
                        v56 = v55 ? v52 : v54;
                        if (v52 == v56) {
                            v45 = v48;
                            goto continue_b52;
                        }
                        v52 = v56;
                    }
                    v53 = v53 - 1;
                }
                v57 = *(uint64_u *)&g_149e713c0;
                do {
                    *(uint64_u *)local_30d8 = v57;
                    for (; v57 <= 4294967295; v57 = *(uint64_u *)local_30d8) {
                        if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_30d8) != 0) {
                            v45 = v48;
                            goto continue_b52;
                        }
                    }
                    v58 = *(uint64_u *)&g_149e713c0;
                    v59 = v57 == v58;
                    *(uint64_u *)&g_149e713c0 = v59 ? v57 + -4294967296 : v58;
                    v57 = v59 ? v57 : v58;
                } while (*(uint64_u *)local_30d8 != (uint64_t)v57);
                v45 = v48;
            }
        }
        v60 = *(uint32_u *)&g_14a9f3f1c;
        if (v60 != 0) {
            v61 = 0;
            v62 = v60;
            do {
                v63 = *(uint32_u *)&local_3058[12256];
                if (v63 == 0) goto continue_b75;
                v64 = *(ptr_u *)(*(uint64_u *)&g_14a9f3f20 + (v61 << 3));
                v65 = 0;
                do {
                    local_3088 = *(uint128_t *)(local_3058 + v65 - 16);
                    if ((uint8_t)sub_144e97680(v64->f0x64_32, v64->f0x68_64, &local_3088) != 0) {
                        v66 = (uint64_t)local_30f8 + v65;
                        v67 = sub_144e92130(v64, *(uint64_u *)(*(uint64_u *)(v66 + 128) + 256));
                        v68 = v66 + 160;
                        *(uint8_t *)v68 = *(uint8_t *)v68 | (uint8_t)v67;
                    }
                    v65 = v65 + 48;
                } while ((uint64_t)(((int64_t)v63 << 4) + ((int64_t)v63 << 5)) != v65);
                v62 = *(uint32_u *)&g_14a9f3f1c;
            continue_b75:
                v61 = v61 + 1;
            } while (v61 < v62);
        }
        sub_140323580(&g_149e713b8);
        v69 = *(ptr_u *)&local_30d8[16];
        v70 = *(uint32_u *)&g_149e713e8;
        for (;;) {
        continue_b77:
            if ((v70 & 0x1ff0000) == 0) {
                v71 = *(uint32_u *)&g_149e713e8;
                v72 = v70 == v71;
                *(uint32_u *)&g_149e713e8 = v72 ? v70 + 1 : v71;
                if (v70 == v71) break;
                v70 = v72 ? (uint64_t)v70 : (uint64_t)v71;
            } else {
                v73 = v70;
                v74 = *(uint32_u *)&g_149e713e8;
                v75 = v70 == v74;
                *(uint32_u *)&g_149e713e8 = v75 ? v70 + 256 : v74;
                if (v70 != v74) {
                    v70 = v75 ? v73 : (uint64_t)v74;
                    continue;
                }
                v76 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
                v77 = *(uint64_u *)&g_149e713f0;
                v78 = v76;
                while (v78 != 0) {
                    if (v77 < 4294967296) {
                        pause();
                        v77 = *(uint64_u *)&g_149e713f0;
                    } else {
                        v79 = *(uint64_u *)&g_149e713f0;
                        v80 = v77 == v79;
                        *(uint64_u *)&g_149e713f0 = v80 ? v77 + -4294967296 : v79;
                        v81 = v80 ? v77 : v79;
                        if (v77 == v81) {
                            v70 = v73;
                            goto continue_b77;
                        }
                        v77 = v81;
                    }
                    v78 = v78 - 1;
                }
                v82 = *(uint64_u *)&g_149e713f0;
                do {
                    *(uint64_u *)local_30d8 = v82;
                    for (; v82 <= 4294967295; v82 = *(uint64_u *)local_30d8) {
                        if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_30d8) != 0) {
                            v70 = v73;
                            goto continue_b77;
                        }
                    }
                    v83 = *(uint64_u *)&g_149e713f0;
                    v84 = v82 == v83;
                    *(uint64_u *)&g_149e713f0 = v84 ? v82 + -4294967296 : v83;
                    v82 = v84 ? v82 : v83;
                } while (*(uint64_u *)local_30d8 != (uint64_t)v82);
                v70 = v73;
            }
        }
        v85 = *(uint32_u *)&g_14a9f3f0c;
        if (v85 != 0) {
            v86 = 0;
            v87 = v85;
            do {
                v88 = *(ptr_u *)(*(uint64_u *)&g_14a9f3f10 + (v86 << 3));
                if (v88 == v69) goto continue_b101;
                v89 = *(uint32_u *)&local_3058[12256];
                if (v89 == 0) goto continue_b101;
                v90 = 0;
                do {
                    local_3098 = *(uint128_t *)(local_3058 + v90 - 16);
                    if ((uint8_t)sub_144e97680(v88->f0x64_32, v88->f0x68_64, &local_3098) != 0) {
                        v91 = (uint64_t)local_30f8 + v90;
                        v92 = sub_144e92130(v88, *(uint64_u *)(*(uint64_u *)(v91 + 128) + 256));
                        v93 = v91 + 160;
                        *(uint8_t *)v93 = *(uint8_t *)v93 | (uint8_t)v92;
                    }
                    v90 = v90 + 48;
                } while ((uint64_t)(((int64_t)v89 << 4) + ((int64_t)v89 << 5)) != v90);
                v87 = *(uint32_u *)&g_14a9f3f0c;
            continue_b101:
                v86 = v86 + 1;
            } while (v86 < v87);
        }
        sub_140323580(&g_149e713e8);
        v44 = *(uint32_u *)&local_3058[12256];
        v7 = __clobbered_r8;
    }
    if (v44 == 0) {
        *(uint32_u *)&g_149e727b0 = *(uint32_u *)&g_149e727b0 + 1;
        return;
    }
    v94 = (uint64_t)local_3078;
    do {
        v95 = *(ptr_u *)v94;
        v96 = (struct s_14122eab0_44 *)v95->f0x100_64;
        if (v96 == NULL) {
            v97 = *(uint8_t *)(v94 + 32);
        } else {
            v98 = v96->f0x4_32;
            v99 = (struct s_14122eab0_45 *)v96->f0x8_64;
            if (v98 == 0) {
                v100 = v99;
                v101 = 0;
            } else {
                v102 = (void *)v99 + 12;
                v103 = ((uint64_t)v98 << 2) + ((uint64_t)v98 << 3);
                while (*(uint8_t *)(v102 - 4) != 0) {
                    if (v103 == 12) {
                        v104 = v98;
                        v105 = v94 + 32;
                        v106 = (v98 != v104) | *(uint8_t *)v105;
                        *(uint8_t *)v105 = v106;
                        v97 = v106;
                        v95 = *(ptr_u *)v94;
                        goto L_b123;
                    }
                    v102 = v102 + 12;
                    v103 = v103 - 12;
                }
                v100 = v102 - 12;
                if (v103 == 12) {
                    v101 = v98;
                } else {
                    v7 = 0;
                    do {
                        v107 = v102 + v7;
                        v108 = v107 + 8;
                        if (*(uint8_t *)v108 == 1) {
                            v100->f0x8_32 = *(uint32_u *)v108;
                            v100->f0x0_64 = *(uint64_u *)v107;
                            v100 = (void *)v100 + 12;
                        }
                        v7 = v7 + 12;
                    } while (v103 - 12 != v7);
                    v101 = v96->f0x4_32;
                }
            }
            v109 = (void *)v99 + (uint64_t)v98 * 12;
            if (v100 == v109) {
                v110 = v94 + 32;
                v111 = (v98 != v101) | *(uint8_t *)v110;
                *(uint8_t *)v110 = v111;
                v97 = v111;
                v95 = *(ptr_u *)v94;
            } else {
                memmove(v100, v109, (uint64_t)v101 * 12 + v96->f0x8_64 - (uint64_t)v109);
                v112 = (uint32_t)(((uint64_t)v109 - (uint64_t)v100) >> 2) * 0x55555555 + v96->f0x4_32;
                v96->f0x4_32 = v112;
                v113 = v112;
                v114 = v94 + 32;
                v115 = (v98 != v113) | *(uint8_t *)v114;
                *(uint8_t *)v114 = v115;
                v97 = v115;
                v95 = *(ptr_u *)v94;
            }
        }
    L_b123:
        v116 = *(ptr_u *)&local_30d8[16];
        if ((uint8_t)sub_145217870(v95, v116, v97 & 1) != 0) {
            sub_1421215d0(v116, *(uint64_u *)v94);
        }
        v94 = v94 + 48;
        v7 = __clobbered_r8;
    } while (v94 != (uint64_t)local_30f8 + (int64_t)v44 * 48 + 128);
    *(uint32_u *)&g_149e727b0 = *(uint32_u *)&g_149e727b0 + 1;
    return;
}

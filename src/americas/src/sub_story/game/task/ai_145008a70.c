#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"

void sub_145008a70(struct s_145008a70_0 *a1, struct s_145008a70_1 *a2)
{
    uint64_t v1, v4, v19, v24, v30, v32, v37, v43, v53, v59, v67, v74;
    struct s_145008a70_32 *v2;
    uint32_t v3, v5, v7, v8, v13, v14, v17, v18, v21, v22, v29, v31, v34, v35, v42, v46, v49, v51, v57,
        v58, v61, v62, v64, v65, v66, v73, v76;
    struct s_145008a70_41 *v6;
    void *v9, *v10, *v23, *v25, *v26, *v36, *v38, *v39, *v44, *v63, *v69, *v70;
    uint8_t v11, v27, v40, v47, v48, v54, v55, v68, v71, v75;
    struct s_145008a70_42 *v12;
    struct s_145008a70_43 *v15;
    struct s_145008a70_44 *v16;
    struct s_145008a70_38 *v20;
    struct s_145008a70_39 *v28;
    struct s_145008a70_45 *v33;
    struct s_145008a70_46 *v41;
    struct s_145008a70_33 *v45;
    struct s_145008a70_34 *v50;
    struct s_145008a70_35 *v52;
    struct s_145008a70_40 *v56;
    struct s_145008a70_36 *v60;
    struct s_145008a70_37 *v72;
    uint32_t local_54;
    uint8_t local_50[16];

    sub_145009200(a1);
    v1 = a2->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_145008a70_32 *)sub_145009180(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            if ((uint8_t)sub_145009150(v2, 2, 1) != 0) {
                a1->f0x18_32 = 2;
            }
            if ((uint8_t)sub_145009150(v2, 1, 1) != 0) {
                a1->f0x18_32 = 1;
            } else if (a1->f0x18_32 == 0) goto L_b5;
            a1->f0x2c_8 = a1->f0x2c_8 | 1;
            v3 = v2->f0x4c_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 == 0x1ffff) {
                v5 = 0x1ffff;
            } else {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                if (v6 == NULL) {
                    v5 = 0x1ffff;
                } else {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                    if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                        v5 = 0x1ffff;
                    } else {
                        v8 = v6->f0x30_32;
                        if ((v7 & v8) != v8) {
                            v5 = 0x1ffff;
                        } else {
                            v9 = (void *)v6->f0x0_64;
                            if (v9 == NULL) {
                                v5 = 0x1ffff;
                            } else {
                                v10 = v9 + (uint32_t)v4 * v6->f0x8_32;
                                v11 = *(uint8_t *)(v10 + 48);
                                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
                                v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                                v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000;
                                v5 = (((uint32_t)v11 & 0x1f) << 17) | v13 | v14;
                                v4 = v14;
                            }
                        }
                    }
                }
            }
            a1->f0x0_32 = v5;
            v15 = (struct s_145008a70_43 *)sub_1451dc3c0(v2, (v4 & 0xffffffffffffff00) | 1);
            if (v15 != NULL) {
                v16 = (struct s_145008a70_44 *)v15->f0x1c8_64;
                if (__builtin_expect(!!(v16 == NULL), 0)) {
                    v17 = 0;
                } else {
                    v17 = v16->f0xa3c_32;
                }
                a1->f0x14_32 = v17;
            }
        }
    }
L_b5:
    v18 = a2->f0x40_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 != 0x1ffff) {
        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
        if (__builtin_expect(!!(v20 != NULL), 0)) {
            v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
            if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                v22 = v20->f0x30_32;
                if ((v21 & v22) == v22) {
                    v23 = (void *)v20->f0x0_64;
                    if (v23 != NULL) {
                        v24 = (uint32_t)v19 * v20->f0x8_32;
                        a1->f0x2c_8 = a1->f0x2c_8 | 2;
                        v25 = v23 + v24;
                        v26 = v25 + 48;
                        v27 = *(uint8_t *)v26;
                        v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
                        v29 = (uint32_t)(((uint64_t)v25 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                        a1->f0x4_32 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
                        if (*(uint8_t *)v26 == 3) {
                            v30 = sub_145009180(*(uint32_u *)(v25 + 156));
                            if (v30 != 0) {
                                if ((uint8_t)sub_145009150(v30, 2, 1) != 0) {
                                    a1->f0x1c_32 = 2;
                                }
                                if ((uint8_t)sub_145009150(v30, 1, 1) != 0) {
                                    a1->f0x1c_32 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v31 = a2->f0x48_32;
    v32 = (uint64_t)v31 & 0x1ffff;
    if (v32 != 0x1ffff) {
        v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
        if (v33 != NULL) {
            v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
            if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                v35 = v33->f0x30_32;
                if (__builtin_expect(!!((v34 & v35) == v35), 0)) {
                    v36 = (void *)v33->f0x0_64;
                    if (v36 != NULL) {
                        v37 = (uint32_t)v32 * v33->f0x8_32;
                        a1->f0x2c_8 = a1->f0x2c_8 | 2;
                        v38 = v36 + v37;
                        v39 = v38 + 48;
                        v40 = *(uint8_t *)v39;
                        v41 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3));
                        v42 = (uint32_t)(((uint64_t)v38 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                        a1->f0x8_32 = (((uint32_t)v40 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
                        if (*(uint8_t *)v39 == 3) {
                            v43 = sub_145009180(*(uint32_u *)(v38 + 156));
                            if (v43 != 0) {
                                if ((uint8_t)sub_145009150(v43, 2, 1) != 0) {
                                    a1->f0x20_32 = 2;
                                }
                                if ((uint8_t)sub_145009150(v43, 1, 1) != 0) {
                                    a1->f0x20_32 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v44 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v44 == NULL), 1)) {
        return;
    }
    sub_144f92f00(local_50, v44);
    v45 = (struct s_145008a70_33 *)sub_145042180(local_50);
    if (v45 == NULL) {
        sub_1450422a0(local_50);
        return;
    }
    v46 = v45->f0xc_32;
    local_54 = v46;
    if (v46 < 2) {
        sub_1450422a0(local_50);
        return;
    }
    v47 = a1->f0x2c_8;
    v48 = v47;
    if ((v47 & 0xc) != 0) {
        sub_1450422a0(local_50);
        return;
    }
    v49 = 0;
    do {
        v50 = (struct s_145008a70_34 *)sub_144f92f40(v45->f0xc_32, v45->f0x10_64, v49);
        if (v50 == NULL || v50 == v44) goto continue_b23;
        v51 = v50->f0x9c_32;
        v52 = (struct s_145008a70_35 *)sub_144dd30d0(v51);
        if (v52 == NULL) goto continue_b23;
        if ((v48 & 4) == 0) {
            v53 = sub_145009180(v51);
            if (v53 == 0) {
                v48 = a1->f0x2c_8;
            } else {
                if ((uint8_t)sub_145009150(v53, 2, 1) != 0) {
                    a1->f0x24_32 = 2;
                }
                if ((uint8_t)sub_145009150(v53, 1, 1) != 0) {
                    v48 = a1->f0x2c_8;
                    a1->f0x24_32 = 1;
                } else {
                    v48 = a1->f0x2c_8;
                    if (a1->f0x24_32 == 0) goto L_b20;
                }
                v54 = v48 | 4;
                a1->f0x2c_8 = v54;
                v55 = v50->f0x30_8;
                v56 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v55 << 3));
                v57 = (uint32_t)(((uint64_t)v50 - v56->f0x0_64) / v56->f0x8_32) & 0x1ffff;
                a1->f0xc_32 = (((uint32_t)v55 & 0x1f) << 17) | v57 | ((*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2)) << 5) & 0xffc00000);
                v48 = v54;
            }
        }
    L_b20:
        if ((v48 & 8) != 0) goto continue_b23;
        v58 = v52->f0x40_32;
        v59 = (uint64_t)v58 & 0x1ffff;
        if (v59 != 0x1ffff) {
            v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3));
            if (v60 != NULL) {
                v61 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
                if (((v61 >> 17) & 0x3ff) == v58 >> 22) {
                    v62 = v60->f0x30_32;
                    if ((v61 & v62) == v62) {
                        v63 = (void *)v60->f0x0_64;
                        if (v63 != NULL) goto L_b30;
                    }
                }
            }
        }
        v64 = v52->f0x48_32;
        v59 = (uint64_t)v64 & 0x1ffff;
        if (v59 == 0x1ffff) goto continue_b23;
        v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v64 >> 17) & 0x1f) << 3));
        if (v60 == NULL) goto continue_b23;
        v65 = *(uint32_u *)(v60->f0x28_64 + (v59 << 2));
        if (((v65 >> 17) & 0x3ff) != v64 >> 22) goto continue_b23;
        v66 = v60->f0x30_32;
        if ((v65 & v66) != v66) goto continue_b23;
        v63 = (void *)v60->f0x0_64;
        if (v63 == NULL) goto continue_b23;
    L_b30:
        v67 = (uint32_t)v59 * v60->f0x8_32;
        v68 = v48 | 8;
        v48 = v68;
        a1->f0x2c_8 = v68;
        v69 = v63 + v67;
        v70 = v69 + 48;
        v71 = *(uint8_t *)v70;
        v72 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v71 << 3));
        v73 = (uint32_t)(((uint64_t)v69 - v72->f0x0_64) / v72->f0x8_32) & 0x1ffff;
        a1->f0x10_32 = (((uint32_t)v71 & 0x1f) << 17) | v73 | ((*(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2)) << 5) & 0xffc00000);
        if (*(uint8_t *)v70 != 3) goto continue_b23;
        v74 = sub_145009180(*(uint32_u *)(v69 + 156));
        if (v74 == 0) goto continue_b23;
        if ((uint8_t)sub_145009150(v74, 2, 1) != 0) {
            a1->f0x28_32 = 2;
        }
        if ((uint8_t)sub_145009150(v74, 1, 1) != 0) {
            a1->f0x28_32 = 1;
        }
    continue_b23:
        v75 = a1->f0x2c_8;
        v76 = v49 + 1;
        v49 = v76;
        v48 = v75;
    } while ((((v48 & 0xc) == 0) & (v49 < local_54)) != 0);
    sub_1450422a0(local_50);
    return;
}

int8_t sub_145009150(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a3 == 0) {
        v1 = 84;
    } else {
        v1 = 88;
    }
    return (*(uint32_u *)(a1 + v1 + ((uint64_t)(a2 >> 5) << 2)) >> (a2 & 0x1f)) & 1;
}

uint64_t sub_145009180(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144dd30b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450091b0(v1);
}

void *sub_1450091b0(void *a1)
{
    uint64_t v1, v3;
    struct s_144dd9c90_0 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 352);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14504c120), 0)) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(a1, sub_14504c120);
    } else {
        v2 = a1 + 304;
    }
    v3 = sub_144dd9c70(v2, 0xe41402ca);
    return (void *)(v3 != 0 ? v3 + 104 : v3);
}

void sub_145009200(struct s_145009200_0 *a1)
{
    *(uint64_u *)a1 = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 8) = 0x1ffff0001ffff;
    a1->f0x10_32 = 0x1ffff;
    a1->f0x24_64 = 0;
    *(uint128_u *)((void *)a1 + 20) = 0;
    a1->f0x2c_8 = a1->f0x2c_8 & 0xf0;
    return;
}

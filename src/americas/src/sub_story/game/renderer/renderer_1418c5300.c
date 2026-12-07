#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c5300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ef120.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

void sub_1418c5300(struct s_1418c5300_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v11, v12, v15, v18, v19, v22, v25, v26, v29, v32, v33, v36, v39, v40, v43, v46, v47,
        v50, v53, v54, v57, v60, v61;
    uint64_t v2, v9, v16, v23, v30, v37, v44, v51, v58;
    struct s_1418c5300_32 *v3;
    void *v4, *v5, *v6, *v13, *v20, *v27, *v34, *v41, *v48, *v55, *v62;
    struct s_1418c5300_33 *v7;
    struct s_1418c5300_34 *v10;
    struct s_1418c5890_0 *v14;
    struct s_1418c5300_35 *v17;
    struct s_1418c5890_0 *v21;
    struct s_1418c5300_36 *v24;
    struct s_1418c5890_0 *v28;
    struct s_1418c5300_37 *v31;
    struct s_1418c5890_0 *v35;
    struct s_1418c5300_38 *v38;
    struct s_1418c5890_0 *v42;
    struct s_1418c5300_39 *v45;
    struct s_1418c5890_0 *v49;
    struct s_1418c5300_40 *v52;
    struct s_1418c5890_0 *v56;
    struct s_1418c5300_41 *v59;
    struct s_1418c5890_0 *v63;

    v1 = a1->f0x134_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 112;
        v3 = (void *)a1 + 312;
        if (a2 == 1) {
            do {
                if (v3->f0x19_8 == 1 && v3->f0x18_8 <= 1) {
                    v4 = (void *)a1->f0x40_64;
                    sub_140cb1f20(v3, sub_144dd9c70(VCALL(v4, 44)(v4), 0x461e92af));
                }
                v3 = (void *)v3 + 112;
                v2 = v2 - 112;
            } while (v2 != 0);
        } else {
            do {
                if (v3->f0x19_8 == 0 && v3->f0x18_8 <= 1) {
                    v5 = (void *)a1->f0x40_64;
                    sub_140cb1f20(v3, sub_144dd9c70(VCALL(v5, 44)(v5), 0x461e92af));
                }
                v3 = (void *)v3 + 112;
                v2 = v2 - 112;
            } while (v2 != 0);
        }
    }
    v6 = (void *)a1->f0x40_64;
    v7 = (struct s_1418c5300_33 *)sub_144dd9c70(VCALL(v6, 44)(v6), 0x461e92af);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    v8 = v7->f0x3878_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = (struct s_1418c5890_0 *)sub_1418c58b0(v13 + (uint32_t)v9 * v10->f0x8_32);
                        if (v14 != NULL) {
                            sub_1418c5890(v14, a2);
                        }
                    }
                }
            }
        }
    }
    v15 = v7->f0x387c_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 != NULL) {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                v19 = v17->f0x30_32;
                if ((v18 & v19) == v19) {
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        v21 = (struct s_1418c5890_0 *)sub_1418c58b0(v20 + (uint32_t)v16 * v17->f0x8_32);
                        if (v21 != NULL) {
                            sub_1418c5890(v21, a2);
                        }
                    }
                }
            }
        }
    }
    v22 = v7->f0x3880_32;
    v23 = (uint64_t)v22 & 0x1ffff;
    if (v23 != 0x1ffff) {
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
        if (v24 != NULL) {
            v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                v26 = v24->f0x30_32;
                if ((v25 & v26) == v26) {
                    v27 = (void *)v24->f0x0_64;
                    if (v27 != NULL) {
                        v28 = (struct s_1418c5890_0 *)sub_1418c58b0(v27 + (uint32_t)v23 * v24->f0x8_32);
                        if (v28 != NULL) {
                            sub_1418c5890(v28, a2);
                        }
                    }
                }
            }
        }
    }
    v29 = v7->f0x3884_32;
    v30 = (uint64_t)v29 & 0x1ffff;
    if (v30 != 0x1ffff) {
        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
        if (v31 != NULL) {
            v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
            if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                v33 = v31->f0x30_32;
                if ((v32 & v33) == v33) {
                    v34 = (void *)v31->f0x0_64;
                    if (v34 != NULL) {
                        v35 = (struct s_1418c5890_0 *)sub_1418c58b0(v34 + (uint32_t)v30 * v31->f0x8_32);
                        if (v35 != NULL) {
                            sub_1418c5890(v35, a2);
                        }
                    }
                }
            }
        }
    }
    v36 = v7->f0x3888_32;
    v37 = (uint64_t)v36 & 0x1ffff;
    if (v37 != 0x1ffff) {
        v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3));
        if (v38 != NULL) {
            v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
            if (((v39 >> 17) & 0x3ff) == v36 >> 22) {
                v40 = v38->f0x30_32;
                if ((v39 & v40) == v40) {
                    v41 = (void *)v38->f0x0_64;
                    if (v41 != NULL) {
                        v42 = (struct s_1418c5890_0 *)sub_1418c58b0(v41 + (uint32_t)v37 * v38->f0x8_32);
                        if (v42 != NULL) {
                            sub_1418c5890(v42, a2);
                        }
                    }
                }
            }
        }
    }
    v43 = v7->f0x388c_32;
    v44 = (uint64_t)v43 & 0x1ffff;
    if (v44 != 0x1ffff) {
        v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3));
        if (v45 != NULL) {
            v46 = *(uint32_u *)(v45->f0x28_64 + (v44 << 2));
            if (((v46 >> 17) & 0x3ff) == v43 >> 22) {
                v47 = v45->f0x30_32;
                if ((v46 & v47) == v47) {
                    v48 = (void *)v45->f0x0_64;
                    if (v48 != NULL) {
                        v49 = (struct s_1418c5890_0 *)sub_1418c58b0(v48 + (uint32_t)v44 * v45->f0x8_32);
                        if (v49 != NULL) {
                            sub_1418c5890(v49, a2);
                        }
                    }
                }
            }
        }
    }
    v50 = v7->f0x3890_32;
    v51 = (uint64_t)v50 & 0x1ffff;
    if (v51 != 0x1ffff) {
        v52 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3));
        if (v52 != NULL) {
            v53 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
            if (((v53 >> 17) & 0x3ff) == v50 >> 22) {
                v54 = v52->f0x30_32;
                if ((v53 & v54) == v54) {
                    v55 = (void *)v52->f0x0_64;
                    if (v55 != NULL) {
                        v56 = (struct s_1418c5890_0 *)sub_1418c58b0(v55 + (uint32_t)v51 * v52->f0x8_32);
                        if (v56 != NULL) {
                            sub_1418c5890(v56, a2);
                        }
                    }
                }
            }
        }
    }
    v57 = v7->f0x3898_32;
    v58 = (uint64_t)v57 & 0x1ffff;
    if (v58 == 0x1ffff) {
        return;
    }
    v59 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v57 >> 17) & 0x1f) << 3));
    if (v59 == NULL) {
        return;
    }
    v60 = *(uint32_u *)(v59->f0x28_64 + (v58 << 2));
    if (((v60 >> 17) & 0x3ff) != v57 >> 22) {
        return;
    }
    v61 = v59->f0x30_32;
    if ((v60 & v61) == v61) {
        v62 = (void *)v59->f0x0_64;
        if (v62 != NULL) {
            v63 = (struct s_1418c5890_0 *)sub_1418c58b0(v62 + (uint32_t)v58 * v59->f0x8_32);
            if (v63 != NULL) {
                sub_1418c5890(v63, a2); return;
            }
        }
    }
    return;
}

void sub_1418c5890(struct s_1418c5890_0 *a1, uint32_t a2)
{
    if ((uint8_t)(a2 != 1) == a1->f0x85_8 || a1->f0x84_8 >= 2) {
        return;
    }
    sub_1410ef120(a1); return;
}

void *sub_1418c58b0(struct s_1418c58b0_0 *a1)
{
    void *v1;
    uint8_t v2, v5;
    uint32_t v3;
    struct s_1418c58b0_32 *v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (void *)VCALL(a1, 44)(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x30_8;
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_145124c20(v2, v3) != 0 || v2 == 4) {
        v4 = (struct s_1418c58b0_32 *)sub_144dd9c70(VCALL(v1, 44)(v1, v3), 0xf48be66a);
        if (v4 != NULL) {
            v5 = *(uint16_u *)(v4->f0x48_64 + 30);
            if (__builtin_expect(!!((v5 & 8) != 0), 1)) {
                return (void *)((v5 & 4) == 0 ? (uint64_t)v4 + 104 : 0);
            }
        }
    }
    return NULL;
}

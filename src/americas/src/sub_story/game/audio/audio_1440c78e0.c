#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c78e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"

void sub_1440c78e0(struct s_1440c78e0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v12, v14, v15, v16, v19, v23, v25, v26, v27, v30, v34, v36, v37, v38,
        v41, v45, v47, v48, v49, v52;
    struct s_1440c78e0_32 *v2;
    void *v6, *v7, *v17, *v18, *v28, *v29, *v39, *v40, *v50, *v51;
    uint64_t v9, v10, v20, v21, v31, v32, v42, v43, v53, v54;
    struct s_1440c78e0_33 *v11;
    struct s_1440c78e0_34 *v13;
    struct s_1440c78e0_35 *v22;
    struct s_1440c78e0_36 *v24;
    struct s_1440c78e0_37 *v33;
    struct s_1440c78e0_38 *v35;
    struct s_1440c78e0_39 *v44;
    struct s_1440c78e0_40 *v46;
    struct s_1440c78e0_41 *v55;

    v1 = a1->f0xffc_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_1499a9fe0;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = v6 + v3 * v2->f0x8_32;
                    if (sub_1412eaae0(*(uint64_u *)(v7 + 128)) == 0) {
                        v8 = a1->f0x1018_32;
                        if (v8 == 0) {
                            v9 = ((uint64_t)v8 & 0xffffffffffffff00) | 3;
                            v10 = 0;
                        } else {
                            v11 = *(ptr_u *)&g_14ab7f650;
                            v10 = sub_1400ff260(v11->f0xb8_64, v11->f0xc0_16, v8);
                            v9 = ((uint64_t)v8 & 0xffffffffffffff00) | ((v10 == 0) | 2);
                        }
                        sub_1418bc400(v7, *(uint64_u *)&g_14ab56e38, v9, v10);
                    }
                }
            }
        }
    }
    a1->f0xffc_32 = 0x1ffff;
    a1->f0x1018_32 = 0;
    v12 = a1->f0x1000_32;
    if (v12 != 0x1ffff) {
        v13 = *(ptr_u *)&g_1499a9fe0;
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((v12 ^ v15) <= 0x1ffff) {
            v16 = v13->f0x30_32;
            if ((v15 & v16) == v16) {
                v17 = (void *)v13->f0x0_64;
                if (v17 != NULL) {
                    v18 = v17 + v14 * v13->f0x8_32;
                    if (sub_1412eaae0(*(uint64_u *)(v18 + 128)) == 0) {
                        v19 = a1->f0x101c_32;
                        if (v19 == 0) {
                            v20 = ((uint64_t)v19 & 0xffffffffffffff00) | 3;
                            v21 = 0;
                        } else {
                            v22 = *(ptr_u *)&g_14ab7f650;
                            v21 = sub_1400ff260(v22->f0xb8_64, v22->f0xc0_16, v19);
                            v20 = ((uint64_t)v19 & 0xffffffffffffff00) | ((v21 == 0) | 2);
                        }
                        sub_1418bc400(v18, *(uint64_u *)&g_14ab56e38, v20, v21);
                    }
                }
            }
        }
    }
    a1->f0x1000_32 = 0x1ffff;
    a1->f0x101c_32 = 0;
    v23 = a1->f0x1004_32;
    if (v23 != 0x1ffff) {
        v24 = *(ptr_u *)&g_1499a9fe0;
        v25 = v23 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((v23 ^ v26) <= 0x1ffff) {
            v27 = v24->f0x30_32;
            if ((v26 & v27) == v27) {
                v28 = (void *)v24->f0x0_64;
                if (v28 != NULL) {
                    v29 = v28 + v25 * v24->f0x8_32;
                    if (sub_1412eaae0(*(uint64_u *)(v29 + 128)) == 0) {
                        v30 = a1->f0x1020_32;
                        if (v30 == 0) {
                            v31 = ((uint64_t)v30 & 0xffffffffffffff00) | 3;
                            v32 = 0;
                        } else {
                            v33 = *(ptr_u *)&g_14ab7f650;
                            v32 = sub_1400ff260(v33->f0xb8_64, v33->f0xc0_16, v30);
                            v31 = ((uint64_t)v30 & 0xffffffffffffff00) | ((v32 == 0) | 2);
                        }
                        sub_1418bc400(v29, *(uint64_u *)&g_14ab56e38, v31, v32);
                    }
                }
            }
        }
    }
    a1->f0x1004_32 = 0x1ffff;
    a1->f0x1020_32 = 0;
    v34 = a1->f0x1008_32;
    if (v34 != 0x1ffff) {
        v35 = *(ptr_u *)&g_1499a9fe0;
        v36 = v34 & 0x1ffff;
        v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
        if ((v34 ^ v37) <= 0x1ffff) {
            v38 = v35->f0x30_32;
            if ((v37 & v38) == v38) {
                v39 = (void *)v35->f0x0_64;
                if (v39 != NULL) {
                    v40 = v39 + v36 * v35->f0x8_32;
                    if (sub_1412eaae0(*(uint64_u *)(v40 + 128)) == 0) {
                        v41 = a1->f0x1024_32;
                        if (v41 == 0) {
                            v42 = ((uint64_t)v41 & 0xffffffffffffff00) | 3;
                            v43 = 0;
                        } else {
                            v44 = *(ptr_u *)&g_14ab7f650;
                            v43 = sub_1400ff260(v44->f0xb8_64, v44->f0xc0_16, v41);
                            v42 = ((uint64_t)v41 & 0xffffffffffffff00) | ((v43 == 0) | 2);
                        }
                        sub_1418bc400(v40, *(uint64_u *)&g_14ab56e38, v42, v43);
                    }
                }
            }
        }
    }
    a1->f0x1008_32 = 0x1ffff;
    a1->f0x1024_32 = 0;
    v45 = a1->f0x100c_32;
    if (v45 != 0x1ffff) {
        v46 = *(ptr_u *)&g_1499a9fe0;
        v47 = v45 & 0x1ffff;
        v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
        if ((v45 ^ v48) <= 0x1ffff) {
            v49 = v46->f0x30_32;
            if ((v48 & v49) == v49) {
                v50 = (void *)v46->f0x0_64;
                if (v50 != NULL) {
                    v51 = v50 + v47 * v46->f0x8_32;
                    if (sub_1412eaae0(*(uint64_u *)(v51 + 128)) == 0) {
                        v52 = a1->f0x1028_32;
                        if (v52 == 0) {
                            v53 = ((uint64_t)v52 & 0xffffffffffffff00) | 3;
                            v54 = 0;
                        } else {
                            v55 = *(ptr_u *)&g_14ab7f650;
                            v54 = sub_1400ff260(v55->f0xb8_64, v55->f0xc0_16, v52);
                            v53 = ((uint64_t)v52 & 0xffffffffffffff00) | ((v54 == 0) | 2);
                        }
                        sub_1418bc400(v51, *(uint64_u *)&g_14ab56e38, v53, v54);
                    }
                }
            }
        }
    }
    a1->f0x100c_32 = 0x1ffff;
    a1->f0x1028_32 = 0;
    return;
}

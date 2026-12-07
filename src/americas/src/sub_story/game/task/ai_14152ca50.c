#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14152ca50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1448366d0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145360920.h"

void sub_14152ca50(struct s_14152ca60_0 *a1)
{
    sub_14152ca60(a1); return;
}

void sub_14152ca60(struct s_14152ca60_0 *a1)
{
    uint8_t v1, v3, v65;
    bool v2;
    void *v4, *v8, *v14, *v15, *v16, *v17, *v18, *v19, *v40, *v41, *v42, *v43, *v44, *v45, *v66, *v67,
        *v68, *v69, *v77, *v80, *v83;
    uint64_t v5, v7, v9, v11, v12, v13, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v70, v75, v76, v78, v79, v81, v82;
    uint32_t v6, v10, v22, v48, v74;
    struct s_145360920_2 *v20;
    struct s_145360920_3 *v21;
    struct s_145360920_2 *v46;
    struct s_145360920_3 *v47;
    v256_t v71, v72, v73;
    uint8_t local_140[128];
    uint8_t local_c0[128];

    if ((uint8_t)sub_144838400(a1) != 2) {
        return;
    }
    if (a1->f0x104_8 == 0) {
        v1 = a1->f0x105_8;
        v2 = v1 == 7;
        if (v1 < 7) {
            v3 = 1;
        } else {
            v3 = (a1->f0x106_8 < 2) & v2;
        }
    } else {
        v3 = 0;
    }
    v4 = (void *)sub_144838420((void *)a1 + 256, 0xc9e2bfa4);
    if (v4 == NULL) {
        v5 = sub_144838580((void *)a1 + 256, 0x868fee9a, 0xffffffff);
        if (v5 != 0) {
            v6 = *(uint32_u *)v5;
            a1->f0x88_32 = v6;
        }
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, v4,   &v7);
        a1->f0x88_32 = v7;
    }
    v8 = (void *)sub_144838420((void *)a1 + 256, 0x7a5c560d);
    if (v8 == NULL) {
        v9 = sub_144838580((void *)a1 + 256, 0xa0c37548, 4);
        if (v9 != 0) {
            v10 = *(uint32_u *)v9;
            a1->f0x90_32 = v10;
        }
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, v8,   &v11);
        a1->f0x90_32 = v11;
    }
    v12 = sub_144838580((void *)a1 + 256, 0xacbbb725, 4);
    if (v12 != 0) {
        a1->f0x94_8 = *(uint8_t *)v12;
    }
    v13 = sub_144838580((void *)a1 + 256, 0xc686f467, 4);
    if (v13 != 0) {
        a1->f0x95_8 = *(uint8_t *)v13;
    }
    if (a1->f0x94_8 == 255) {
        a1->f0x94_8 = 0;
    }
    if (a1->f0x95_8 == 255) {
        a1->f0x95_8 = 4;
    }
    if (v3 != 0) {
        return;
    }
    if (a1->f0x100_32 != 0x30474952) {
        v14 = NULL;
        v15 = NULL;
        v16 = NULL;
        v17 = NULL;
        v18 = NULL;
        v19 = NULL;
        v20 = NULL;
        v21 = NULL;
    } else {
        v22 = a1->f0x110_32;
        if (v22 == 0) {
            v14 = NULL;
            v15 = NULL;
            v16 = NULL;
            v17 = NULL;
            v18 = NULL;
            v19 = NULL;
            v20 = NULL;
            v21 = NULL;
        } else {
            v23 = 0;
            for (;;) {
                v24 = *(uint32_u *)((void *)a1 + (v23 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v24 + 256) == 0xdecb5234) {
                    v14 = (void *)a1 + 256 + v24;
                    break;
                }
                v23 = v23 + 1;
                if (v22 == v23) {
                    v14 = NULL;
                    break;
                }
            }
            v25 = 0;
            for (;;) {
                v26 = *(uint32_u *)((void *)a1 + (v25 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v26 + 256) == 0xa34f1cf4) {
                    v15 = (void *)a1 + 256 + v26;
                    break;
                }
                v25 = v25 + 1;
                if (v22 == v25) {
                    v15 = NULL;
                    break;
                }
            }
            v27 = 0;
            for (;;) {
                v28 = *(uint32_u *)((void *)a1 + (v27 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v28 + 256) == 0x72627245) {
                    v16 = (void *)a1 + 256 + v28;
                    break;
                }
                v27 = v27 + 1;
                if (v22 == v27) {
                    v16 = NULL;
                    break;
                }
            }
            v29 = 0;
            for (;;) {
                v30 = *(uint32_u *)((void *)a1 + (v29 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v30 + 256) == 0x9d008225) {
                    v17 = (void *)a1 + 256 + v30;
                    break;
                }
                v29 = v29 + 1;
                if (v22 == v29) {
                    v17 = NULL;
                    break;
                }
            }
            v31 = 0;
            for (;;) {
                v32 = *(uint32_u *)((void *)a1 + (v31 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v32 + 256) == 0x2d5fb8d6) {
                    v21 = (void *)a1 + 256 + v32;
                    break;
                }
                v31 = v31 + 1;
                if (v22 == v31) {
                    v21 = NULL;
                    break;
                }
            }
            v33 = 0;
            for (;;) {
                v34 = *(uint32_u *)((void *)a1 + (v33 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v34 + 256) == 0xb688b77e) {
                    v20 = (void *)a1 + 256 + v34;
                    break;
                }
                v33 = v33 + 1;
                if (v22 == v33) {
                    v20 = NULL;
                    break;
                }
            }
            v35 = 0;
            for (;;) {
                v36 = *(uint32_u *)((void *)a1 + (v35 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v36 + 256) == 0x99613beb) {
                    v19 = (void *)a1 + 256 + v36;
                    break;
                }
                v35 = v35 + 1;
                if (v22 == v35) {
                    v19 = NULL;
                    break;
                }
            }
            v37 = 0;
            for (;;) {
                v38 = *(uint32_u *)((void *)a1 + (v37 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v38 + 256) == 0x10e0742f) break;
                v37 = v37 + 1;
                if (v22 == v37) {
                    v18 = NULL;
                    goto L_b31;
                }
            }
            v18 = (void *)a1 + 256 + v38;
        }
    }
L_b31:
    v39 = sub_145360920(v18, v19, v20, v21, v17, v16, v15, v14, local_c0);
    if (a1->f0x100_32 != 0x30474952) {
        v40 = NULL;
        v41 = NULL;
        v42 = NULL;
        v43 = NULL;
        v44 = NULL;
        v45 = NULL;
        v46 = NULL;
        v47 = NULL;
    } else {
        v48 = a1->f0x110_32;
        if (v48 == 0) {
            v40 = NULL;
            v41 = NULL;
            v42 = NULL;
            v43 = NULL;
            v44 = NULL;
            v45 = NULL;
            v46 = NULL;
            v47 = NULL;
        } else {
            v49 = 0;
            for (;;) {
                v50 = *(uint32_u *)((void *)a1 + (v49 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v50 + 256) == 0x8ddf47b8) {
                    v40 = (void *)a1 + 256 + v50;
                    break;
                }
                v49 = v49 + 1;
                if (v48 == v49) {
                    v40 = NULL;
                    break;
                }
            }
            v51 = 0;
            for (;;) {
                v52 = *(uint32_u *)((void *)a1 + (v51 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v52 + 256) == 0x5e25d3bf) {
                    v41 = (void *)a1 + 256 + v52;
                    break;
                }
                v51 = v51 + 1;
                if (v48 == v51) {
                    v41 = NULL;
                    break;
                }
            }
            v53 = 0;
            for (;;) {
                v54 = *(uint32_u *)((void *)a1 + (v53 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v54 + 256) == 0x588a9e59) {
                    v42 = (void *)a1 + 256 + v54;
                    break;
                }
                v53 = v53 + 1;
                if (v48 == v53) {
                    v42 = NULL;
                    break;
                }
            }
            v55 = 0;
            for (;;) {
                v56 = *(uint32_u *)((void *)a1 + (v55 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v56 + 256) == 0x87f2b23) {
                    v43 = (void *)a1 + 256 + v56;
                    break;
                }
                v55 = v55 + 1;
                if (v48 == v55) {
                    v43 = NULL;
                    break;
                }
            }
            v57 = 0;
            for (;;) {
                v58 = *(uint32_u *)((void *)a1 + (v57 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v58 + 256) == 0x7224f987) {
                    v47 = (void *)a1 + 256 + v58;
                    break;
                }
                v57 = v57 + 1;
                if (v48 == v57) {
                    v47 = NULL;
                    break;
                }
            }
            v59 = 0;
            for (;;) {
                v60 = *(uint32_u *)((void *)a1 + (v59 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v60 + 256) == 0x2316833f) {
                    v46 = (void *)a1 + 256 + v60;
                    break;
                }
                v59 = v59 + 1;
                if (v48 == v59) {
                    v46 = NULL;
                    break;
                }
            }
            v61 = 0;
            for (;;) {
                v62 = *(uint32_u *)((void *)a1 + (v61 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v62 + 256) == 0xe636c3e9) {
                    v45 = (void *)a1 + 256 + v62;
                    break;
                }
                v61 = v61 + 1;
                if (v48 == v61) {
                    v45 = NULL;
                    break;
                }
            }
            v63 = 0;
            for (;;) {
                v64 = *(uint32_u *)((void *)a1 + (v63 << 2) + 276);
                if (*(uint32_u *)((void *)a1 + v64 + 256) == 0xb00f0959) break;
                v63 = v63 + 1;
                if (v48 == v63) {
                    v44 = NULL;
                    goto L_b38;
                }
            }
            v44 = (void *)a1 + 256 + v64;
        }
    }
L_b38:
    v65 = (uint8_t)sub_145360920(v44, v45, v46, v47, v43, v42, v41, v40, local_140) | (uint8_t)v39;
    v66 = (void *)a1 + 8;
    *(v256_u *)v66 = v256(0, 0, 0, 0);
    v67 = (void *)a1 + 40;
    *(v256_u *)v67 = v256(0, 0, 0, 0);
    v68 = (void *)a1 + 72;
    *(v256_u *)v68 = v256(0, 0, 0, 0);
    v69 = (void *)a1 + 104;
    *(v256_u *)v69 = v256(0, 0, 0, 0);
    if (v65 == 1) {
        v70 = (uint8_t)v39 != 0 ? (uint64_t)local_c0 : (uint64_t)local_140;
        v71 = *(v256_u *)v70;
        v72 = *(v256_u *)(v70 + 32);
        v73 = *(v256_u *)(v70 + 64);
        *(v256_u *)v69 = *(v256_u *)(v70 + 96);
        *(v256_u *)v68 = v73;
        *(v256_u *)v67 = v72;
        *(v256_u *)v66 = v71;
    }
    if (a1->f0x100_32 != 0x30474952) {
        sub_144838710((void *)a1 + 152);
        return;
    }
    v74 = a1->f0x110_32;
    if (v74 == 0) {
        sub_144838710((void *)a1 + 152);
        return;
    }
    v75 = 0;
    do {
        v76 = *(uint32_u *)((void *)a1 + (v75 << 2) + 276);
        v77 = (void *)a1 + v76;
        if (*(uint32_u *)(v77 + 256) == 0x89239217) {
            a1->f0x98_64 = (uint64_t)&a1->f0x100_32 + v76 + 12;
            a1->f0xb0_16 = *(uint16_u *)(v77 + 264);
            break;
        }
        v75 = v75 + 1;
    } while (v74 != v75);
    v78 = 0;
    do {
        v79 = *(uint32_u *)((void *)a1 + (v78 << 2) + 276);
        v80 = (void *)a1 + v79;
        if (*(uint32_u *)(v80 + 256) == 0xb42e477d) {
            a1->f0xa0_64 = (uint64_t)&a1->f0x100_32 + v79 + 12;
            a1->f0xb2_16 = *(uint16_u *)(v80 + 264);
            break;
        }
        v78 = v78 + 1;
    } while (v74 != v78);
    v81 = 0;
    for (;;) {
        v82 = *(uint32_u *)((void *)a1 + (v81 << 2) + 276);
        v83 = (void *)a1 + v82;
        if (*(uint32_u *)(v83 + 256) == 0x7e82b3fe) break;
        v81 = v81 + 1;
        if (v74 == v81) {
            sub_144838710((void *)a1 + 152);
            return;
        }
    }
    a1->f0xa8_64 = (uint64_t)&a1->f0x100_32 + v82 + 12;
    a1->f0xb4_16 = *(uint16_u *)(v83 + 264);
    sub_144838710((void *)a1 + 152);
    return;
}

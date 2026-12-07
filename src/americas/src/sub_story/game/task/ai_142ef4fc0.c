#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ef4fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_141653e40.h"
#include "americas/src/sub_story/game/script/script_1416a3fa0.h"
#include "americas/src/sub_story/game/scene/scene_141fe7610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14583bb30.h"

void sub_142ef4fc0(struct s_142ef4fc0_0 *a1)
{
    uint32_t v1, v6, v7, v12, v13, v18, v19, v21, v22, v24, v26, v27, v29, v31, v32, v34, v36, v38, v43,
        v45, v46, v48, v50, v51, v53, v55, v56, v58, v60, v61, v62, v64, v67, v70, v72, v73, v74, v76,
        v79;
    void *v2, *v4, *v5, *v8, *v10, *v11, *v14, *v16, *v17, *v20, *v23, *v25, *v28, *v30, *v33, *v37, *v42,
        *v44, *v47, *v49, *v52, *v54, *v57, *v59, *v63, *v65, *v69, *v71, *v75, *v77;
    uint64_t v3, v9, v15, v39, v40, v41, v66, v68, v78, v80;
    struct s_142ef54d0_0 *v35;

    v1 = a1->f0xc8_32;
    v2 = (void *)a1->f0xd0_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b12;
            v4 = v4 + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 != v1), 1)) {
        for (;;) {
            v5 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) goto L_b12;
                    v3 = v6;
                } else {
                    if (*(uint32_u *)(v2 + ((uint64_t)v6 << 4)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b12:
    v7 = a1->f0xd8_32;
    v8 = (void *)a1->f0xe0_64;
    if (v7 == 0) {
        v9 = 0;
    } else {
        v10 = v8;
        v9 = 0;
        while (*(uint32_u *)v10 == 0) {
            v9 = v9 + 1;
            if (v7 == v9) goto L_b24;
            v10 = v10 + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v9 != v7), 1)) {
        for (;;) {
            v11 = *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v9 << 4) + 8);
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
            }
            for (;;) {
                v12 = (uint32_t)v9 + 1;
                if (v12 >= v7) {
                    if (v12 == v7) goto L_b24;
                    v9 = v12;
                } else {
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 4)) != 0) break;
                    v9 = v12;
                }
            }
            v9 = v12;
        }
    }
L_b24:
    v13 = a1->f0xe8_32;
    v14 = (void *)a1->f0xf0_64;
    if (v13 == 0) {
        v15 = 0;
    } else {
        v16 = v14;
        v15 = 0;
        while (*(uint32_u *)v16 == 0) {
            v15 = v15 + 1;
            if (v13 == v15) goto L_b37;
            v16 = v16 + 16;
        }
    }
    if ((uint32_t)v15 != v13) {
        for (;;) {
            v17 = *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v15 << 4) + 8);
            if (v17 != NULL) {
                VCALL(v17, 0)(v17, 1);
            }
            for (;;) {
                v18 = (uint32_t)v15 + 1;
                if (v18 >= v13) {
                    if (v18 == v13) {
                        v14 = (void *)a1->f0xf0_64;
                        goto L_b37;
                    }
                    v15 = v18;
                } else {
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 4)) != 0) break;
                    v15 = v18;
                }
            }
            v15 = v18;
        }
    }
L_b37:
    v19 = a1->f0xec_32;
    v20 = v14;
    v21 = v19;
    while (v21 != 0) {
        if (*(uint32_u *)v20 != 0) {
            v22 = v21 - 1;
            *(uint32_u *)v20 = 0;
            a1->f0xec_32 = v22;
            v21 = v22;
        }
        v20 = v20 + 16;
    }
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    v23 = (void *)a1->f0xe0_64;
    v24 = a1->f0xdc_32;
    v25 = v23;
    v26 = v24;
    while (v26 != 0) {
        if (*(uint32_u *)v25 != 0) {
            v27 = v26 - 1;
            *(uint32_u *)v25 = 0;
            a1->f0xdc_32 = v27;
            v26 = v27;
        }
        v25 = v25 + 16;
    }
    if (v23 != NULL) {
        sub_144d9c130(v23);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    v28 = (void *)a1->f0xd0_64;
    v29 = a1->f0xcc_32;
    v30 = v28;
    v31 = v29;
    while (v31 != 0) {
        if (*(uint32_u *)v30 != 0) {
            v32 = v31 - 1;
            *(uint32_u *)v30 = 0;
            a1->f0xcc_32 = v32;
            v31 = v32;
        }
        v30 = v30 + 16;
    }
    if (v28 != NULL) {
        sub_144d9c130(v28);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    v33 = (void *)a1->f0xc0_64;
    v34 = a1->f0xbc_32;
    if (v34 != 0) {
        v35 = v33 + 16;
        v36 = v34;
        do {
            v37 = (void *)v35 - 16;
            if (*(uint32_u *)v37 != 0) {
                *(uint32_u *)v37 = 0;
                sub_142ef54d0(v35);
                v38 = a1->f0xbc_32 - 1;
                a1->f0xbc_32 = v38;
                v36 = v38;
            }
            v35 = (void *)v35 + 96;
        } while (v36 != 0);
        v33 = (void *)a1->f0xc0_64;
    }
    if (v33 != NULL) {
        sub_144d9c130(v33);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xa4_32 = 0;
    v39 = a1->f0xa8_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0x84_32 = 0;
    v40 = a1->f0x88_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v41 = a1->f0x78_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v42 = (void *)a1->f0x68_64;
    v43 = a1->f0x64_32;
    v44 = v42;
    v45 = v43;
    while (v45 != 0) {
        if (*(uint32_u *)v44 != 0) {
            v46 = v45 - 1;
            *(uint32_u *)v44 = 0;
            a1->f0x64_32 = v46;
            v45 = v46;
        }
        v44 = v44 + 8;
    }
    if (v42 != NULL) {
        sub_144d9c130(v42);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v47 = (void *)a1->f0x58_64;
    v48 = a1->f0x54_32;
    v49 = v47;
    v50 = v48;
    while (v50 != 0) {
        if (*(uint32_u *)v49 != 0) {
            v51 = v50 - 1;
            *(uint32_u *)v49 = 0;
            a1->f0x54_32 = v51;
            v50 = v51;
        }
        v49 = v49 + 8;
    }
    if (v47 != NULL) {
        sub_144d9c130(v47);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v52 = (void *)a1->f0x48_64;
    v53 = a1->f0x44_32;
    v54 = v52;
    v55 = v53;
    while (v55 != 0) {
        if (*(uint32_u *)v54 != 0) {
            v56 = v55 - 1;
            *(uint32_u *)v54 = 0;
            a1->f0x44_32 = v56;
            v55 = v56;
        }
        v54 = v54 + 8;
    }
    if (v52 != NULL) {
        sub_144d9c130(v52);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v57 = (void *)a1->f0x38_64;
    v58 = a1->f0x34_32;
    v59 = v57;
    v60 = v58;
    while (v60 != 0) {
        if (*(uint32_u *)v59 != 0) {
            v61 = v60 - 1;
            *(uint32_u *)v59 = 0;
            a1->f0x34_32 = v61;
            v60 = v61;
        }
        v59 = v59 + 8;
    }
    if (v57 != NULL) {
        sub_144d9c130(v57);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v62 = a1->f0x24_32;
    v63 = (void *)(a1->f0x28_64 + 16);
    v64 = v62;
    while (v64 != 0) {
        v65 = v63 - 16;
        if (*(uint32_u *)v65 == 0) goto continue_b106;
        *(uint32_u *)v65 = 0;
        *(uint32_u *)(v63 - 4) = 0;
        v66 = *(uint64_u *)v63;
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
        *(uint32_u *)(v63 - 8) = 0;
        *(uint64_u *)v63 = 0;
        v67 = a1->f0x24_32 - 1;
        a1->f0x24_32 = v67;
        v64 = v67;
    continue_b106:
        v63 = v63 + 24;
    }
    v68 = a1->f0x28_64;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v69 = (void *)a1->f0x18_64;
    v70 = a1->f0x14_32;
    v71 = v69;
    v72 = v70;
    while (v72 != 0) {
        if (*(uint32_u *)v71 != 0) {
            v73 = v72 - 1;
            *(uint32_u *)v71 = 0;
            a1->f0x14_32 = v73;
            v72 = v73;
        }
        v71 = v71 + 32;
    }
    if (v69 != NULL) {
        sub_144d9c130(v69);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v74 = a1->f0x4_32;
    v75 = (void *)(a1->f0x8_64 + 16);
    v76 = v74;
    while (v76 != 0) {
        v77 = v75 - 16;
        if (*(uint32_u *)v77 == 0) goto continue_b122;
        *(uint32_u *)v77 = 0;
        *(uint32_u *)(v75 - 4) = 0;
        v78 = *(uint64_u *)v75;
        if (v78 != 0) {
            sub_144d9c130(v78);
        }
        *(uint32_u *)(v75 - 8) = 0;
        *(uint64_u *)v75 = 0;
        v79 = a1->f0x4_32 - 1;
        a1->f0x4_32 = v79;
        v76 = v79;
    continue_b122:
        v75 = v75 + 24;
    }
    v80 = a1->f0x8_64;
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142ef54d0(struct s_142ef54d0_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v7, v8, v9;
    void *v4;
    struct s_142ef55a0_0 *v5;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x38_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x34_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = (struct s_142ef55a0_0 *)a1->f0x48_64;
    v6 = a1->f0x44_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 5;
        do {
            sub_142ef55a0(v5);
            v5 = (void *)v5 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        v5 = (struct s_142ef55a0_0 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v8 = a1->f0x38_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v9 = a1->f0x28_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_142ef55a0(struct s_142ef55a0_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}

void sub_142ef5600(struct s_142ef5600_0 *a1)
{
    struct s_142ef57f0_0 *v1;
    uint32_t v2, v7, v9, v11, v12, v23, v26, v28, v29;
    void *v3, *v5, *v6, *v8, *v10, *v16, *v22, *v25, *v27;
    uint64_t v4, v13, v20, v24;
    uint16_t v14, v18;
    struct s_142ef5600_32 *v15, *v17;
    struct s_142ef5600_33 *v19, *v21;
    uint64_t local_48;

    v1 = (struct s_142ef57f0_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_142ef57f0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    v2 = a1->f0x30_32;
    v3 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) goto L_b14;
            v5 = v5 + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v4 != v2), 1)) {
        for (;;) {
            v6 = *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v4 << 4) + 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            for (;;) {
                v7 = (uint32_t)v4 + 1;
                if (v7 >= v2) {
                    if (v7 == v2) goto L_b14;
                    v4 = v7;
                } else {
                    if (*(uint32_u *)(v3 + ((uint64_t)v7 << 4)) != 0) break;
                    v4 = v7;
                }
            }
            v4 = v7;
        }
    }
L_b14:
    v8 = (void *)a1->f0x68_64;
    v9 = a1->f0x64_32;
    v10 = v8;
    v11 = v9;
    while (v11 != 0) {
        if (*(uint64_u *)v10 != 0) {
            v12 = v11 - 1;
            *(uint64_u *)v10 = 0;
            a1->f0x64_32 = v12;
            v11 = v12;
        }
        v10 = v10 + 16;
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    if (a1->f0x5a_16 != 0) {
        v13 = a1->f0x50_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    v14 = a1->f0x4a_16;
    if (v14 != 0) {
        v15 = (struct s_142ef5600_32 *)a1->f0x40_64;
        v16 = (void *)v15 + (uint64_t)v14 * 24;
        local_48 = (uint64_t)v15;
        v17 = v15;
        do {
            v18 = v17->f0x12_16;
            if (v18 == 0) goto continue_b37;
            v19 = (struct s_142ef5600_33 *)v17->f0x8_64;
            v20 = (uint64_t)v18 * 56 + (uint64_t)v19;
            v21 = v19;
            do {
                v22 = (void *)v21->f0x30_64;
                v23 = v21->f0x2c_32;
                if (v23 != 0) {
                    v24 = (uint64_t)v23 << 5;
                    do {
                        VCALL(v22, 0)(v22, 0);
                        v22 = v22 + 32;
                        v24 = v24 - 32;
                    } while (v24 != 0);
                    v22 = (void *)v21->f0x30_64;
                }
                v21->f0x2c_32 = 0;
                if (v22 != NULL) {
                    sub_144d9c130(v22);
                }
                v21->f0x28_32 = 0;
                v21->f0x30_64 = 0;
                v21 = (void *)v21 + 56;
            } while ((uint64_t)v21 != v20);
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
        continue_b37:
            v17 = (void *)v17 + 24;
        } while (v17 != v16);
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
    }
    v25 = (void *)a1->f0x38_64;
    v26 = a1->f0x34_32;
    v27 = v25;
    v28 = v26;
    while (v28 != 0) {
        if (*(uint32_u *)v27 != 0) {
            v29 = v28 - 1;
            *(uint32_u *)v27 = 0;
            a1->f0x34_32 = v29;
            v28 = v29;
        }
        v27 = v27 + 16;
    }
    if (v25 != NULL) {
        sub_144d9c130(v25);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    return;
}

void sub_142ef57f0(struct s_142ef57f0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v12, v14, v15, v17, v19, v20, v22, v24, v25, v27, v29, v30, v31, v33,
        v36, v39, v41, v42, v43, v45, v48, v50, v52, v55, v57, v59, v62;
    void *v2, *v4, *v5, *v8, *v11, *v13, *v16, *v18, *v21, *v23, *v26, *v28, *v32, *v34, *v38, *v40, *v44,
        *v46, *v51, *v53, *v58, *v60;
    uint64_t v3, v35, v37, v47, v49, v54, v56, v61, v63;

    v1 = a1->f0x98_32;
    v2 = (void *)a1->f0xa0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b13;
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = (void *)a1->f0xa0_64;
                        goto L_b13;
                    }
                    v3 = v6;
                } else {
                    if (*(uint32_u *)(v2 + ((uint64_t)v6 << 4)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b13:
    v7 = a1->f0x9c_32;
    v8 = v2;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint32_u *)v8 = 0;
            a1->f0x9c_32 = v10;
            v9 = v10;
        }
        v8 = v8 + 16;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    v11 = (void *)a1->f0x90_64;
    v12 = a1->f0x8c_32;
    v13 = v11;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            v15 = v14 - 1;
            *(uint32_u *)v13 = 0;
            a1->f0x8c_32 = v15;
            v14 = v15;
        }
        v13 = v13 + 8;
    }
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    v16 = (void *)a1->f0x80_64;
    v17 = a1->f0x7c_32;
    v18 = v16;
    v19 = v17;
    while (v19 != 0) {
        if (*(uint32_u *)v18 != 0) {
            v20 = v19 - 1;
            *(uint32_u *)v18 = 0;
            a1->f0x7c_32 = v20;
            v19 = v20;
        }
        v18 = v18 + 8;
    }
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v21 = (void *)a1->f0x70_64;
    v22 = a1->f0x6c_32;
    v23 = v21;
    v24 = v22;
    while (v24 != 0) {
        if (*(uint32_u *)v23 != 0) {
            v25 = v24 - 1;
            *(uint32_u *)v23 = 0;
            a1->f0x6c_32 = v25;
            v24 = v25;
        }
        v23 = v23 + 8;
    }
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v26 = (void *)a1->f0x60_64;
    v27 = a1->f0x5c_32;
    v28 = v26;
    v29 = v27;
    while (v29 != 0) {
        if (*(uint32_u *)v28 != 0) {
            v30 = v29 - 1;
            *(uint32_u *)v28 = 0;
            a1->f0x5c_32 = v30;
            v29 = v30;
        }
        v28 = v28 + 8;
    }
    if (v26 != NULL) {
        sub_144d9c130(v26);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    v31 = a1->f0x4c_32;
    v32 = (void *)(a1->f0x50_64 + 16);
    v33 = v31;
    while (v33 != 0) {
        v34 = v32 - 16;
        if (*(uint32_u *)v34 == 0) goto continue_b54;
        *(uint32_u *)v34 = 0;
        *(uint32_u *)(v32 - 4) = 0;
        v35 = *(uint64_u *)v32;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        *(uint32_u *)(v32 - 8) = 0;
        *(uint64_u *)v32 = 0;
        v36 = a1->f0x4c_32 - 1;
        a1->f0x4c_32 = v36;
        v33 = v36;
    continue_b54:
        v32 = v32 + 24;
    }
    v37 = a1->f0x50_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    v38 = (void *)a1->f0x40_64;
    v39 = a1->f0x3c_32;
    v40 = v38;
    v41 = v39;
    while (v41 != 0) {
        if (*(uint32_u *)v40 != 0) {
            v42 = v41 - 1;
            *(uint32_u *)v40 = 0;
            a1->f0x3c_32 = v42;
            v41 = v42;
        }
        v40 = v40 + 32;
    }
    if (v38 != NULL) {
        sub_144d9c130(v38);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    v43 = a1->f0x2c_32;
    v44 = (void *)(a1->f0x30_64 + 16);
    v45 = v43;
    while (v45 != 0) {
        v46 = v44 - 16;
        if (*(uint32_u *)v46 == 0) goto continue_b70;
        *(uint32_u *)v46 = 0;
        *(uint32_u *)(v44 - 4) = 0;
        v47 = *(uint64_u *)v44;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        *(uint32_u *)(v44 - 8) = 0;
        *(uint64_u *)v44 = 0;
        v48 = a1->f0x2c_32 - 1;
        a1->f0x2c_32 = v48;
        v45 = v48;
    continue_b70:
        v44 = v44 + 24;
    }
    v49 = a1->f0x30_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v50 = a1->f0x1c_32;
    v51 = (void *)(a1->f0x20_64 + 16);
    v52 = v50;
    while (v52 != 0) {
        v53 = v51 - 16;
        if (*(uint32_u *)v53 == 0) goto continue_b79;
        *(uint32_u *)v53 = 0;
        *(uint32_u *)(v51 - 4) = 0;
        v54 = *(uint64_u *)v51;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
        *(uint32_u *)(v51 - 8) = 0;
        *(uint64_u *)v51 = 0;
        v55 = a1->f0x1c_32 - 1;
        a1->f0x1c_32 = v55;
        v52 = v55;
    continue_b79:
        v51 = v51 + 24;
    }
    v56 = a1->f0x20_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v57 = a1->f0xc_32;
    v58 = (void *)(a1->f0x10_64 + 16);
    v59 = v57;
    while (v59 != 0) {
        v60 = v58 - 16;
        if (*(uint32_u *)v60 == 0) goto continue_b88;
        *(uint32_u *)v60 = 0;
        *(uint32_u *)(v58 - 4) = 0;
        v61 = *(uint64_u *)v58;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
        *(uint32_u *)(v58 - 8) = 0;
        *(uint64_u *)v58 = 0;
        v62 = a1->f0xc_32 - 1;
        a1->f0xc_32 = v62;
        v59 = v62;
    continue_b88:
        v58 = v58 + 24;
    }
    v63 = a1->f0x10_64;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_142ef5ba0(void)
{
    return *(ptr_u *)&g_146a712e8;
}

struct s_141653e50_0 *sub_142ef5bb0(void)
{
    struct s_141653e50_0 *v1;

    v1 = (struct s_141653e50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        sub_141653e50(v1);
    }
    return v1;
}

void sub_142ef5be0(uint64_t a1, struct s_142ef5600_0 *a2)
{
    sub_142ef5600(a2); return;
}

struct class_14659e650 *sub_142ef5bf0(void)
{
    return *(ptr_u *)&g_146a70f80;
}

uint128_t sub_142ef5c00(uint128_t a1, struct s_142ef5c00_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0xa8_64 = 0;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 104) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 136) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_142ef5c40(uint64_t a1, struct s_142ef57f0_0 *a2)
{
    sub_142ef57f0(a2); return;
}

struct class_14659e650 *sub_142ef5c50(void)
{
    return *(ptr_u *)&g_146a707d8;
}

struct s_14583bb40_0 *sub_142ef5c60(void)
{
    struct s_14583bb40_0 *v1;

    v1 = (struct s_14583bb40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(248, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14583bb40(v1);
    }
    return v1;
}

void sub_142ef5c90(uint64_t a1, struct s_142ef4fc0_0 *a2)
{
    sub_142ef4fc0(a2); return;
}

struct class_14659e650 *sub_142ef5ca0(void)
{
    return *(ptr_u *)&g_146a6fdc8;
}

struct class_14659e650 *sub_142ef5cb0(void)
{
    return *(ptr_u *)&g_146a6fce8;
}

struct class_14659e650 *sub_142ef5cc0(void)
{
    return *(ptr_u *)&g_146a6fc58;
}

void *sub_142ef5cd0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_1416a3fb0(v1);
    }
    return v1;
}

void sub_142ef5d00(uint64_t a1, struct s_142ef54d0_0 *a2)
{
    sub_142ef54d0(a2); return;
}

struct class_14659e650 *sub_142ef5d10(void)
{
    return *(ptr_u *)&g_146a6fa10;
}

void sub_142ef5d20(uint64_t a1, struct s_142ef55a0_0 *a2)
{
    sub_142ef55a0(a2); return;
}

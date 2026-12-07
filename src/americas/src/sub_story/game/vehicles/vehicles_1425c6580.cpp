#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425c6580(uint64_t a1, struct s_1425c6590_0 *a2)
{
    sub_1425c6590(a2); return;
}

void sub_1425c6590(struct s_1425c6590_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v65, *v68, *v69, *v73, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85,
        *v86, *v87, *v88, *v89, *v90, *v91, *v92;
    uint32_t v2, v22, v42, v62, v70, v74;
    uint64_t v3, v4, v23, v24, v43, v44, v63, v66, v72, v75, v76;
    struct class_146202400 *v64, *v67, *v71;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x48_64;
    v2 = a1->f0x40_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 56)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 88)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 120)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 152)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 184)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 216)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 248)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 280)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 312)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 344)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 376)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 408)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 440)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 472)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 504)));
            }
            v4 = v4 + 528;
        } while (v3 != v4);
        v1 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v21 = (void *)a1->f0x38_64;
    v22 = a1->f0x30_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 784;
        v24 = 0;
        do {
            v25 = ((char *)(v21)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 784;
        } while (v23 != v24);
        v21 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v41 = (void *)a1->f0x28_64;
    v42 = a1->f0x20_32;
    if (v42 != 0) {
        v43 = (uint64_t)v42 * 784;
        v44 = 0;
        do {
            v45 = ((char *)(v41)) + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v45)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v45)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v45)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v45)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v45)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v45)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v45)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v45)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v45)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v45)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v45)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v45)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v45)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v45)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v45)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v44 = v44 + 784;
        } while (v43 != v44);
        v41 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v61 = (void *)a1->f0x18_64;
    v62 = a1->f0x10_32;
    if (v62 != 0) {
        local_58 = (uint64_t)a1;
        v63 = (uint64_t)v62 * 6416 + (uint64_t)v61;
        local_50 = v63;
        v64 = ((struct class_146202400 *)(((char *)(v61)) + 56));
        do {
            v65 = ((char *)(v61)) + 16;
            local_48 = (uint64_t)v64;
            v66 = 0;
            v67 = v64;
            do {
                v68 = ((char *)(v61)) + v66;
                if (sub_overflow_s8(0, *(uint8_t *)v68)) goto continue_b122;
                *(uint8_t *)v68 = 128;
                v69 = ((char *)(v65)) + v66 * 400;
                v70 = *(uint32_u *)(((char *)(v69)) + 12);
                if (v70 != 0) {
                    v71 = v67;
                    v72 = ((uint64_t)v70 << 4) + ((uint64_t)v70 << 5);
                    do {
                        ((struct class_146202400 *)(v71))->dtor();
                        v71 = ((struct class_146202400 *)(((char *)((void *)v71)) + 48));
                        v72 = v72 - 48;
                    } while (v72 != 0);
                }
                *(uint64_u *)(((char *)(v69)) + 8) = 8;
            continue_b122:
                v66 = v66 + 1;
                v67 = ((struct class_146202400 *)(((char *)((void *)v67)) + 400));
            } while (v66 != 16);
            v61 = ((char *)(v61)) + 6416;
            v64 = ((struct class_146202400 *)(((char *)((void *)v64)) + 6416));
        } while ((uint64_t)v61 != v63);
        v61 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v61 != NULL) {
        sub_144d9c130(((uint64_t)(v61)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v73 = (void *)a1->f0x8_64;
    v74 = a1->f0x0_32;
    if (v74 != 0) {
        v75 = (uint64_t)v74 * 336;
        v76 = 0;
        do {
            v77 = ((char *)(v73)) + v76;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v77)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v77)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v77)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v77)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v77)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v77)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v77)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v77)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v77)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v77)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v77)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v77)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = ((char *)(v77)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v77)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v77)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v76 = v76 + 336;
        } while (v75 != v76);
        v73 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v73 != NULL) {
        sub_144d9c130(((uint64_t)(v73)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

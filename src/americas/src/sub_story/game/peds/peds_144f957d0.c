#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f957d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_144f957d0(struct s_144f957d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v8, v9, v10, v12, v15, v16, v17, v19, v22, v23, v24, v25, v27, v53, v65,
        v77, v89;
    void *v4, *v11, *v18, *v26, *v31, *v32, *v34, *v36, *v37, *v39, *v41, *v42, *v44, *v46, *v47, *v49,
        *v59, *v61, *v71, *v73, *v83, *v85;
    uint64_t v6, v7, v13, v14, v20, v21, v28, v29, v30, v33, v35, v38, v40, v43, v45, v50, v55, v57, v62,
        v67, v69, v74, v79, v81, v86, v91, v93;
    struct s_144f957d0_32 *v48;
    struct s_144f957d0_34 *v51;
    uint8_t v52, v54, v56, v64, v66, v68, v76, v78, v80, v88, v90, v92;
    int64_t v58, v70, v82, v94;
    struct s_144f957d0_36 *v60;
    struct s_144f957d0_38 *v63;
    struct s_144f957d0_40 *v72;
    struct s_144f957d0_42 *v75;
    struct s_144f957d0_44 *v84;
    struct s_144f957d0_46 *v87;
    uint8_t local_72;
    uint8_t local_71[1];
    uint8_t local_70[9];
    uint8_t local_60[32];

    v1 = a1->f0x1c_32;
    v2 = a1->f0x26c_32;
    *(ptr_u *)&local_60[16] = a2;
    if (v2 < v1) {
        if (a1->f0x268_32 >= v1) {
            v3 = v2;
            v4 = (void *)a1->f0x270_64;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
            v5 = a1->f0x26c_32;
            if (v5 != 0) {
                memcpy(v4, a1->f0x270_64, (uint64_t)v5 << 3);
            }
            v6 = a1->f0x270_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            a1->f0x270_64 = (uint64_t)v4;
            a1->f0x268_32 = v1;
            v3 = a1->f0x26c_32;
        }
        if (v3 != v1) {
            v7 = (uint64_t)v3 << 3;
            memset(v4 + v7, 0, ((uint64_t)v1 << 3) - v7);
        }
    }
    a1->f0x26c_32 = v1;
    v8 = a1->f0x1c_32;
    v9 = a1->f0x27c_32;
    if (v9 < v8) {
        if (a1->f0x278_32 >= v8) {
            v10 = v9;
            v11 = (void *)a1->f0x280_64;
        } else {
            v11 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v12 = a1->f0x27c_32;
            if (v12 != 0) {
                memcpy(v11, a1->f0x280_64, (uint64_t)v12 << 3);
            }
            v13 = a1->f0x280_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x280_64 = (uint64_t)v11;
            a1->f0x278_32 = v8;
            v10 = a1->f0x27c_32;
        }
        if (v10 != v8) {
            v14 = (uint64_t)v10 << 3;
            memset(v11 + v14, 0, ((uint64_t)v8 << 3) - v14);
        }
    }
    a1->f0x27c_32 = v8;
    v15 = a1->f0x1c_32;
    v16 = a1->f0x28c_32;
    if (v16 < v15) {
        if (a1->f0x288_32 >= v15) {
            v17 = v16;
            v18 = (void *)a1->f0x290_64;
        } else {
            v18 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v19 = a1->f0x28c_32;
            if (v19 != 0) {
                memcpy(v18, a1->f0x290_64, (uint64_t)v19 << 3);
            }
            v20 = a1->f0x290_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a1->f0x290_64 = (uint64_t)v18;
            a1->f0x288_32 = v15;
            v17 = a1->f0x28c_32;
        }
        if (v17 != v15) {
            v21 = (uint64_t)v17 << 3;
            memset(v18 + v21, 0, ((uint64_t)v15 << 3) - v21);
        }
    }
    a1->f0x28c_32 = v15;
    v22 = a1->f0x1c_32;
    v23 = a1->f0x29c_32;
    if (v23 >= v22) {
        v24 = v22;
    } else {
        if (a1->f0x298_32 >= v22) {
            v25 = v23;
            v26 = (void *)a1->f0x2a0_64;
        } else {
            v26 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
            v27 = a1->f0x29c_32;
            if (v27 != 0) {
                memcpy(v26, a1->f0x2a0_64, (uint64_t)v27 << 3);
            }
            v28 = a1->f0x2a0_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            a1->f0x2a0_64 = (uint64_t)v26;
            a1->f0x298_32 = v22;
            v25 = a1->f0x29c_32;
        }
        if (v25 != v22) {
            v29 = (uint64_t)v25 << 3;
            memset(v26 + v29, 0, ((uint64_t)v22 << 3) - v29);
        }
        v24 = a1->f0x1c_32;
    }
    a1->f0x29c_32 = v22;
    if (v24 == 0) {
        return v24;
    }
    *(uint64_u *)&local_60[24] = *(uint64_u *)&local_60[16] + 752;
    v30 = 0;
    do {
        if ((*(uint32_u *)((void *)a1 + (v30 >> 5 << 2) + 908) >> ((uint32_t)v30 & 0x1f)) & 1) goto continue_b76;
        v31 = (void *)(a1->f0x30_64 + v30 * 80);
        v32 = v31 + 8;
        v33 = *(uint64_u *)v32;
        if (v33 != 0 && *(uint8_t *)(v31 + 16) == 1) {
            *(uint64_u *)local_60 = v33;
            *(uint8_t *)&local_60[8] = 2;
            sub_1400f9e50(local_60);
        }
        *(uint64_u *)v32 = 0;
        v34 = v31 + 16;
        *(uint8_t *)v34 = 0;
        v35 = *(uint64_u *)v31;
        if (v35 != 0) {
            v36 = *(ptr_u *)&local_60[16];
            VCALL(v36, 50)(v36, local_70, v35, *(uint64_u *)&local_60[24], (uint32_t)v30);
            *(uint64_u *)v32 = *(uint64_u *)local_70;
            *(uint8_t *)v34 = *(uint8_t *)&local_70[8];
        }
        v37 = v31 + 32;
        v38 = *(uint64_u *)v37;
        if (v38 != 0 && *(uint8_t *)(v31 + 40) == 1) {
            *(uint64_u *)local_60 = v38;
            *(uint8_t *)&local_60[8] = 2;
            sub_1400f9e50(local_60);
        }
        *(uint64_u *)v37 = 0;
        v39 = v31 + 40;
        *(uint8_t *)v39 = 0;
        v40 = *(uint64_u *)(v31 + 24);
        if (v40 != 0) {
            v41 = *(ptr_u *)&local_60[16];
            VCALL(v41, 50)(v41, local_70, v40, *(uint64_u *)&local_60[24], (uint32_t)v30);
            *(uint64_u *)v37 = *(uint64_u *)local_70;
            *(uint8_t *)v39 = *(uint8_t *)&local_70[8];
        }
        v42 = v31 + 56;
        v43 = *(uint64_u *)v42;
        if (v43 != 0 && *(uint8_t *)(v31 + 64) == 1) {
            *(uint64_u *)local_60 = v43;
            *(uint8_t *)&local_60[8] = 2;
            sub_1400f9e50(local_60);
        }
        *(uint64_u *)v42 = 0;
        v44 = v31 + 64;
        *(uint8_t *)v44 = 0;
        v45 = *(uint64_u *)(v31 + 48);
        if (v45 != 0) {
            v46 = *(ptr_u *)&local_60[16];
            VCALL(v46, 50)(v46, local_70, v45, *(uint64_u *)&local_60[24], (uint32_t)v30);
            *(uint64_u *)v42 = *(uint64_u *)local_70;
            *(uint8_t *)v44 = *(uint8_t *)&local_70[8];
        }
        sub_1402a8970(v31, 0, local_60, local_70, &local_72, local_71);
        v47 = *(ptr_u *)local_60;
        if (v47 != NULL) {
            v48 = *(ptr_u *)local_70;
            if (v48 == NULL) {
                v48 = *(ptr_u *)(v47 + 16);
                *(ptr_u *)local_70 = v48;
            }
            v49 = (void *)a1->f0x270_64;
            v50 = (uint64_t)*(uint16_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)(v47 + ((uint64_t)local_72 << 3) + 80) + 32) << 3;
            v51 = *(ptr_u *)(v48->f0x10_64 + v50);
            *(uint64_u *)(v49 + (v30 << 3)) = v51->f0x0_64;
            v52 = *(uint8_t *)(*(uint64_u *)v51->f0x0_64 + 4);
            if (v52 != 0) {
                v53 = (uint32_t)v52 << 4;
                v54 = 255;
                v55 = 0;
                do {
                    v56 = v54 - 1;
                    if (v54 == 0) goto continue_144f95b90;
                    v57 = *(uint64_u *)(*(uint64_u *)v51->f0x0_64 + 80) + v55;
                    if (*(uint8_t *)(v57 + 12) == 0 && (v58 = *(uint64_u *)(v51->f0x10_64 + ((uint64_t)*(uint16_u *)(v57 + 8) << 3)), ((((uint64_t)v58 & 0x7fffffffffffffff) == 0) | (v58 > -1)) == 0)) {
                        *(uint8_t *)(v31 + 41) = 1;
                    }
                continue_144f95b90:
                    v55 = v55 + 16;
                    v54 = v56;
                } while (v53 != (uint32_t)v55);
            }
        }
        sub_1402a8970(v31, 1, local_60, local_70, &local_72, local_71);
        v59 = *(ptr_u *)local_60;
        if (v59 != NULL) {
            v60 = *(ptr_u *)local_70;
            if (v60 == NULL) {
                v60 = *(ptr_u *)(v59 + 16);
                *(ptr_u *)local_70 = v60;
            }
            v61 = (void *)a1->f0x280_64;
            v62 = (uint64_t)*(uint16_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)(v59 + ((uint64_t)local_72 << 3) + 80) + 32) << 3;
            v63 = *(ptr_u *)(v60->f0x10_64 + v62);
            *(uint64_u *)(v61 + (v30 << 3)) = v63->f0x0_64;
            v64 = *(uint8_t *)(*(uint64_u *)v63->f0x0_64 + 4);
            if (v64 != 0) {
                v65 = (uint32_t)v64 << 4;
                v66 = 255;
                v67 = 0;
                do {
                    v68 = v66 - 1;
                    if (v66 == 0) goto continue_144f95c60;
                    v69 = *(uint64_u *)(*(uint64_u *)v63->f0x0_64 + 80) + v67;
                    if (*(uint8_t *)(v69 + 12) == 0 && (v70 = *(uint64_u *)(v63->f0x10_64 + ((uint64_t)*(uint16_u *)(v69 + 8) << 3)), ((((uint64_t)v70 & 0x7fffffffffffffff) == 0) | (v70 > -1)) == 0)) {
                        *(uint8_t *)(v31 + 41) = 1;
                    }
                continue_144f95c60:
                    v67 = v67 + 16;
                    v66 = v68;
                } while (v65 != (uint32_t)v67);
            }
        }
        sub_1402a8970(v31, 2, local_60, local_70, &local_72, local_71);
        v71 = *(ptr_u *)local_60;
        if (v71 != NULL) {
            v72 = *(ptr_u *)local_70;
            if (v72 == NULL) {
                v72 = *(ptr_u *)(v71 + 16);
                *(ptr_u *)local_70 = v72;
            }
            v73 = (void *)a1->f0x290_64;
            v74 = (uint64_t)*(uint16_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)(v71 + ((uint64_t)local_72 << 3) + 80) + 32) << 3;
            v75 = *(ptr_u *)(v72->f0x10_64 + v74);
            *(uint64_u *)(v73 + (v30 << 3)) = v75->f0x0_64;
            v76 = *(uint8_t *)(*(uint64_u *)v75->f0x0_64 + 4);
            if (v76 != 0) {
                v77 = (uint32_t)v76 << 4;
                v78 = 255;
                v79 = 0;
                do {
                    v80 = v78 - 1;
                    if (v78 == 0) goto continue_144f95d30;
                    v81 = *(uint64_u *)(*(uint64_u *)v75->f0x0_64 + 80) + v79;
                    if (*(uint8_t *)(v81 + 12) == 0 && (v82 = *(uint64_u *)(v75->f0x10_64 + ((uint64_t)*(uint16_u *)(v81 + 8) << 3)), ((((uint64_t)v82 & 0x7fffffffffffffff) == 0) | (v82 > -1)) == 0)) {
                        *(uint8_t *)(v31 + 41) = 1;
                    }
                continue_144f95d30:
                    v79 = v79 + 16;
                    v78 = v80;
                } while (v77 != (uint32_t)v79);
            }
        }
        sub_1402a8970(v31, 3, local_60, local_70, &local_72, local_71);
        v83 = *(ptr_u *)local_60;
        if (v83 != NULL) {
            v84 = *(ptr_u *)local_70;
            if (v84 == NULL) {
                v84 = *(ptr_u *)(v83 + 16);
                *(ptr_u *)local_70 = v84;
            }
            v85 = (void *)a1->f0x2a0_64;
            v86 = (uint64_t)*(uint16_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)*(uint64_u *)(v83 + ((uint64_t)local_72 << 3) + 80) + 32) << 3;
            v87 = *(ptr_u *)(v84->f0x10_64 + v86);
            *(uint64_u *)(v85 + (v30 << 3)) = v87->f0x0_64;
            v88 = *(uint8_t *)(*(uint64_u *)v87->f0x0_64 + 4);
            if (v88 != 0) {
                v89 = (uint32_t)v88 << 4;
                v90 = 255;
                v91 = 0;
                do {
                    v92 = v90 - 1;
                    if (v90 == 0) goto continue_b70;
                    v93 = *(uint64_u *)(*(uint64_u *)v87->f0x0_64 + 80) + v91;
                    if (*(uint8_t *)(v93 + 12) != 0) goto continue_b70;
                    v94 = *(uint64_u *)(v87->f0x10_64 + ((uint64_t)*(uint16_u *)(v93 + 8) << 3));
                    if (((((uint64_t)v94 & 0x7fffffffffffffff) == 0) | (v94 > -1)) == 0) {
                        *(uint8_t *)(v31 + 41) = 1;
                    }
                continue_b70:
                    v91 = v91 + 16;
                    v90 = v92;
                } while (v89 != (uint32_t)v91);
            }
        }
        v24 = a1->f0x1c_32;
    continue_b76:
        v30 = v30 + 1;
    } while (v30 < v24);
    return v24;
}

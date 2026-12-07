#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e4b90.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/system/system_140325e70.h"
#include "americas/src/sub_story/game/audio/audio_1451e5020.h"

void sub_1451e4b90(struct s_1451e4b90_0 *a1, struct s_1451e4b90_1 *a2)
{
    uint64_t r12;
    void *v1, *v6, *v8, *v10, *v12, *v18, *v20, *v21, *v23, *v25, *v26, *v28, *v30, *v31, *v33, *v35,
        *v36, *v37, *v40, *v47, *v52, *v54, *v55, *v57, *v59, *v60, *v61, *v66, *v71, *v75;
    uint64_t v2, v5, v7, v9, v14, v16, v22, v24, v41, v45, v46, v67, v70;
    uint16_t v3, v4, v11, v13, v15, v17, v19, v29, v34, v42, v44, v53, v58, v68, v74, v76, v77, v78;
    uint32_t v27, v39, v48, v64, v73;
    uint8_t v32, v51, v56, v65;
    int8_t v38, v43, v62, v69;
    int32_t v49, v50, v63, v72;
    uint64_t local_188;
    uint8_t local_178[312];

    v1 = (void *)a1->f0x8_64;
    v2 = a2->f0x0_64;
    local_188 = (uint64_t)&a1->f0x1e_16;
    v3 = a1->f0x1e_16;
    v4 = v3;
    v5 = (uint64_t)local_178;
    v6 = (void *)a1 + 30;
    while (v4 != 0xffff) {
        v7 = v5 - 16;
        v8 = v1 + ((uint32_t)((uint64_t)v4 * 9) << 4);
        v9 = *(uint64_u *)v8;
        if (v9 > v2) {
            *(uint32_u *)(v5 - 8) = 0xffffffff;
            v6 = v8 + 88;
        } else {
            if (v9 >= v2) {
                v10 = v8 + 90;
                v11 = *(uint16_u *)v10;
                if (v11 != 0xffff) {
                    *(uint32_u *)(v5 - 8) = 1;
                    *(ptr_u *)v5 = v10;
                    v12 = v1 + ((uint32_t)((uint64_t)v11 * 9) << 4) + 88;
                    v13 = *(uint16_u *)v12;
                    if (v13 == 0xffff) {
                        v14 = v11;
                        v15 = v11;
                        v16 = v5;
                    } else {
                        v16 = v5;
                        v17 = v13;
                        for (;;) {
                            *(uint32_u *)(v16 + 8) = 0xffffffff;
                            v16 = v16 + 16;
                            *(ptr_u *)v16 = v12;
                            v18 = v1 + ((uint32_t)((uint64_t)v17 * 9) << 4) + 88;
                            v19 = *(uint16_u *)v18;
                            if (v19 != 0xffff) {
                                v12 = v18;
                                v17 = v19;
                            } else {
                                break;
                            }
                        }
                        v14 = *(uint16_u *)v12;
                        v10 = v12;
                        v15 = v14;
                        v6 = *(ptr_u *)v7;
                    }
                    v20 = v1 + ((uint32_t)(v14 * 9) << 4);
                    v21 = v20 + 90;
                    *(uint16_u *)v10 = *(uint16_u *)v21;
                    *(uint32_u *)(v20 + 88) = *(uint32_u *)(v8 + 88);
                    *(uint8_t *)(v20 + 94) = *(uint8_t *)(v8 + 94);
                    *(ptr_u *)v5 = v21;
                    *(uint16_u *)v6 = v15;
                    v7 = v16;
                } else {
                    *(uint16_u *)v6 = *(uint16_u *)(v8 + 88);
                }
                for (;;) {
                    if (v7 <= (uint64_t)&local_188) goto L_b17;
                    v22 = v7 - 16;
                    v23 = *(ptr_u *)v22;
                    v24 = *(uint16_u *)v23;
                    v25 = v1 + ((uint32_t)(v24 * 9) << 4);
                    v26 = v25 + 94;
                    v27 = *(int8_t *)v26 - *(uint32_u *)(v7 - 8);
                    *(uint8_t *)v26 = v27;
                    if (v27 == -2) {
                        v28 = v25 + 88;
                        v29 = *(uint16_u *)v28;
                        v30 = v1 + ((uint32_t)((uint64_t)v29 * 9) << 4);
                        v31 = v30 + 94;
                        v32 = *(uint8_t *)v31;
                        if (v32 == 1) {
                            v33 = v30 + 90;
                            v34 = *(uint16_u *)v33;
                            v35 = v1 + ((uint32_t)((uint64_t)v34 * 9) << 4);
                            v36 = v35 + 88;
                            *(uint16_u *)v33 = *(uint16_u *)v36;
                            *(uint16_u *)v36 = v29;
                            v37 = v35 + 94;
                            v38 = *(uint8_t *)v37;
                            v39 = v38 < 1 ? 0 : (uint32_t)(uint8_t)v38;
                            *(uint8_t *)v31 = -(uint8_t)v39;
                            *(uint8_t *)v37 = ~(uint8_t)v39 + v38;
                            *(uint16_u *)v28 = v34;
                            v24 = *(uint16_u *)v23;
                            v40 = v1 + ((uint32_t)(v24 * 9) << 4);
                            v41 = *(uint16_u *)(v40 + 88);
                            v42 = v24;
                            v43 = *(uint8_t *)(v40 + 94);
                            r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(v1 + ((uint32_t)(v41 * 9) << 4) + 94);
                            v44 = v41;
                        } else {
                            v41 = v29;
                            v42 = v24;
                            v43 = 254;
                            r12 = (r12 & 0xffffffffffffff00) | v32;
                            v44 = v29;
                        }
                        v45 = (uint32_t)(v41 * 9) << 4;
                        v46 = (uint64_t)v1 + v45 + 90;
                        v47 = v1 + ((uint32_t)(v24 * 9) << 4);
                        *(uint16_u *)(v47 + 88) = *(uint16_u *)v46;
                        *(uint16_u *)v46 = v42;
                        v48 = (int8_t)r12;
                        v49 = -v48;
                        v50 = (uint32_t)v43 + (uint64_t)(uint32_t)(~(v49 >> 31) & v49) + 1;
                        *(uint8_t *)(v47 + 94) = v50;
                        v51 = (uint8_t)r12 + (uint8_t)(~(v50 >> 31) & v50) + 1;
                    } else {
                        if (v27 != 2) {
                            v51 = v27;
                            goto L_b14;
                        }
                        v52 = v25 + 90;
                        v53 = *(uint16_u *)v52;
                        v54 = v1 + ((uint32_t)((uint64_t)v53 * 9) << 4);
                        v55 = v54 + 94;
                        v56 = *(uint8_t *)v55;
                        if (v56 == 255) {
                            v57 = v54 + 88;
                            v58 = *(uint16_u *)v57;
                            v59 = v1 + ((uint32_t)((uint64_t)v58 * 9) << 4);
                            v60 = v59 + 90;
                            *(uint16_u *)v57 = *(uint16_u *)v60;
                            *(uint16_u *)v60 = v53;
                            v61 = v59 + 94;
                            v62 = *(uint8_t *)v61;
                            v63 = -(int32_t)v62;
                            v64 = v63 >> 31;
                            v65 = ~v64 & v63;
                            *(uint8_t *)v55 = v65;
                            *(uint8_t *)v61 = v65 + v62 + 1;
                            *(uint16_u *)v52 = v58;
                            v24 = *(uint16_u *)v23;
                            v66 = v1 + ((uint32_t)(v24 * 9) << 4);
                            v67 = *(uint16_u *)(v66 + 90);
                            r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(v1 + ((uint32_t)(v67 * 9) << 4) + 94);
                            v68 = v24;
                            v69 = *(uint8_t *)(v66 + 94);
                            v44 = v67;
                        } else {
                            v67 = v53;
                            r12 = (r12 & 0xffffffffffffff00) | v56;
                            v68 = v24;
                            v69 = 2;
                            v44 = v53;
                        }
                        v45 = (uint32_t)(v67 * 9) << 4;
                        v70 = (uint64_t)v1 + v45 + 88;
                        v71 = v1 + ((uint32_t)(v24 * 9) << 4);
                        *(uint16_u *)(v71 + 90) = *(uint16_u *)v70;
                        *(uint16_u *)v70 = v68;
                        v72 = (int8_t)~(uint8_t)((int8_t)r12 < 1 ? 0 : (uint32_t)(uint8_t)r12) + (int32_t)v69;
                        *(uint8_t *)(v71 + 94) = v72;
                        v73 = (v72 >> 31) & v72;
                        v51 = (uint8_t)v73 + (uint8_t)r12 - 1;
                    }
                    *(uint8_t *)(v1 + v45 + 94) = v51;
                    *(uint16_u *)v23 = v44;
                L_b14:
                    if (v51 != 0) goto L_b17;
                    v7 = v22;
                }
            }
            *(uint32_u *)(v5 - 8) = 1;
            v6 = v8 + 90;
        }
        *(ptr_u *)v5 = v6;
        v74 = *(uint16_u *)v6;
        v4 = v74;
        v5 = v5 + 16;
    }
L_b17:
    sub_140325e70(a2);
    v75 = (void *)a1->f0x8_64;
    v76 = a2->f0x4c_16;
    if (v76 == 0) {
        v77 = a2->f0x4e_16;
        a1->f0x18_16 = v77;
        if (v77 == 0) {
            a1->f0x1a_16 = 0;
        } else {
            *(uint16_u *)(v75 + ((uint32_t)((uint64_t)v77 * 9) << 4) + 76) = 0;
        }
    } else {
        v78 = a2->f0x4e_16;
        *(uint16_u *)(v75 + ((uint32_t)((uint64_t)v76 * 9) << 4) + 78) = v78;
        if (v78 == 0) {
            a1->f0x1a_16 = v76;
        } else {
            *(uint16_u *)(v75 + ((uint32_t)((uint64_t)v78 * 9) << 4) + 76) = v76;
        }
    }
    a1->f0x1c_16 = a1->f0x1c_16 - 1;
    sub_1451e5020(a2);
    a2->f0x0_16 = a1->f0x4_16;
    a1->f0x4_16 = ((uint32_t)(uint64_t)a2 - a1->f0x8_32) / a1->f0x14_32;
    a1->f0x6_16 = a1->f0x6_16 + 1;
    return;
}

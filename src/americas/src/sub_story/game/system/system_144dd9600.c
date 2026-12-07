#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dd9600.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/system/system_140016a60.h"

void sub_144dd9600(struct s_144dd9600_0 *a1, struct s_144dd9600_1 *a2, void *a3)
{
    int32_t v1, v6, v20, v35;
    uint32_t v2, v8, v10, v12, v14, v17, v18, v23, v25, v27, v28, v30, v33, v34, v36, v37, v38, v39, v41,
        v44, v45, v46, v50, v52, v53, v55, v58, v59, v60, v61, v62, v63, v65, v68, v69, v70, v73, v74,
        v76, v79;
    uint64_t v3, v19, v21, v48;
    uint16_t v4, v9, v11, v24, v26, v51, v71, v72;
    int8_t v5, v15, v31, v42, v47, v56, v66, v77;
    void *v7, *v13, *v16, *v22, *v29, *v32, *v40, *v43, *v49, *v54, *v57, *v64, *v67, *v75, *v78;

    if (a1->f0x16f4_32 == 0) {
        v1 = a1->f0x1714_32;
        v2 = a1->f0x1710_16;
    } else {
        v3 = 0;
        do {
            v4 = *(uint16_u *)(a1->f0x16f8_64 + (v3 << 1));
            v5 = *(uint8_t *)(a1->f0x16e8_64 + v3);
            if (v4 == 0) {
                v6 = a1->f0x1714_32;
                v7 = (void *)a2 + ((uint64_t)v5 << 2);
                v8 = *(uint16_u *)v7;
                v9 = *(uint16_u *)(v7 + 2);
                v10 = v8 << ((uint8_t)v6 & 0x1f);
                v11 = (uint16_t)v10 | a1->f0x1710_16;
                v2 = ((uint64_t)v10 & 0xffffffffffff0000) | v11;
                a1->f0x1710_16 = v11;
                if (__builtin_expect(!!(v6 <= (int32_t)(16 - (uint32_t)v9)), 0)) {
                    v1 = v6 + (uint32_t)v9;
                } else {
                    v13 = (void *)a1->f0x10_64;
                    v12 = a1->f0x28_32;
                    a1->f0x28_32 = v12 + 1;
                    *(uint8_t *)(v13 + v12) = v11;
                    v14 = a1->f0x28_32;
                    v15 = a1->f0x1711_8;
                    v16 = (void *)a1->f0x10_64;
                    a1->f0x28_32 = v14 + 1;
                    *(uint8_t *)(v16 + v14) = v15;
                    v17 = a1->f0x1714_32;
                    v18 = v8 >> ((16 - (uint8_t)v17) & 0x1f);
                    a1->f0x1710_16 = v18;
                    v1 = v9 + (uint64_t)v17 - 16;
                    v2 = v18;
                }
            } else {
                v19 = *(uint8_t *)(g_14618b170 + v5);
                v20 = a1->f0x1714_32;
                v21 = v19 << 2;
                v22 = (void *)a2 + v21;
                v23 = *(uint16_u *)(v22 + 1028);
                v24 = *(uint16_u *)(v22 + 1030);
                v25 = v23 << ((uint8_t)v20 & 0x1f);
                v26 = (uint16_t)v25 | a1->f0x1710_16;
                v27 = ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                a1->f0x1710_16 = v26;
                if (v20 > (int32_t)(16 - (uint32_t)v24)) {
                    v28 = a1->f0x28_32;
                    v29 = (void *)a1->f0x10_64;
                    a1->f0x28_32 = v28 + 1;
                    *(uint8_t *)(v29 + v28) = v26;
                    v30 = a1->f0x28_32;
                    v31 = a1->f0x1711_8;
                    v32 = (void *)a1->f0x10_64;
                    a1->f0x28_32 = v30 + 1;
                    *(uint8_t *)(v32 + v30) = v31;
                    v33 = a1->f0x1714_32;
                    v34 = v23 >> ((16 - (uint8_t)v33) & 0x1f);
                    a1->f0x1710_16 = v34;
                    v35 = v24 + (uint64_t)v33 - 16;
                    v27 = v34;
                } else {
                    v35 = v20 + (uint32_t)v24;
                }
                a1->f0x1714_32 = v35;
                if (v19 - 28 > 0xffffffffffffffeb) {
                    v36 = v5 - *(uint32_u *)(g_14618c180 + v21);
                    v37 = *(uint32_u *)(g_14618c030 + v21);
                    v38 = v27 | (v36 << ((uint8_t)v35 & 0x1f));
                    a1->f0x1710_16 = v38;
                    if (v35 > (int32_t)(16 - v37)) {
                        v39 = a1->f0x28_32;
                        v40 = (void *)a1->f0x10_64;
                        a1->f0x28_32 = v39 + 1;
                        *(uint8_t *)(v40 + v39) = v38;
                        v41 = a1->f0x28_32;
                        v42 = a1->f0x1711_8;
                        v43 = (void *)a1->f0x10_64;
                        a1->f0x28_32 = v41 + 1;
                        *(uint8_t *)(v43 + v41) = v42;
                        v44 = a1->f0x1714_32;
                        v45 = (uint32_t)(uint16_t)v36 >> ((16 - (uint8_t)v44) & 0x1f);
                        a1->f0x1710_16 = v45;
                        v35 = v37 + (uint64_t)v44 - 16;
                        v27 = v45;
                    } else {
                        v35 = v37 + v35;
                        v27 = v38;
                    }
                    a1->f0x1714_32 = v35;
                }
                v46 = (uint32_t)v4 - 1;
                v47 = *(uint8_t *)(g_14618af70 + (v4 < 257 ? v46 : (v46 >> 7) + 256));
                v48 = (uint64_t)v47 << 2;
                v49 = a3 + v48;
                v50 = *(uint16_u *)v49;
                v51 = *(uint16_u *)(v49 + 2);
                v52 = v27 | (v50 << ((uint8_t)v35 & 0x1f));
                a1->f0x1710_16 = v52;
                if (v35 > (int32_t)(16 - (uint32_t)v51)) {
                    v53 = a1->f0x28_32;
                    v54 = (void *)a1->f0x10_64;
                    a1->f0x28_32 = v53 + 1;
                    *(uint8_t *)(v54 + v53) = v52;
                    v55 = a1->f0x28_32;
                    v56 = a1->f0x1711_8;
                    v57 = (void *)a1->f0x10_64;
                    a1->f0x28_32 = v55 + 1;
                    *(uint8_t *)(v57 + v55) = v56;
                    v58 = a1->f0x1714_32;
                    v59 = v50 >> ((16 - (uint8_t)v58) & 0x1f);
                    a1->f0x1710_16 = v59;
                    v1 = v51 + (uint64_t)v58 - 16;
                    v2 = v59;
                } else {
                    v1 = v35 + (uint32_t)v51;
                    v2 = v52;
                }
                a1->f0x1714_32 = v1;
                if (v47 < 4) goto continue_b4;
                v60 = v46 - *(uint32_u *)(g_14618c200 + v48);
                v61 = *(uint32_u *)(g_14618c0b0 + v48);
                v62 = v2 | (v60 << ((uint8_t)v1 & 0x1f));
                a1->f0x1710_16 = v62;
                if (!(v1 > (int32_t)(16 - v61))) {
                    v1 = v61 + v1;
                    v2 = v62;
                } else {
                    v63 = a1->f0x28_32;
                    v64 = (void *)a1->f0x10_64;
                    a1->f0x28_32 = v63 + 1;
                    *(uint8_t *)(v64 + v63) = v62;
                    v65 = a1->f0x28_32;
                    v66 = a1->f0x1711_8;
                    v67 = (void *)a1->f0x10_64;
                    a1->f0x28_32 = v65 + 1;
                    *(uint8_t *)(v67 + v65) = v66;
                    v68 = a1->f0x1714_32;
                    v69 = (uint32_t)(uint16_t)v60 >> ((16 - (uint8_t)v68) & 0x1f);
                    a1->f0x1710_16 = v69;
                    v1 = v61 + (uint64_t)v68 - 16;
                    v2 = v69;
                }
            }
            a1->f0x1714_32 = v1;
        continue_b4:
            v3 = v3 + 1;
        } while (v3 < a1->f0x16f4_32);
    }
    v70 = a2->f0x400_16;
    v71 = a2->f0x402_16;
    v72 = v2 | (v70 << ((uint8_t)v1 & 0x1f));
    a1->f0x1710_16 = v72;
    if (v1 <= (int32_t)(16 - (uint32_t)v71)) {
        v73 = v1 + (uint32_t)v71;
    } else {
        v75 = (void *)a1->f0x10_64;
        v74 = a1->f0x28_32;
        a1->f0x28_32 = v74 + 1;
        *(uint8_t *)(v75 + v74) = v72;
        v76 = a1->f0x28_32;
        v77 = a1->f0x1711_8;
        v78 = (void *)a1->f0x10_64;
        a1->f0x28_32 = v76 + 1;
        *(uint8_t *)(v78 + v76) = v77;
        v79 = a1->f0x1714_32;
        a1->f0x1710_16 = v70 >> ((16 - (uint8_t)v79) & 0x1f);
        v73 = v71 + (uint64_t)v79 - 16;
    }
    a1->f0x1714_32 = v73;
    a1->f0x170c_32 = a2->f0x402_16;
    return;
}

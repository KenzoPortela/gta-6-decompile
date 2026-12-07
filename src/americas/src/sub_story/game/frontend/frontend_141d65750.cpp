#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d65750.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_141f765a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141f765d0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141d65750(struct s_141d65750_0 *a1, struct s_141d65750_1 *a2, struct s_141d65750_2 *a3, struct s_141d65750_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141d65750_32 *v1;
    bool v2, v20, v42;
    uint8_t v3, v5, v6, v7, v37, v58, v59, v60;
    uint64_t v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v28, v31, v32, v33, v34, v36, v39, v40, v46, v47, v61, v62, v66, v67, v69, v73, v74;
    uint32_t v29, v30, v41, v44, v52, v53, v54, v55, v56, v63, v64, v65, v70, v71, v72, v75;
    void *v35, *v38, *v43, *v45, *v68;
    struct s_141d65750_33 *v48;
    struct s_141d65750_34 *v49;
    struct s_141d65750_35 *v50;
    struct s_141d65750_36 *v51;
    struct s_142476d40_1 *v57;
    uint8_t local_b8[104];
    uint64_t local_48;

    v1 = (struct s_141d65750_32 *)a5;
    *(ptr_u *)&local_b8[64] = a1;
    *(ptr_u *)&local_b8[72] = a2;
    *(ptr_u *)&local_b8[80] = a3;
    *(ptr_u *)&local_b8[88] = a4;
    *(ptr_u *)&local_b8[96] = v1;
    v2 = ((a4 != NULL) & (v1 != NULL)) != 0;
    v3 = v2 ? (uint32_t)35 : 4;
    v4 = v2 ? (uint64_t)35 : 4;
    if (a1 == NULL) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = a1->f0x18_64;
        v9 = a1->f0x50_64;
        v10 = ((v4 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
        v11 = ((v10 >> 47) ^ (v8 ^ v10)) * 0x9ddfea08eb382d69;
        v4 = ((v11 >> 47) ^ v11) * 0x9ddfea08eb382d69;
        v5 = (uint8_t)(v9 >> 47) & 7;
        v6 = (uint8_t)(v9 >> 58) & 0xf;
        v7 = (uint8_t)(v9 >> 53) & 7;
    }
    *(ptr_u *)&local_b8[48] = a1;
    *(ptr_u *)&local_b8[40] = a3;
    *(ptr_u *)&local_b8[56] = a2;
    if (a2 != NULL) {
        v12 = a2->f0x18_64;
        v13 = a2->f0x50_64;
        v14 = ((v4 + 0x651e95c4d06fbfb1) ^ v12) * 0x9ddfea08eb382d69;
        v15 = ((v14 >> 47) ^ (v12 ^ v14)) * 0x9ddfea08eb382d69;
        a3 = ((struct s_141d65750_0 *)(*(ptr_u *)&local_b8[40]));
        v4 = ((v15 >> 47) ^ v15) * 0x9ddfea08eb382d69;
        v5 = ((uint8_t)(v13 >> 47) & 7) | v5;
        v6 = ((uint8_t)(v13 >> 58) & 0xf) | v6;
        v7 = ((uint8_t)(v13 >> 53) & 7) | v7;
    }
    if (a3 != NULL) {
        v16 = a3->f0x18_64;
        v17 = a3->f0x50_64;
        v18 = ((v4 + 0x651e95c4d06fbfb1) ^ v16) * 0x9ddfea08eb382d69;
        v19 = ((v18 >> 47) ^ (v16 ^ v18)) * 0x9ddfea08eb382d69;
        v4 = ((v19 >> 47) ^ v19) * 0x9ddfea08eb382d69;
        v5 = ((uint8_t)(v17 >> 47) & 7) | v5;
        v6 = ((uint8_t)(v17 >> 58) & 0xf) | v6;
        v7 = ((uint8_t)(v17 >> 53) & 7) | v7;
    }
    v20 = a4 == NULL;
    if (!v20) {
        v21 = a4->f0x18_64;
        v22 = a4->f0x50_64;
        v23 = ((v4 + 0x651e95c4d06fbfb1) ^ v21) * 0x9ddfea08eb382d69;
        v24 = ((v23 >> 47) ^ (v21 ^ v23)) * 0x9ddfea08eb382d69;
        v4 = ((v24 >> 47) ^ v24) * 0x9ddfea08eb382d69;
        v5 = ((uint8_t)(v22 >> 47) & 7) | v5;
        v6 = ((uint8_t)(v22 >> 58) & 0xf) | v6;
        v7 = ((uint8_t)(v22 >> 53) & 7) | v7;
    }
    if (v1 != NULL) {
        v25 = v1->f0x18_64;
        v26 = ((v4 + 0x651e95c4d06fbfb1) ^ v25) * 0x9ddfea08eb382d69;
        v27 = ((v26 >> 47) ^ (v25 ^ v26)) * 0x9ddfea08eb382d69;
        v28 = v1->f0x50_64;
        v4 = ((v27 >> 47) ^ v27) * 0x9ddfea08eb382d69;
        v6 = ((uint8_t)(v28 >> 58) & 0xf) | v6;
        v7 = ((uint8_t)(v28 >> 53) & 7) | v7;
        v5 = ((uint8_t)(v28 >> 47) & 7) | v5;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1475d5968)));
    v29 = *(uint32_u *)&g_1475d5998;
    if (v29 != 0 && v4 != 0) {
        v30 = v29 - 1;
        v31 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
        v32 = *(uint64_u *)&g_1475d59a0;
        v33 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
        v34 = ((uint32_t)(v33 >> 33) ^ (uint32_t)v33) & v30;
        v35 = (void *)(v32 + (v34 << 4));
        v36 = *(uint64_u *)v35;
        v37 = v36 != 0;
        if (v36 != 0 && v36 != v4) {
            v38 = (void *)(v32 + 16);
            do {
                v34 = (uint32_t)(((v34 << 4) + (uint64_t)v38 - v32) >> 4) & v30;
                v39 = v34 << 4;
                v35 = (void *)(v32 + v39);
                v40 = *(uint64_u *)v35;
                v37 = v40 != 0;
            } while (v40 != 0 && v40 != v4);
        }
        if (v37 != 0) {
            v41 = ((uint64_t)v35 - v32) >> 4;
            for (;;) {
                v42 = v29 == v41;
                if (v42) break;
                v43 = (void *)(v32 + ((uint64_t)v41 << 4));
                if (*(uint64_u *)v43 == 0) goto continue_141d65cda;
                if (v42) break;
                v44 = *(uint32_u *)(((char *)(v43)) + 8);
                v45 = (void *)(*(uint64_u *)&g_14ab83ec0 + v44);
                v46 = (v44 != 0 ? (uint64_t)v45 : (uint64_t)v44) + 112;
                *(uint32_u *)v46 = *(uint32_u *)v46 + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
                return (uint64_t)v45;
            continue_141d65cda:
                v41 = v41 + 1;
            }
        }
    }
    v47 = a6;
    sub_141f765a0(&local_48);
    v45 = (void *)local_48;
    v48 = ((struct s_141d65750_33 *)(*(ptr_u *)&local_b8[48]));
    v49 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_b8[56]));
    v50 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_b8[40]));
    v51 = (struct s_141d65750_36 *)a5;
    *(ptr_u *)(((char *)(v45)) + 8) = v48;
    *(ptr_u *)(((char *)(v45)) + 16) = v49;
    *(ptr_u *)(((char *)(v45)) + 24) = v50;
    *(ptr_u *)(((char *)(v45)) + 32) = a4;
    *(ptr_u *)(((char *)(v45)) + 40) = v51;
    *(uint64_u *)(((char *)(v45)) + 96) = v47;
    *(uint64_u *)(((char *)(v45)) + 112) = 1;
    *(uint8_t *)(((char *)(v45)) + 120) = 5;
    *(uint64_u *)(((char *)(v45)) + 104) = v4;
    if (v48 == NULL) {
        v52 = 0;
    } else {
        v53 = v48->f0x28_32;
        *(uint32_u *)(((char *)(v45)) + 116) = v53;
        v52 = v53;
    }
    if (v49 != NULL) {
        v54 = v52 | v49->f0x28_32;
        *(uint32_u *)(((char *)(v45)) + 116) = v54;
        v52 = v54;
    }
    if (v50 != NULL) {
        v55 = v52 | v50->f0x28_32;
        *(uint32_u *)(((char *)(v45)) + 116) = v55;
        v52 = v55;
    }
    if (!v20) {
        v56 = v52 | a4->f0x28_32;
        *(uint32_u *)(((char *)(v45)) + 116) = v56;
        v52 = v56;
    }
    v57 = (struct s_142476d40_1 *)a7;
    if (v51 != NULL) {
        *(uint32_u *)(((char *)(v45)) + 116) = v52 | v51->f0x28_32;
    }
    *(uint8_t *)(((char *)(v45)) + 121) = v3;
    sub_142476d40(((struct s_142476d40_0 *)(((char *)(v45)) + 48)), v57, v6, v7, v5);
    v58 = *(uint8_t *)(((char *)(v45)) + 120);
    if (v58 != 0) {
        v59 = v58;
        for (;;) {
            if (*(uint64_u *)(local_b8 + ((uint64_t)((uint32_t)v59 - 1) << 3) + 64) != 0) break;
            v60 = v59 - 1;
            *(uint8_t *)(((char *)(v45)) + 120) = v60;
            if (v59 != 1) {
                v59 = v60;
            } else {
                break;
            }
        }
    }
    if ((uint8_t)((struct class_1461ecd80 *)(v45))->sub_142476e20() == 0) {
        VCALL(v45, 0)(v45, 1);
        v45 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
        return (uint64_t)v45;
    }
    v61 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
    v62 = ((v61 >> 33) ^ v61) * 0xc4ceb9fe1a85ec53;
    v63 = (uint32_t)(v62 >> 33) ^ (uint32_t)v62;
    for (;;) {
        v64 = *(uint32_u *)&g_1475d5998;
        if (v64 == 0) goto continue_b42;
        v65 = v64 - 1;
        v66 = *(uint64_u *)&g_1475d59a0;
        v67 = v65 & v63;
        v68 = (void *)(v66 + (v67 << 4));
        v69 = *(uint64_u *)v68;
        if (v69 != v4) {
            while (v69 != 0) {
                v67 = (uint32_t)(((uint64_t)v68 - v66 + 16) >> 4) & v65;
                v68 = (void *)(v66 + (v67 << 4));
                v69 = *(uint64_u *)v68;
                if (v69 == v4) goto L_b59;
            }
            v70 = *(uint32_u *)&g_1475d599c;
            if (v70 == v64 * 75 / 100) goto continue_b42;
            *(uint64_u *)v68 = v4;
            *(uint32_u *)&g_1475d599c = v70 + 1;
            v71 = ((uint64_t)v68 - v66) >> 4;
            for (;;) {
                if (v64 == v71) {
                    v72 = v64;
                    break;
                }
                v73 = v71;
                if (*(uint64_u *)(v66 + (v73 << 4)) == 0) goto continue_141d65c7e;
                *(uint32_u *)(v66 + ((uint64_t)(uint32_t)v73 << 4) + 8) = (uint32_t)(uint64_t)v45 - *(uint32_u *)&g_14ab83ec0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
                return (uint64_t)v45;
            continue_141d65c7e:
                v71 = v71 + 1;
            }
            *(uint32_u *)(v66 + ((uint64_t)v72 << 4) + 8) = (uint32_t)(uint64_t)v45 - *(uint32_u *)&g_14ab83ec0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
            return (uint64_t)v45;
        }
        for (;;) {
        L_b59:
            if (v64 == (uint32_t)v67) break;
            v74 = (uint32_t)v67;
            if (*(uint64_u *)(v66 + (v74 << 4)) == 0) goto continue_141d65d0f;
            *(uint32_u *)(v66 + ((uint64_t)(uint32_t)v74 << 4) + 8) = (uint32_t)(uint64_t)v45 - *(uint32_u *)&g_14ab83ec0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
            return (uint64_t)v45;
        continue_141d65d0f:
            v67 = (uint32_t)v67 + 1;
        }
        v75 = v64;
        *(uint32_u *)(v66 + ((uint64_t)v75 << 4) + 8) = (uint32_t)(uint64_t)v45 - *(uint32_u *)&g_14ab83ec0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
        return (uint64_t)v45;
    continue_b42:
        sub_141f765d0(v64 << 1);
    }
}

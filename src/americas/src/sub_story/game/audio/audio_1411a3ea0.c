#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/audio/audio_141cbc350.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0b60.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cd10.h"

void sub_1411a3ea0(void *a1, uint8_t a2)
{
    uint64_t v1, v13, v15, v17, v21, v25, v36, v38, v40, v44, v60, v63, v66, v67;
    uint32_t v2, v9, v10, v11, v12, v14, v16, v22, v24, v27, v28, v31, v33, v34, v35, v37, v39, v42, v43,
        v45, v46, v48, v49, v52, v55, v56, v61, v62, v64, v65, v69;
    struct s_1411a3ea0_35 *v3;
    void *v4, *v5, *v20, *v23, *v29, *v47, *v53, *v54, *v58, *v59, *v68;
    struct s_1411a3ea0_34 *v6;
    struct s_1411a3ea0_32 *v7, *v19;
    uint8_t v8, v30, v32, v51;
    bool v18, v41, v50, v57;
    struct s_1411a3ea0_33 *v26;
    uint8_t local_42;
    uint8_t local_41;

    if (*(uint32_u *)a1 == 0) {
        return;
    }
    sub_140004b40(&g_1478b1e78);
    v1 = sub_140ae4920(*(uint32_u *)a1, &local_42, &local_41);
    if (local_41 == 0) {
        *(uint32_u *)a1 = 0;
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v2 = (uint32_t)v1 & 0x1ffff;
    if (local_42 != 1) {
        v3 = *(ptr_u *)&g_149e24f58;
        v4 = (void *)v3->f0x0_64;
        if (((v4 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2)) & v3->f0x30_32) != 0)) != 0) {
            *(uint32_u *)a1 = 0;
            sub_144d9dab0(&g_1478b1e78); return;
        }
        v5 = v4 + v2 * v3->f0x8_32;
        v6 = (struct s_1411a3ea0_34 *)sub_1450fb340(*(uint32_u *)(v5 + 16));
        sub_141cbc350(v6);
        v7 = *(ptr_u *)&g_149e24f58;
        v8 = *(uint8_t *)(v5 + 36);
        v9 = *(uint32_u *)(v5 + 28);
        v10 = ((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32;
        v11 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
        v13 = v7->f0x20_64;
        v14 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        v15 = v12 & 0x1ffff;
        v16 = v12 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v7->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0x1ffff) | v16;
            v17 = atomic_cas64((uint64_t)&v7->f0x20_64, v13, ((v13 & 0xffffffff00000000) + 0x100000000) | v15);
            v18 = v13 == v17;
            if (v13 != v17) {
                v13 = v18 ? v13 : v17;
            } else {
                break;
            }
        }
        if (v7->f0x18_64 != 0) {
            sub_140189080(v7, v5);
        }
    } else {
        v19 = *(ptr_u *)&g_149e24f60;
        v20 = (void *)v19->f0x28_64;
        v21 = v19->f0x0_64;
        if (((v21 == 0) | ((~*(uint32_u *)(v20 + ((uint64_t)v2 << 2)) & v19->f0x30_32) != 0)) != 0) {
            *(uint32_u *)a1 = 0;
            sub_144d9dab0(&g_1478b1e78); return;
        }
        v22 = v19->f0x8_32;
        v23 = (void *)(v2 * v22 + v21);
        v24 = *(uint32_u *)v23;
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 == 0x1ffff) {
            v6 = NULL;
        } else {
            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
            if (v26 == NULL) {
                v6 = NULL;
            } else {
                v27 = v26->f0x30_32;
                v28 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                v6 = (struct s_1411a3ea0_34 *)((((v24 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64 : 0);
            }
        }
        v29 = v23 + 10;
        v30 = *(uint8_t *)v29;
        if ((((v6 != NULL) & ((v30 & 8) == 0)) | a2) != 1) {
            v31 = v22;
            v32 = v30;
        } else {
            sub_141cbc350(v6);
            v19 = *(ptr_u *)&g_149e24f60;
            v31 = v19->f0x8_32;
            v21 = v19->f0x0_64;
            v20 = (void *)v19->f0x28_64;
            v32 = *(uint8_t *)v29;
        }
        v33 = ((uint64_t)v23 - v21) / v31;
        v34 = (*(uint32_u *)(v20 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
        v35 = v34 < 0xfffe0000 ? v34 + 0x20000 : (v33 & 0x1ffff) | 0x20000;
        v36 = v19->f0x20_64;
        v37 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
        v38 = v35 & 0x1ffff;
        v39 = v35 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v19->f0x28_64 + (v38 << 2)) = ((uint32_t)v36 & 0x1ffff) | v39;
            v40 = atomic_cas64((uint64_t)&v19->f0x20_64, v36, ((v36 & 0xffffffff00000000) + 0x100000000) | v38);
            v41 = v36 == v40;
            if (v36 != v40) {
                v36 = v41 ? v36 : v40;
            } else {
                break;
            }
        }
        v8 = v32 >> 3;
        if (v19->f0x18_64 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            sub_140189080(v19, v23);
        }
    }
    *(uint32_u *)a1 = 0;
    sub_140ae53d0(v9);
    if (v6 == NULL) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    sub_144ff0cc0(v6->f0x9c_32);
    if ((v8 & 1) != 0) {
        sub_14551cd10(v6, a2);
        if (a2 == 0) {
            sub_144d9dab0(&g_1478b1e78); return;
        }
    }
    v42 = *(uint32_u *)&g_1478b2238;
    if (v42 == 0) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v43 = v6->f0x9c_32;
    if ((v43 & 0x1ffff) == 0x1ffff) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v44 = *(uint64_u *)&g_1478b2230;
    v45 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
    v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
    v47 = (void *)(v44 + ((uint64_t)((v42 - 1) & ((v46 >> 16) ^ v46)) << 2));
    v48 = *(uint32_u *)v47;
    v49 = ~v48;
    v50 = (v49 & 0x1ffff) == 0;
    v51 = v50;
    if (v50 || v48 == v43) {
        v52 = v48;
    } else {
        v53 = (void *)(v44 + ((uint64_t)v42 << 2));
        do {
            v54 = v47 + 4;
            v47 = (void *)(v54 == v53 ? v44 : (uint64_t)v54);
            v55 = *(uint32_u *)v47;
            v56 = ~v55;
            v57 = (v56 & 0x1ffff) == 0;
            v51 = v57;
        } while (!v57 && v55 != v43);
        v52 = v55;
    }
    if (v51 != 0) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v58 = (void *)(v44 + ((uint64_t)v42 << 2));
    if (v47 == v58) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v59 = v47 + 4;
    v60 = v59 == v58 ? v44 : (uint64_t)v59;
    v61 = *(uint32_u *)v60;
    if ((~v61 & 0x1ffff) != 0) {
        v62 = v61;
        v63 = v42;
        do {
            v64 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
            v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
            v66 = v44 + ((uint64_t)((uint32_t)(v63 - 1) & ((v65 >> 16) ^ v65)) << 2);
            v67 = (uint32_t)v63;
            if ((uint64_t)v47 + ((v66 < (uint64_t)v47 ? v67 : 0) << 2) - v66 < v60 + ((v66 < v60 ? v67 : 0) << 2) - v66) {
                *(uint32_u *)v47 = v62;
                v67 = *(uint32_u *)&g_1478b2238;
                v44 = *(uint64_u *)&g_1478b2230;
                v63 = v67;
                v47 = (void *)v60;
            }
            v68 = (void *)(v60 + 4);
            v60 = (uint64_t)v68 == v44 + (v67 << 2) ? v44 : (uint64_t)v68;
            v69 = *(uint32_u *)v60;
            v62 = v69;
        } while ((~v62 & 0x1ffff) != 0);
        v52 = *(uint32_u *)v47;
    }
    *(uint32_u *)v47 = v52 | 0x1ffff;
    *(uint32_u *)&g_1478b223c = *(uint32_u *)&g_1478b223c - 1;
    sub_144d9dab0(&g_1478b1e78); return;
}

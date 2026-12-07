#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba4c70.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403464b0.h"
#include "americas/src/sub_story/game/scene/scene_141dad750.h"
#include "americas/src/sub_story/game/scene/scene_141dad760.h"
#include "americas/src/sub_story/game/system/system_14437aac0.h"

void sub_145ba4c70(struct class_1463d1380 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v26, *v28, *v31, *v39, *v41, *v44, *v52, *v54, *v57, *v65, *v67, *v70;
    uint64_t v3, v4, v23, v25, v27, v36, v38, v40, v49, v51, v53, v62, v64, v66;
    uint16_t v21, v34, v47, v60;
    struct s_145ba4c70_32 *v22, *v24, *v35, *v37, *v48, *v50, *v61, *v63;
    struct s_145ba4c70_33 *v29, *v42, *v55, *v68;
    struct s_145ba4c70_34 *v30;
    uint8_t v32, v33, v45, v46, v58, v59, v71, v72;
    struct s_145ba4c70_35 *v43;
    struct s_145ba4c70_36 *v56;
    struct s_145ba4c70_37 *v69;

    v1 = a1->f0x80_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x90_64;
        v3 = (uint64_t)v1 * 400;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 400;
        } while (v3 != v4);
    }
    a1->f0x84_32 = 0;
    v21 = a1->f0x70_16;
    if (v21 == 0) {
        return;
    }
    v22 = (struct s_145ba4c70_32 *)a1->f0x68_64;
    v23 = v21;
    v24 = v22;
    do {
        v25 = v23 >> 1;
        v26 = (void *)v24 + (v25 << 4);
        v27 = *(uint64_u *)v26;
        v23 = v27 > 0xa71f91f6cdaab753 ? v25 : ~v25 + v23;
        v24 = (struct s_145ba4c70_32 *)(v27 < 0xa71f91f6cdaab754 ? (uint64_t)v26 + 16 : (uint64_t)v24);
    } while ((int64_t)v23 > 0);
    v28 = (void *)v22 + ((uint32_t)v21 << 4);
    if (v24 != v28 && v24->f0x0_64 == 0xa71f91f6cdaab754) {
        v29 = (struct s_145ba4c70_33 *)v24->f0x8_64;
        if (v29 != NULL) {
            v30 = (struct s_145ba4c70_34 *)VCALL(v29, 1)(v29, v28, v23, v25);
            v31 = *(ptr_u *)&g_146dbf280;
            v32 = v30 == NULL;
            v33 = v32;
            if (__builtin_expect(!!(((v30 == v31) | v32) == 0), 0)) {
                for (;;) {
                    v30 = (struct s_145ba4c70_34 *)v30->f0x8_64;
                    v33 = v30 == NULL;
                    if (((v30 != NULL) & (v30 != v31)) == 0) break;
                }
            }
            if (v33 == 0) {
                sub_141dad760(a1, 0, 0xa71f91f6cdaab754, v29);
            }
        }
    }
    v34 = a1->f0x70_16;
    if (v34 == 0) {
        return;
    }
    v35 = (struct s_145ba4c70_32 *)a1->f0x68_64;
    v36 = v34;
    v37 = v35;
    do {
        v38 = v36 >> 1;
        v39 = (void *)v37 + (v38 << 4);
        v40 = *(uint64_u *)v39;
        v36 = v40 > 0x3f99013f778cef36 ? v38 : ~v38 + v36;
        v37 = (struct s_145ba4c70_32 *)(v40 < 0x3f99013f778cef37 ? (uint64_t)v39 + 16 : (uint64_t)v37);
    } while ((int64_t)v36 > 0);
    v41 = (void *)v35 + ((uint32_t)v34 << 4);
    if (v37 != v41 && v37->f0x0_64 == 0x3f99013f778cef37) {
        v42 = (struct s_145ba4c70_33 *)v37->f0x8_64;
        if (v42 != NULL) {
            v43 = (struct s_145ba4c70_35 *)VCALL(v42, 1)(v42, v41, v36, v38);
            v44 = *(ptr_u *)&g_146dbf280;
            v45 = v43 == NULL;
            v46 = v45;
            if (__builtin_expect(!!(((v43 == v44) | v45) == 0), 0)) {
                for (;;) {
                    v43 = (struct s_145ba4c70_35 *)v43->f0x8_64;
                    v46 = v43 == NULL;
                    if (((v43 != NULL) & (v43 != v44)) == 0) break;
                }
            }
            if (v46 == 0) {
                sub_141dad760(a1, 0, 0x3f99013f778cef37, v42);
            }
        }
    }
    v47 = a1->f0x70_16;
    if (v47 == 0) {
        return;
    }
    v48 = (struct s_145ba4c70_32 *)a1->f0x68_64;
    v49 = v47;
    v50 = v48;
    do {
        v51 = v49 >> 1;
        v52 = (void *)v50 + (v51 << 4);
        v53 = *(uint64_u *)v52;
        v49 = v53 > 0x90e3e72dabc834b6 ? v51 : ~v51 + v49;
        v50 = (struct s_145ba4c70_32 *)(v53 < 0x90e3e72dabc834b7 ? (uint64_t)v52 + 16 : (uint64_t)v50);
    } while ((int64_t)v49 > 0);
    v54 = (void *)v48 + ((uint32_t)v47 << 4);
    if (v50 != v54 && v50->f0x0_64 == 0x90e3e72dabc834b7) {
        v55 = (struct s_145ba4c70_33 *)v50->f0x8_64;
        if (v55 != NULL) {
            v56 = (struct s_145ba4c70_36 *)VCALL(v55, 1)(v55, v54, v49, v51);
            v57 = *(ptr_u *)&g_146ce1730;
            v58 = v56 == NULL;
            v59 = v58;
            if (__builtin_expect(!!(((v56 == v57) | v58) == 0), 0)) {
                for (;;) {
                    v56 = (struct s_145ba4c70_36 *)v56->f0x8_64;
                    v59 = v56 == NULL;
                    if (((v56 != NULL) & (v56 != v57)) == 0) break;
                }
            }
            if (v59 == 0) {
                sub_141dad760(a1, 0, 0x90e3e72dabc834b7, v55);
            }
        }
    }
    v60 = a1->f0x70_16;
    if (v60 == 0) {
        return;
    }
    v61 = (struct s_145ba4c70_32 *)a1->f0x68_64;
    v62 = v60;
    v63 = v61;
    do {
        v64 = v62 >> 1;
        v65 = (void *)v63 + (v64 << 4);
        v66 = *(uint64_u *)v65;
        v62 = v66 > 0x5a6766c84137df6d ? v64 : ~v64 + v62;
        v63 = (struct s_145ba4c70_32 *)(v66 < 0x5a6766c84137df6e ? (uint64_t)v65 + 16 : (uint64_t)v63);
    } while ((int64_t)v62 > 0);
    v67 = (void *)v61 + ((uint32_t)v60 << 4);
    if (v63 == v67 || v63->f0x0_64 != 0x5a6766c84137df6e) {
        return;
    }
    v68 = (struct s_145ba4c70_33 *)v63->f0x8_64;
    if (v68 == NULL) {
        return;
    }
    v69 = (struct s_145ba4c70_37 *)VCALL(v68, 1)(v68, v67, v62, v64);
    v70 = *(ptr_u *)&g_146ce18f8;
    v71 = v69 == NULL;
    v72 = v71;
    if (__builtin_expect(!!(((v69 == v70) | v71) == 0), 0)) {
        for (;;) {
            v69 = (struct s_145ba4c70_37 *)v69->f0x8_64;
            v72 = v69 == NULL;
            if (((v69 != NULL) & (v69 != v70)) == 0) break;
        }
    }
    if (__builtin_expect(!!(v72 == 0), 1)) {
        sub_141dad760(a1, 0, 0x5a6766c84137df6e, v68); return;
    }
    return;
}

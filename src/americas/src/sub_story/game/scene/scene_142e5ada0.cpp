#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5ada0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1fe0.h"

int8_t class_1463873c0::vf4()
{
    struct s_142e5ada0_32 *v1;
    uint32_t v2, v5, v10, v17, v18, v19, v20, v23, v28, v35, v36, v37;
    struct s_142e5ada0_36 *v3;
    struct s_142e5ada0_33 *v4, *v11;
    void *v6, *v7, *v13, *v14, *v24, *v25, *v31, *v32;
    uint64_t v8, v9, v15, v16, v26, v27, v33, v34;
    uint32_t v12, v30;
    struct s_142e5ada0_35 *v21, *v29;
    struct s_142e5ada0_34 *v22;

    v1 = (struct s_142e5ada0_32 *)this->f0x10_64;
    v2 = v1->f0x10_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149fefb08));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v5 = v3->f0x14_32;
                if (v5 == 0) {
                    v4 = NULL;
                    goto L_b2;
                }
                v6 = (void *)v3->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = (uint64_t)v5 << 2;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v6)) + v9);
                    v11 = ((struct s_140049890_34 *)(((char *)(v7)) + v10));
                    if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v2) break;
                    v9 = v9 + 4;
                    if (v8 == v9) {
                        v4 = NULL;
                        goto L_b2;
                    }
                }
            } else {
                v12 = v3->f0x14_32 - 1;
                if (v12 < 0) {
                    v4 = NULL;
                    goto L_b2;
                }
                v13 = (void *)v3->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                v16 = (uint32_t)v12;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2));
                    v11 = ((struct s_140049890_34 *)(((char *)(v14)) + v18));
                    v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                    if (v19 == v2) break;
                    if (v19 > v2) {
                        v16 = v17 - 1;
                    } else {
                        v15 = v17 + 1;
                    }
                    if ((int32_t)v15 > (int32_t)v16) {
                        v4 = NULL;
                        goto L_b2;
                    }
                }
            }
            if (v11 == NULL) {
                v4 = NULL;
            } else {
                v4 = v11->f0x19_8 != 0 ? v11 : NULL;
            }
        }
    } else {
        v4 = NULL;
    }
L_b2:
    this->f0x28_64 = (uint64_t)v4;
    v20 = v1->f0xa8_32;
    if (v20 == 0) {
        v21 = NULL;
        this->f0x30_64 = (uint64_t)v21;
        return 1;
    }
    v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82098));
    if (v22 == NULL) {
        v21 = NULL;
        this->f0x30_64 = (uint64_t)v21;
        return 1;
    }
    if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
        v23 = v22->f0x14_32;
        if (v23 == 0) {
            v21 = NULL;
            this->f0x30_64 = (uint64_t)v21;
            return 1;
        }
        v24 = (void *)v22->f0x18_64;
        v25 = *(ptr_u *)&g_14ab83ec0;
        v26 = (uint64_t)v23 << 2;
        v27 = 0;
        for (;;) {
            v28 = *(uint32_u *)(((char *)(v24)) + v27);
            v29 = ((struct s_140049890_34 *)(((char *)(v25)) + v28));
            if (*(uint32_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) == v20) break;
            v27 = v27 + 4;
            if (v26 == v27) {
                v21 = NULL;
                this->f0x30_64 = (uint64_t)v21;
                return 1;
            }
        }
    } else {
        v30 = v22->f0x14_32 - 1;
        if (v30 < 0) {
            v21 = NULL;
            this->f0x30_64 = (uint64_t)v21;
            return 1;
        }
        v31 = (void *)v22->f0x18_64;
        v32 = *(ptr_u *)&g_14ab83ec0;
        v33 = 0;
        v34 = (uint32_t)v30;
        for (;;) {
            v35 = (uint32_t)(v33 + v34) >> 1;
            v36 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 2));
            v29 = ((struct s_140049890_34 *)(((char *)(v32)) + v36));
            v37 = *(uint32_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
            if (v37 == v20) break;
            if (v37 > v20) {
                v34 = v35 - 1;
            } else {
                v33 = v35 + 1;
            }
            if ((int32_t)v33 > (int32_t)v34) {
                v21 = NULL;
                this->f0x30_64 = (uint64_t)v21;
                return 1;
            }
        }
    }
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        v21 = v29->f0x19_8 != 0 ? v29 : NULL;
        this->f0x30_64 = (uint64_t)v21;
        return 1;
    }
    v21 = NULL;
    this->f0x30_64 = (uint64_t)v21;
    return 1;
}

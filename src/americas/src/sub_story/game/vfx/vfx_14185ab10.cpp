#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14185ab10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/vfx/vfx_14185af00.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

uint64_t class_146273850::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_14185ab10_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v14, v18, v19, v20, v23, v28, v32, v33, v36, v37, v40, v41;
    uint64_t v3, v5, v15, v17, v29, v31, v38;
    struct s_14185ab10_43 *v4;
    uint8_t v9, v21, v34;
    struct s_14185ab10_40 *v10;
    struct s_14185ab10_33 *v12;
    struct s_14185ab10_34 *v13;
    struct s_14185ab10_44 *v16;
    struct s_14185ab10_41 *v22;
    struct s_14185ab10_35 *v24;
    struct s_14185ab10_36 *v25;
    struct s_14185ab10_37 *v26;
    struct s_14185ab10_38 *v27;
    struct s_14185ab10_45 *v30;
    struct s_14185ab10_42 *v35;
    struct s_14185ab10_39 *v39;
    void *v42, *v43;

    a3->f0x0_32 = 20;
    v1 = (struct s_14185ab10_32 *)this->vt->vf61(this);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        if (v1 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v8;
    }
    v12 = (struct s_14185ab10_33 *)sub_14185af00(((struct class_1467149b0 *)(this)));
    if (v12 != NULL) {
        v13 = (struct s_14185ab10_34 *)sub_144dd7510(v12->f0x9c_32);
        v14 = a2->f0x130_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v16 == NULL) {
                v17 = 0;
            } else {
                v18 = v16->f0x30_32;
                v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                v17 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
            }
        } else {
            v17 = 0;
        }
        if (v17 != (uint64_t)v13) {
            if (v13 == NULL) {
                v20 = 0x1ffff;
            } else {
                v21 = v13->f0x30_8;
                v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
                v23 = (uint32_t)(((uint64_t)v13 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
            }
            a2->f0x130_32 = v20;
        }
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 0x18;
    a2->f0x16c_8 = a2->f0x16c_8 | 0x11;
    v24 = (struct s_14185ab10_35 *)sub_1408866d0(this);
    if (v24 != NULL) {
        if ((uint8_t)sub_144e3fa30(v24->f0x9c_32) != 0) {
            a2->f0x16c_32 = a2->f0x16c_32 | 0x108;
        }
        sub_140886cc0(a3, v24);
        v25 = (struct s_14185ab10_36 *)sub_1414fc240(v24->f0x9c_32, 0);
        if (v25 != NULL && v25->f0x30_8 == 2) {
            sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288)), v25);
            goto L_b14;
        }
    }
    v26 = (struct s_14185ab10_37 *)sub_14185af00(((struct class_1467149b0 *)(this)));
    if (v26 != NULL) {
        v27 = (struct s_14185ab10_38 *)sub_144dd7510(v26->f0x9c_32);
        v28 = a2->f0x130_32;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 != 0x1ffff) {
            v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
            if (v30 == NULL) {
                v31 = 0;
            } else {
                v32 = v30->f0x30_32;
                v33 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                v31 = (((v28 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64 : 0;
            }
        } else {
            v31 = 0;
        }
        if (v31 != (uint64_t)v27) {
            if (v27 == NULL) {
                a2->f0x130_32 = 0x1ffff;
            } else {
                v34 = v27->f0x30_8;
                v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3))));
                v36 = (uint32_t)(((uint64_t)v27 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                a2->f0x130_32 = (((uint32_t)v34 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
            }
        }
    }
L_b14:
    v37 = a2->f0x130_32;
    v38 = (uint64_t)v37 & 0x1ffff;
    if (v38 == 0x1ffff) {
        return v38;
    }
    v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
    if (v39 == NULL) {
        return v38;
    }
    v40 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
    if (((v40 >> 17) & 0x3ff) != v37 >> 22) {
        return v38;
    }
    v41 = v39->f0x30_32;
    if ((v40 & v41) == v41) {
        v42 = (void *)v39->f0x0_64;
        if (v42 != NULL) {
            v38 = (uint32_t)v38 * v39->f0x8_32;
            v43 = ((char *)(v42)) + v38;
            if (*(uint8_t *)(((char *)(v43)) + 48) == 2) {
                return sub_14185b0a0(a3, ((struct s_1400016d0_33 *)(v43)));
            }
        }
    }
    return v38;
}

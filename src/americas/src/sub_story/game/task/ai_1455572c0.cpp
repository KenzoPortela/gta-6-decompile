#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455572c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/task/ai_145c595c0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"

int32_t class_14630a370::vf3(void *a2)
{
    int32_t v1, v2, v7, v8, v52;
    uint32_t v3, v10, v40;
    struct s_1455572c0_32 *v4;
    void *v5, *v6, *v9, *v19, *v21, *v28, *v37, *v41, *v49, *v53, *v61;
    int16_t v11, v27, v36, v42, v48, v54, v60;
    uint64_t v12, v14, v15, v17, v18, v20, v22, v23, v24, v26, v29, v30, v31, v32, v33, v35, v38, v39,
        v44, v45, v46, v47, v50, v51, v56, v57, v58, v59, v62, v63;
    uint16_t v13;
    struct s_1455572c0_34 *v16, *v25, *v34, *v43, *v55;

    ((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80))->sub_145c595c0(a2, ((struct s_145c595c0_2 *)(((char *)((void *)this)) + 1664)));
    v1 = this->f0x6ec_32;
    v2 = this->f0x6e8_32;
    if (v2 >= v1) {
        v3 = this->f0x6cc_32;
    } else {
        v4 = (struct s_1455572c0_32 *)this->f0xb8_64;
        v5 = (void *)this->f0x40_64;
        v6 = (void *)this->f0x6c0_64;
        v7 = this->f0x6cc_32;
        v8 = this->f0x6bc_32;
        v9 = (void *)this->f0x6d0_64;
        v10 = v2;
        do {
            v11 = *(uint16_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)v10 << 3)) + 206);
            v12 = (uint32_t)v11;
            if (v11 >= 0) {
                v13 = v4->f0x1ab8_16;
                if (v13 != 0) {
                    v14 = v12 * 544;
                    v15 = (uint64_t)1 << (~(uint8_t)v11 & 0x3f);
                    v16 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
                    v17 = 0;
                    v18 = (uint32_t)v11 >> 6 << 3;
                    do {
                        if (v12 != v17) {
                            v19 = (void *)v16->f0x1aa0_64;
                            v20 = (uint64_t)v19 + v14 + ((uint64_t)((uint32_t)v17 >> 6) << 3);
                            *(uint64_u *)v20 = *(uint64_u *)v20 | ((uint64_t)1 << (~(uint8_t)v17 & 0x3f));
                            v21 = ((char *)(v19)) + v18;
                            *(uint64_u *)v21 = *(uint64_u *)v21 | v15;
                        }
                        v17 = v17 + 1;
                        v18 = v18 + 544;
                    } while (v13 != v17);
                }
            }
            if (v8 >= 1) {
                v22 = v12 * 544;
                v23 = (uint32_t)v11 >> 6;
                v24 = rol64(0xfffffffffffffffe, ~(uint8_t)v11 & 0x3f);
                v25 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
                v26 = 0;
                do {
                    v27 = *(uint16_u *)(((char *)(v6)) + (v26 << 1));
                    if (v11 != v27) {
                        v28 = (void *)v25->f0x1aa0_64;
                        v29 = (uint64_t)v28 + v22 + ((uint64_t)((uint32_t)v27 >> 6) << 3);
                        *(uint64_u *)v29 = *(uint64_u *)v29 & rol64(0xfffffffffffffffe, ~(uint8_t)v27 & 0x3f);
                        v30 = (uint64_t)(uint32_t)v27 * 544 + (uint64_t)v28 + (v23 << 3);
                        *(uint64_u *)v30 = *(uint64_u *)v30 & v24;
                    }
                    v26 = v26 + 1;
                } while ((uint32_t)v8 != v26);
            }
            if (v7 < 1) goto continue_1455574ca;
            v31 = v12 * 544;
            v32 = (uint32_t)v11 >> 6;
            v33 = rol64(0xfffffffffffffffe, ~(uint8_t)v11 & 0x3f);
            v34 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
            v35 = 0;
            do {
                v36 = *(uint16_u *)(((char *)(v9)) + (v35 << 1));
                if (v11 != v36) {
                    v37 = (void *)v34->f0x1aa0_64;
                    v38 = (uint64_t)v37 + v31 + ((uint64_t)((uint32_t)v36 >> 6) << 3);
                    *(uint64_u *)v38 = *(uint64_u *)v38 & rol64(0xfffffffffffffffe, ~(uint8_t)v36 & 0x3f);
                    v39 = (uint64_t)(uint32_t)v36 * 544 + (uint64_t)v37 + (v32 << 3);
                    *(uint64_u *)v39 = *(uint64_u *)v39 & v33;
                }
                v35 = v35 + 1;
            } while ((uint32_t)v7 != v35);
        continue_1455574ca:
            v40 = v10 + 1;
            v10 = v40;
        } while (v10 != (uint32_t)v1);
        v3 = v7;
    }
    if ((int32_t)v3 >= 1) {
        v41 = (void *)this->f0x6d0_64;
        v42 = *(uint16_u *)(this->f0x6e0_64 + 206);
        v43 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
        v44 = (uint64_t)(uint32_t)v42 * 544;
        v45 = (uint32_t)v42 >> 6;
        v46 = rol64(0xfffffffffffffffe, ~(uint8_t)v42 & 0x3f);
        v47 = 0;
        do {
            v48 = *(uint16_u *)(((char *)(v41)) + (v47 << 1));
            if (v42 != v48) {
                v49 = (void *)v43->f0x1aa0_64;
                v50 = (uint64_t)v49 + v44 + ((uint64_t)((uint32_t)v48 >> 6) << 3);
                *(uint64_u *)v50 = *(uint64_u *)v50 & rol64(0xfffffffffffffffe, ~(uint8_t)v48 & 0x3f);
                v51 = (uint64_t)(uint32_t)v48 * 544 + (uint64_t)v49 + (v45 << 3);
                *(uint64_u *)v51 = *(uint64_u *)v51 & v46;
            }
            v47 = v47 + 1;
        } while (v3 != v47);
    }
    v52 = this->f0x6ac_32;
    if (v52 < 1) {
        return v52;
    }
    v53 = (void *)this->f0x6b0_64;
    v54 = *(uint16_u *)(this->f0x6d8_64 + 206);
    v55 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
    v56 = (uint64_t)(uint32_t)v54 * 544;
    v57 = (uint32_t)v54 >> 6;
    v58 = (uint64_t)1 << (~(uint8_t)v54 & 0x3f);
    v59 = 0;
    do {
        v60 = *(uint16_u *)(((char *)(v53)) + (v59 << 1));
        if (v54 != v60) {
            v61 = (void *)v55->f0x1aa0_64;
            v62 = (uint64_t)v61 + v56 + ((uint64_t)((uint32_t)v60 >> 6) << 3);
            *(uint64_u *)v62 = *(uint64_u *)v62 | ((uint64_t)1 << (~(uint8_t)v60 & 0x3f));
            v63 = (uint64_t)(uint32_t)v60 * 544 + (uint64_t)v61 + (v57 << 3);
            *(uint64_u *)v63 = *(uint64_u *)v63 | v58;
        }
        v59 = v59 + 1;
    } while ((uint64_t)v52 != v59);
    return v52;
}

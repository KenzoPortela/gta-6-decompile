#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140be41a0.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140311260.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_145298ef0.h"

int32_t class_1461d0fe0::vf37(uint32_t a2)
{
    return sub_140be41b0(((struct s_1408477a0_0 *)(((char *)((void *)this)) + 0x30e8)), a2);
}

int32_t sub_140be41b0(struct s_140be41b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v12, v13, v19, v21, v23, v24, v26, v27, v29, v30, v31, v34,
        v35, v36;
    uint64_t v7, v11, v15, v20, v28, v32, v33;
    void *v8, *v16, *v22, *v25;
    bool v14;
    struct s_140be41b0_32 *v17;
    struct s_1403112f0_0 *v18;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = a2 & 0x3fffff;
    if (__builtin_expect(!!(v2 == 0x3fffff), 1)) {
        return (uint64_t)v1;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = a1->f0x8_64;
    v8 = (void *)(v7 + ((uint64_t)(v3 & v6) << 4));
    v9 = *(uint32_u *)v8 & 0x3fffff;
    if (v9 == 0x3fffff) {
        return (uint64_t)v1;
    }
    v10 = v9;
    for (;;) {
        v11 = (uint64_t)v8 - v7;
        if (v2 == v10) break;
        v8 = (void *)(v7 + ((uint64_t)((uint32_t)((v11 + 16) >> 4) & v3) << 4));
        v12 = *(uint32_u *)v8 & 0x3fffff;
        if (v12 == 0x3fffff) {
            return (uint64_t)v1;
        }
        v10 = v12;
    }
    v13 = v11 >> 4;
    for (;;) {
        v14 = v1 == v13;
        if (v14) {
            v15 = v1;
            break;
        }
        v16 = (void *)(v7 + ((uint64_t)v13 << 4));
        if ((~*(uint32_u *)v16 & 0x3fffff) == 0) goto continue_140be43f8;
        if (v14) {
            v15 = v1;
            break;
        }
        v17 = ((struct s_140be41b0_32 *)(*(ptr_u *)(((char *)(v16)) + 8)));
        v18 = (struct s_1403112f0_0 *)sub_145298ef0(a1, v17->f0x2c_8);
        if (v18 != NULL) {
            sub_1403112f0(v18, ((struct s_1403112f0_1 *)(v17)));
        }
        VCALL(v17, 0)(v17, 1);
        v19 = a1->f0x0_32;
        if (v19 == 0) {
            v15 = v19;
            break;
        }
        v20 = a1->f0x8_64;
        v21 = v19 - 1;
        v22 = (void *)(v20 + ((uint64_t)(v6 & v21) << 4));
        v23 = *(uint32_u *)v22 & 0x3fffff;
        if (v23 == 0x3fffff) {
            v15 = v19;
            break;
        }
        v24 = v23;
        for (;;) {
            v25 = (void *)(v20 + ((uint64_t)((uint32_t)(((uint64_t)v22 - v20 + 16) >> 4) & v21) << 4));
            v26 = *(uint32_u *)v25 & 0x3fffff;
            if (v2 == v24) break;
            if (v26 == 0x3fffff) {
                return (uint64_t)v19;
            }
            v24 = v26;
            v22 = v25;
        }
        if (__builtin_expect(!!(v26 == 0x3fffff), 0)) {
            v15 = v19;
        } else {
            v27 = v26;
            v15 = v19;
            for (;;) {
                v28 = (uint32_t)v15;
                v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                v31 = v15 - 1;
                v32 = ((uint64_t)(((v30 >> 16) ^ v30) & v31) << 4) + v20;
                if ((uint64_t)v22 < v32) {
                    v33 = v28;
                } else {
                    v33 = 0;
                }
                if ((uint64_t)v25 >= v32) {
                    v28 = 0;
                }
                if (__builtin_expect(!!((uint32_t)(((v33 << 4) + (uint64_t)v22 - v32) >> 4) < (uint32_t)(((v28 << 4) + (uint64_t)v25 - v32) >> 4)), 0)) {
                    *(uint128_u *)v22 = *(uint128_u *)v25;
                    v34 = a1->f0x0_32;
                    v20 = a1->f0x8_64;
                    v35 = v34 - 1;
                    v15 = v34;
                    v22 = v25;
                } else {
                    v35 = v31;
                }
                v25 = (void *)(v20 + ((uint64_t)((uint32_t)(((uint64_t)v25 - v20 + 16) >> 4) & v35) << 4));
                v36 = *(uint32_u *)v25 & 0x3fffff;
                if (v36 == 0x3fffff) break;
                v27 = v36;
            }
        }
        *(uint32_u *)v22 = 0x3fffff;
        a1->f0x4_32 = a1->f0x4_32 - 1;
        break;
    continue_140be43f8:
        v13 = v13 + 1;
    }
    return v15;
}

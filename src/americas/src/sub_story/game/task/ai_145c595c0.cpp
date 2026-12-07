#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c595c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"

void class_14651c9a0::sub_145c595c0(void *a2, struct s_145c595c0_2 *a3)
{
    int32_t v1, v2;
    void *v3, *v12, *v17, *v22;
    struct s_145c595c0_32 *v4;
    struct s_145c595c0_33 *v5;
    struct s_145c595c0_34 *v6;
    int32_t v7, v25;
    struct s_145c595c0_35 *v8;
    struct s_145c595c0_36 *v9;
    int16_t v10, v11, v15, v16, v20, v21;
    uint64_t v13, v14, v18, v19, v23, v24;

    v1 = this->f0xa50_32;
    v2 = this->f0xa54_32;
    if (v1 >= v2) {
        return;
    }
    v3 = (void *)this->f0x40_64;
    v4 = (struct s_145c595c0_32 *)a3->f0x0_64;
    v5 = (struct s_145c595c0_33 *)a3->f0x8_64;
    v6 = (struct s_145c595c0_34 *)a3->f0x10_64;
    v7 = v1;
    do {
        v8 = ((struct s_145c595c0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v7 << 3))));
        if ((v8->f0xdb_8 & 0x20) == 0) goto continue_145c59605;
        v9 = ((struct s_1401468a0_35 *)(*(ptr_u *)a2));
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v10 = v4->f0xce_16;
            v11 = v8->f0xce_16;
            v12 = (void *)v9->f0x1aa0_64;
            v13 = (uint64_t)(uint32_t)v11 * 544 + (uint64_t)v12 + ((uint64_t)((uint32_t)v10 >> 6) << 3);
            *(uint64_u *)v13 = *(uint64_u *)v13 & rol64(0xfffffffffffffffe, ~(uint8_t)v10 & 0x3f);
            v14 = (uint64_t)(uint32_t)v10 * 544 + (uint64_t)v12 + ((uint64_t)((uint32_t)v11 >> 6) << 3);
            *(uint64_u *)v14 = *(uint64_u *)v14 & rol64(0xfffffffffffffffe, ~(uint8_t)v11 & 0x3f);
        }
        if (v5 != NULL) {
            v15 = v8->f0xce_16;
            v16 = v5->f0xce_16;
            v17 = (void *)v9->f0x1aa0_64;
            v18 = (uint64_t)(uint32_t)v15 * 544 + (uint64_t)v17 + ((uint64_t)((uint32_t)v16 >> 6) << 3);
            *(uint64_u *)v18 = *(uint64_u *)v18 & rol64(0xfffffffffffffffe, ~(uint8_t)v16 & 0x3f);
            v19 = (uint64_t)(uint32_t)v16 * 544 + (uint64_t)v17 + ((uint64_t)((uint32_t)v15 >> 6) << 3);
            *(uint64_u *)v19 = *(uint64_u *)v19 & rol64(0xfffffffffffffffe, ~(uint8_t)v15 & 0x3f);
        }
        if (v6 != NULL) {
            v20 = v8->f0xce_16;
            v21 = v6->f0xce_16;
            v22 = (void *)v9->f0x1aa0_64;
            v23 = (uint64_t)(uint32_t)v20 * 544 + (uint64_t)v22 + ((uint64_t)((uint32_t)v21 >> 6) << 3);
            *(uint64_u *)v23 = *(uint64_u *)v23 & rol64(0xfffffffffffffffe, ~(uint8_t)v21 & 0x3f);
            v24 = (uint64_t)(uint32_t)v21 * 544 + (uint64_t)v22 + ((uint64_t)((uint32_t)v20 >> 6) << 3);
            *(uint64_u *)v24 = *(uint64_u *)v24 & rol64(0xfffffffffffffffe, ~(uint8_t)v20 & 0x3f);
        }
    continue_145c59605:
        v25 = v7 + 1;
        v7 = v25;
    } while ((uint32_t)v2 != v7);
    return;
}

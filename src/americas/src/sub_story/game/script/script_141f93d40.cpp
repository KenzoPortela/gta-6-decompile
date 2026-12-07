#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f93d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/text/text_141493640.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t class_1466620a0::vf1()
{
    uint16_t v1;
    uint64_t v2, v13, v20, v23, v27;
    uint32_t v3, v5, v7, v8, v15, v17, v18, v22, v25, v26;
    void *v4, *v19;
    struct s_141f93d40_37 *v6;
    int32_t v9;
    uint8_t v10;
    struct s_141f93d40_32 *v11;
    struct s_141f93d40_33 *v12;
    int64_t v14;
    struct s_141f93d40_34 *v16;
    struct s_141f93d40_35 *v21;
    struct s_141f93d40_36 *v24;
    float v28;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = (void *)this->f0x20_64;
            v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 3) + 4);
            if (v5 != 0x1ffff) {
                v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) goto L_b30;
            }
            v8 = v3 - 1;
            this->f0x28_16 = v8;
            *(uint64_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v2 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v8 & 0xffff) << 3));
            v2 = (uint32_t)(v2 - 1);
            v3 = this->f0x28_16;
        L_b30:
            v9 = (uint32_t)v2 + 1;
            if (v9 >= (uint16_t)v3) break;
            v2 = (uint32_t)v9;
        }
    }
    v10 = 1;
    if (this->f0x41_8 != 0) {
        this->f0x40_8 = v10;
        return 0;
    }
    v11 = (struct s_141f93d40_32 *)this->f0x30_64;
    if (v11 == NULL) {
        this->f0x40_8 = v10;
        return 0;
    }
    v12 = (struct s_141f93d40_33 *)v11->f0x2ab0_64;
    if (v12 == NULL) {
        v10 = 0;
        this->f0x40_8 = v10;
        return 0;
    }
    if (*(float_u *)&g_1476d1fc8 > v12->f0x8_f32) {
        v10 = 0;
        this->f0x40_8 = v10;
        return 0;
    }
    if ((int32_t)v11->f0x1c98_32 < 1) {
        this->f0x40_8 = v10;
        return 0;
    }
    v13 = 5336;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)((void *)v11)) + v13);
        if (v15 == 0x1ffff) goto continue_b14;
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) != 0) goto continue_b14;
        if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_b14;
        v19 = (void *)v16->f0x0_64;
        if (v19 == NULL) goto continue_b14;
        v20 = ((uint64_t)(sub_145311f50(*(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156))));
        if (v20 == 0) goto continue_b14;
        v21 = (struct s_141f93d40_35 *)sub_145311e70(((void *)(v20)));
        if ((uint8_t)sub_145311e60(v21) == 0) goto continue_b14;
        v22 = v21->f0x48_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) goto continue_b14;
        v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) goto continue_b14;
        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
        if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto continue_b14;
        v26 = v24->f0x30_32;
        if ((v25 & v26) != v26 || v24->f0x0_64 == 0) goto continue_b14;
        v27 = sub_1405bb980(v21->f0x10_32, v22);
        v28 = *(float_u *)&g_1476d1fcc;
        if (v28 > (float)(int64_t)(uint64_t)(uint32_t)v27) {
            v10 = 0;
            this->f0x40_8 = v10;
            return 0;
        }
        if (v28 > as_f32((uint32_t)sub_1405bbeb0(v21->f0x10_32, v21->f0x48_32))) {
            v10 = 0;
            this->f0x40_8 = v10;
            return 0;
        }
        v11 = (struct s_141f93d40_32 *)this->f0x30_64;
    continue_b14:
        v14 = v14 + 1;
        v13 = v13 + 40;
    } while (v14 < (int32_t)v11->f0x1c98_32);
    this->f0x40_8 = v10;
    return 0;
}

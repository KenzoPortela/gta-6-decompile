#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142724f40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1403e1490.h"
#include "americas/src/sub_story/game/peds/peds_140487980.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"

struct class_1462e3f50 *class_1462e3f50::deleting_dtor(uint32_t a2)
{
    this->sub_142725140();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_1462e3f50::vf3(void *a2)
{
    struct s_142724f70_32 *v1;
    uint32_t v2, v11, v12, v17, v23;
    int16_t v3, v13, v18, v19, v25, v27;
    int32_t v4, v5;
    void *v6, *v7, *v9, *v14, *v15, *v20, *v26, *v29;
    uint64_t v8, v10, v21, v22, v24, v28;
    struct s_142724f70_36 *v16;

    v1 = ((struct s_142724f70_32 *)(*(ptr_u *)&g_1493f3628));
    v2 = v1->f0x6bc_32;
    if (v2 != -1) {
        v3 = *(uint16_u *)(*(uint64_u *)(v1->f0x40_64 + ((uint64_t)v2 << 3)) + 206);
        if (v3 >= 0) {
            v4 = this->f0x1134_32;
            v5 = this->f0x1138_32;
            if (v4 < v5) {
                v6 = (void *)this->f0x40_64;
                v7 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
                v8 = (uint64_t)1 << (~(uint8_t)v3 & 0x3f);
                v9 = ((char *)(v7)) + ((uint64_t)((uint32_t)v3 >> 6) << 3);
                v10 = (uint64_t)(uint32_t)v3 * 544 + (uint64_t)v7;
                v11 = v4;
                do {
                    v12 = v11 + 1;
                    v13 = *(uint16_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)v11 << 3)) + 206);
                    v14 = ((char *)(v9)) + (uint64_t)(uint32_t)v13 * 544;
                    *(uint64_u *)v14 = *(uint64_u *)v14 | v8;
                    v15 = (void *)(v10 + ((uint64_t)((uint32_t)v13 >> 6) << 3));
                    *(uint64_u *)v15 = *(uint64_u *)v15 | ((uint64_t)1 << (~(uint8_t)v13 & 0x3f));
                    v11 = v12;
                } while ((uint32_t)v5 != v11);
            }
        }
    }
    v16 = ((struct s_142724f70_36 *)(*(ptr_u *)&g_1493f35d8));
    v17 = v16->f0x38e4_32;
    if (v17 != -1) {
        v18 = *(uint16_u *)(*(uint64_u *)(v16->f0x40_64 + ((uint64_t)v17 << 3)) + 206);
        if (v18 >= 0) {
            v19 = *(uint16_u *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x113c_32 << 3)) + 206);
            v20 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
            v21 = (uint64_t)(uint32_t)v19 * 544 + (uint64_t)v20 + ((uint64_t)((uint32_t)(uint16_t)v18 >> 6) << 3);
            *(uint64_u *)v21 = *(uint64_u *)v21 | ((uint64_t)1 << (~(uint8_t)v18 & 0x3f));
            v22 = (int64_t)v18 * 544 + (uint64_t)v20 + ((uint64_t)((uint32_t)v19 >> 6) << 3);
            *(uint64_u *)v22 = *(uint64_u *)v22 | ((uint64_t)1 << (~(uint8_t)v19 & 0x3f));
        }
    }
    v23 = v16->f0x38e8_32;
    if (v23 == -1) {
        v24 = v23;
    } else {
        v25 = *(uint16_u *)(*(uint64_u *)(v16->f0x40_64 + ((uint64_t)v23 << 3)) + 206);
        if (v25 < 0) {
            v24 = (uint32_t)v25;
        } else {
            v26 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
            v27 = *(uint16_u *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x1140_32 << 3)) + 206);
            v24 = (int64_t)v25 * 544 + (uint64_t)v26;
            v28 = (uint64_t)(uint32_t)v27 * 544 + (uint64_t)v26 + ((uint64_t)((uint32_t)(uint16_t)v25 >> 6) << 3);
            *(uint64_u *)v28 = *(uint64_u *)v28 | ((uint64_t)1 << (~(uint8_t)v25 & 0x3f));
            v29 = (void *)(v24 + ((uint64_t)((uint32_t)v27 >> 6) << 3));
            *(uint64_u *)v29 = *(uint64_u *)v29 | ((uint64_t)1 << (~(uint8_t)v27 & 0x3f));
        }
    }
    return v24;
}

void class_1462e3f50::sub_142725140()
{
    struct s_1458fb770_0 *v1;

    this->sub_142725250();
    v1 = (struct s_1458fb770_0 *)this->f0x1108_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 4328)));
    }
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 4136)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3944)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3752)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3560)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3368)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3176)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2984)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2792)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2600)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2408)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2216)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2024)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1832)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1640)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1448)));
    sub_141f652b0(((void *)(this->f0x588_64)), this->f0x592_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor(); return;
}

void class_1462e3f50::sub_142725250()
{
    void *v1;
    struct class_146194cc0 *v2;

    if (this->f0x10f0_64 != 0) {
        v1 = ((char *)((void *)this)) + 4328;
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2->vt->vf28(v2, v1);
        *(uint128_u *)v1 = 0;
    }
    return;
}

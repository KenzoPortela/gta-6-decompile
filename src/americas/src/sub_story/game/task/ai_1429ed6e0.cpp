#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1429ed6e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_140b1ae00.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1456a92c0.h"

struct class_14630a370 *class_14630a370::deleting_dtor(uint32_t a2)
{
    this->sub_1429ed710();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void class_14630a370::sub_1429ed710()
{
    uint64_t v1, v2, v3, v4, v7, v8, v25;
    void *v5, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24;
    uint32_t v6;

    this->sub_1456a92c0();
    this->f0x6cc_32 = 0;
    v1 = this->f0x6d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x6c8_32 = 0;
    this->f0x6d0_64 = 0;
    this->f0x6bc_32 = 0;
    v2 = this->f0x6c0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x6b8_32 = 0;
    this->f0x6c0_64 = 0;
    this->f0x6ac_32 = 0;
    v3 = this->f0x6b0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x6a8_32 = 0;
    this->f0x6b0_64 = 0;
    this->f0x69c_32 = 0;
    v4 = this->f0x6a0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x698_32 = 0;
    this->f0x6a0_64 = 0;
    v5 = (void *)this->f0x678_64;
    v6 = this->f0x670_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 272;
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v9)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v9)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v9)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v9)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v9)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v9)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v9)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v9)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v9)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v9)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v9)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v9)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v9)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v9)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v9)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v8 = v8 + 272;
        } while (v7 != v8);
        v5 = (void *)this->f0x678_64;
    }
    this->f0x674_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x670_32 = 0;
    this->f0x678_64 = 0;
    sub_141f652b0(((void *)(this->f0x658_64)), this->f0x662_16);
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1168)));
    this->f0x484_32 = 0;
    v25 = this->f0x488_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x480_32 = 0;
    this->f0x488_64 = 0;
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor(); return;
}

void sub_1429ed960(void)
{
    struct s_1429ed710_0 *v1;

    v1 = ((struct class_14630a370 *)(*(ptr_u *)&g_147bc4ff0));
    if (v1 != NULL) {
        ((struct class_14630a370 *)(v1))->sub_1429ed710();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 0);
    }
    *(uint64_u *)&g_147bc4ff0 = 0;
    return;
}

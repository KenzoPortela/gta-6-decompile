#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574ba60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void class_1465b7af0::sub_14574ba60(struct s_1400016d0_33 *a2, struct s_14002fc40_0 *a3, int32_t a4, uint8_t a5, uint64_t x1)
{
    uint8_t v1, v3;
    struct s_14129f540_2 *v2;
    uint64_t v4, v5, v9, v10, v12, v13, v15, v16, v17, v18;
    uint32_t v6, v7;
    struct s_14129f540_2 *v8;
    struct s_14129f540_2 *v11;
    struct s_14129f540_2 *v14;

    v1 = a5;
    if (a3 == NULL) {
        return;
    }
    this->f0x338_8 = this->f0x338_8 & 0xfe;
    v2 = (struct s_14129f540_2 *)this->f0x1e8_64;
    if (v2 != NULL) {
        v3 = (void *)v2 == a3;
        v4 = this->sub_14129f540(a2, v2, 0, 0);
        this->f0x338_8 = this->f0x338_8 | (uint8_t)v4;
        v5 = sub_14129f920(a2, ((struct s_14002fc40_0 *)(this->f0x1e8_64)));
        this->f0x208_8 = this->f0x208_8 | (uint8_t)v5;
        v6 = 1;
        v7 = 0xffffffff;
    } else {
        v6 = 0;
        v3 = 0;
        v7 = 0;
    }
    v8 = (struct s_14129f540_2 *)this->f0x1f0_64;
    if (v8 != NULL) {
        v3 = v3 | ((void *)v8 == a3);
        v9 = this->sub_14129f540(a2, v8, 0, 0);
        this->f0x338_8 = this->f0x338_8 | (uint8_t)v9;
        v10 = sub_14129f920(a2, ((struct s_14002fc40_0 *)(this->f0x1f0_64)));
        this->f0x209_8 = this->f0x209_8 | (uint8_t)v10;
    } else {
        v7 = v6;
    }
    v11 = (struct s_14129f540_2 *)this->f0x1f8_64;
    if (v11 != NULL) {
        v3 = v3 | ((void *)v11 == a3);
        v12 = this->sub_14129f540(a2, v11, 0, 0);
        this->f0x338_8 = this->f0x338_8 | (uint8_t)v12;
        v13 = sub_14129f920(a2, ((struct s_14002fc40_0 *)(this->f0x1f8_64)));
        this->f0x20a_8 = this->f0x20a_8 | (uint8_t)v13;
    } else {
        v7 = (int32_t)v7 < 0 ? 2 : v7;
    }
    v14 = (struct s_14129f540_2 *)this->f0x200_64;
    if (v14 != NULL) {
        v3 = v3 | ((void *)v14 == a3);
        v15 = this->sub_14129f540(a2, v14, 0, 0);
        this->f0x338_8 = this->f0x338_8 | (uint8_t)v15;
        v16 = sub_14129f920(a2, ((struct s_14002fc40_0 *)(this->f0x200_64)));
        this->f0x20b_8 = this->f0x20b_8 | (uint8_t)v16;
    } else {
        v7 = (int32_t)v7 < 0 ? 3 : v7;
    }
    if (v3 != 0) {
        return;
    }
    if (v1 == 0) {
        if ((uint8_t)this->sub_14129f540(a2, a3, 1, 0) == 0) {
            return;
        }
    }
    if ((int32_t)v7 < 0) {
        v17 = (uint32_t)(~(a4 >> 31) & a4);
        sub_14546b690(((char *)((void *)this)) + 488 + (v17 << 3), ((struct s_1400016d0_33 *)(a3)));
        *(uint8_t *)(((char *)((void *)this)) + v17 + 520) = (uint8_t)sub_14129f920(a2, a3);
    } else {
        v18 = v7;
        sub_14546b690(((char *)((void *)this)) + 488 + (v18 << 3), ((struct s_1400016d0_33 *)(a3)));
        *(uint8_t *)(((char *)((void *)this)) + v18 + 520) = (uint8_t)sub_14129f920(a2, a3);
        this->f0x338_8 = this->f0x338_8 | 1;
    }
    return;
}

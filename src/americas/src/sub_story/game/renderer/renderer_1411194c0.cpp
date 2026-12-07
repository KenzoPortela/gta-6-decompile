#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411194c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140139620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408d8fa0.h"
#include "americas/src/sub_story/game/physics/physics_14211d390.h"

struct s_1411194c0_0 *sub_1411194c0(struct s_1411194c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v13, *v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 0x13910 + (uint64_t)v2;
    v4 = 0;
    v5 = 4400;
    v6 = 3776;
    v7 = 3152;
    v8 = 2528;
    v9 = 1904;
    v10 = 1280;
    v11 = 656;
    v12 = 32;
    v13 = v2;
    do {
        v14 = v4;
        v15 = v5;
        v16 = 16;
        v17 = v6;
        v18 = v7;
        v19 = v8;
        v20 = v9;
        v21 = v10;
        v22 = v11;
        v23 = v12;
        do {
            v24 = ((char *)(v2)) + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v15)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v17)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v18)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v19)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v20)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v21)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v22)))->dtor();
                ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v2 + v23)))->dtor();
            }
            v14 = v14 + 1;
            v15 = v15 + 5008;
            v16 = v16 - 1;
            v17 = v17 + 5008;
            v18 = v18 + 5008;
            v19 = v19 + 5008;
            v20 = v20 + 5008;
            v21 = v21 + 5008;
            v22 = v22 + 5008;
            v23 = v23 + 5008;
        } while (v16 != 0);
        v13 = ((char *)(v13)) + 0x13910;
        v4 = v4 + 0x13910;
        v5 = v5 + 0x13910;
        v6 = v6 + 0x13910;
        v7 = v7 + 0x13910;
        v8 = v8 + 0x13910;
        v9 = v9 + 0x13910;
        v10 = v10 + 0x13910;
        v11 = v11 + 0x13910;
        v12 = v12 + 0x13910;
    } while ((uint64_t)v13 != v3);
    a1->f0x4_32 = 0;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef210.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/scene/scene_14534b5a0.h"

uint64_t class_146707380::vf16()
{
    void *v1;
    struct s_1402424b0_0 *v2;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_1402424b0_0 *)local_20;
        if (v2 != NULL) {
            sub_1402424b0(v2, 0);
        }
    }
    return ((struct class_1467071a0 *)((struct class_1467071a0 *)this))->vf16();
}

uint64_t class_1467071a0::vf16()
{
    uint64_t v1, v2, v5, v8, v9, v10;
    uint32_t v3, v6;
    struct s_1410ef260_33 *v4, *v7;
    struct s_1410ef260_32 *v11;
    uint64_t local_20;

    sub_14020f260(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 2440)));
    if (this->f0x994_32 != 0) {
        v1 = 0;
        do {
            sub_140629cf0(((struct class_146536e00 *)(*(uint64_u *)(this->f0x998_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < this->f0x994_32);
    }
    if (this->f0x9a4_32 != 0) {
        v2 = 0;
        for (;;) {
            sub_140629c60(((struct s_140188290_0 *)(*(uint64_u *)(this->f0x9a8_64 + (v2 << 3)))));
            v2 = v2 + 1;
            if (v2 >= this->f0x9a4_32) break;
        }
    }
    v3 = this->f0x9b4_32;
    if (v3 != 0) {
        v4 = (struct s_1410ef260_33 *)this->f0x9b8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_14534b5a0(((struct class_146712db0 *)(v4)));
            v4 = ((struct s_1400535c0_34 *)(((char *)((void *)v4)) + 40));
            v5 = v5 - 40;
        } while (v5 != 0);
        v6 = this->f0x9b4_32;
        if (v6 != 0) {
            v7 = (struct s_1410ef260_33 *)this->f0x9b8_64;
            v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
            for (;;) {
                VCALL(v7, 0)(v7, 0);
                v7 = ((struct s_1400535c0_34 *)(((char *)((void *)v7)) + 40));
                v9 = v8 - 40;
                if (v8 == 40) break;
                v8 = v9;
            }
        }
    }
    this->f0x9b4_32 = 0;
    v10 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
    v11 = (struct s_1410ef260_32 *)local_20;
    if (v11 != NULL) {
        v10 = VCALL(v11, 6)(v11);
        if ((uint32_t)v10 == 4) {
            return ((uint64_t)(sub_14062a3f0(this, ((struct s_14062a410_0 *)(v11)))));
        }
    }
    return v10;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442cd900.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f20.h"
#include "americas/src/sub_story/game/peds/peds_1442cd850.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465d6e90::vf1(void *a2, struct s_140a7ba40_1 *a3)
{
    uint64_t v1, v3, v5, v10;
    uint32_t v2;
    void *v4, *v6, *v9;
    float v7;
    uint16_t v8;

    v1 = ((uint64_t)(sub_1415b8f20(((struct s_140a7bac0_0 *)(a3->f0x90_64)))));
    if (v1 == 0) {
        v2 = *(uint32_u *)(((char *)(sub_144e6ea00(((struct s_14004dc20_0 *)(a3)), 0))) + 156);
        v3 = *(uint64_u *)(*(uint64_u *)(((char *)(sub_144d9f7c0(v2))) + 5904) + 32);
        if (v3 == 0) {
            v4 = ((char *)((void *)this)) + 24;
            *(uint32_u *)a2 = *(uint32_u *)v4;
            return a2;
        }
        v5 = ((uint64_t)(sub_140c63fd0(((void *)(v3)))));
        if (v5 == 0) {
            v4 = ((char *)((void *)this)) + 24;
            *(uint32_u *)a2 = *(uint32_u *)v4;
            return a2;
        }
        v6 = (void *)(v5 + 316);
    } else {
        v6 = (void *)(v1 + 144);
    }
    v7 = *(float_u *)v6;
    if (v7 == -1.0f) {
        v4 = ((char *)((void *)this)) + 24;
        *(uint32_u *)a2 = *(uint32_u *)v4;
        return a2;
    }
    v8 = this->f0x10_16;
    if (v8 == 0) {
        v4 = ((char *)((void *)this)) + 24;
        *(uint32_u *)a2 = *(uint32_u *)v4;
        return a2;
    }
    v9 = (void *)this->f0x8_64;
    v10 = (uint32_t)v8 << 3;
    while (!(*(float_u *)v9 > v7)) {
        if (v10 == 8) {
            v4 = ((char *)((void *)this)) + 24;
            *(uint32_u *)a2 = *(uint32_u *)v4;
            return a2;
        }
        v9 = ((char *)(v9)) + 8;
        v10 = v10 - 8;
    }
    v4 = ((char *)(v9)) + 4;
    *(uint32_u *)a2 = *(uint32_u *)v4;
    return a2;
}

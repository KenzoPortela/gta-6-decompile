#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc7130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_142cc70d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

uint64_t class_1463653f0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc7130_32 *v1;
    void *v2, *v4, *v11;
    int32_t v3;
    uint32_t v5;
    uint64_t v6, v7, v10;
    struct s_142cc7130_34 *v8;
    uint16_t v9;

    v1 = (struct s_142cc7130_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142cc7130_32 *)sub_144fdf400(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)v1)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = *(uint32_u *)(((char *)((void *)v1)) + 764);
    if (v3 <= 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        return sub_144f97c90(((struct class_14651f600 *)(v1)));
    }
    v4 = ((char *)((void *)v1)) + 440;
    v5 = 0;
    v6 = (uint32_t)v3;
    for (;;) {
        v7 = (uint64_t)v1 + ((uint64_t)v5 << 1) + 732;
        v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)v7 << 4) + 8)));
        if (v8 == NULL || v8->f0x10_32 != 10) {
            v5 = v5 + 1;
        } else {
            VCALL(v8, 0)(v8, 1);
            v9 = *(uint16_u *)v7;
            v6 = (int64_t)*(int32_u *)(((char *)((void *)v1)) + 764) - 1;
            if ((int32_t)v6 > (int32_t)v5) {
                v10 = (int32_t)v5;
                do {
                    v11 = ((char *)((void *)v1)) + (v10 << 1);
                    v10 = v10 + 1;
                    *(uint16_u *)(((char *)(v11)) + 732) = *(uint16_u *)(((char *)(v11)) + 734);
                } while (v6 != v10);
            }
            *(uint32_u *)(((char *)((void *)v1)) + 764) = v6;
            *(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)v9 << 1) + 698) = *(uint16_u *)(((char *)((void *)v1)) + 696);
            *(uint16_u *)(((char *)((void *)v1)) + 696) = v9;
        }
        if ((int32_t)v5 >= (int32_t)v6) break;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return sub_144f97c90(((struct class_14651f600 *)(v1)));
}

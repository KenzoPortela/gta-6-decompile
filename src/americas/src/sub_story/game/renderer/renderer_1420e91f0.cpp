#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e91f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t class_146608450::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e91f0_32 *v1;
    uint32_t v2;
    struct s_1420e91f0_33 *v3;
    struct s_1420e91f0_34 *v4;
    uint64_t v5, v6, v9, v10, v11;
    uint16_t v7;
    void *v8;
    bool v12;

    v1 = (struct s_1420e91f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420e91f0_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420e91f0_34 *)v3->f0x650_64;
    if (v4->f0x20_64 == 0 && v4->f0x28_64 == 0 && v4->f0x30_64 == 0) {
        return 0;
    }
    v5 = ((uint64_t)(sub_144fdf400(v2)));
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = sub_144f3ad10(((void *)(v5 + 816)));
    }
    if (this->f0x14_32 == (uint32_t)v6) {
        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    v7 = this->f0x20_16;
    if (v7 != 0) {
        v8 = (void *)this->f0x18_64;
        v9 = ((uint64_t)v7 << 2) - 4;
        v10 = 0;
        v11 = v7;
        for (;;) {
            v12 = *(uint32_u *)(((char *)(v8)) + v10) == (uint32_t)v6;
            v11 = (v11 & 0xffffffffffffff00) | (uint8_t)v12;
            if (v12) {
                return v11;
            }
            if (v9 == v10) {
                return v11;
            }
            v10 = v10 + 4;
        }
    }
    return 0;
}

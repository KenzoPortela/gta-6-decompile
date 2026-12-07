#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140558320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

uint64_t class_14647a4c0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140558320_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_140558320_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140558320_32 *)sub_144f12500(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = this->f0x18_16;
        if (v2 != 0) {
            v3 = (void *)this->f0x10_64;
            v4 = (uint32_t)v2 << 2;
            v5 = 0;
            do {
                v6 = sub_1401ff740(((struct class_14651e490 *)(v1)), 1, *(uint32_u *)(((char *)(v3)) + v5), this->f0x20_32);
                v5 = v5 + 4;
            } while (v4 != v5);
            v1 = (struct s_140558320_32 *)v6;
        }
    }
    return (uint64_t)v1;
}

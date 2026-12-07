#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f74880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

uint64_t class_1461d94a0::vf19(void *a2)
{
    struct s_141f74880_32 *v1;
    void *v2;

    v1 = (struct s_141f74880_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141f74880_32 *)sub_14506c3d0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x172feb5a);
    if (v2 == NULL) {
        v1 = (struct s_141f74880_32 *)v2;
    } else {
        v1 = (struct s_141f74880_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x6e24e5b7);
        if (v1 != NULL) {
            if (this->f0x1c8_64 != 0) {
                *(uint128_t *)(((char *)(a2)) + 32) = *(uint128_t *)(((char *)(v2)) + 112);
                v1 = (struct s_141f74880_32 *)sub_1404a72c0(((struct s_14018e5b0_0 *)(v1)), *(uint64_u *)(this->f0x1c8_64 + 12), ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 824)), a2, 1);
            }
        }
    }
    return (uint64_t)v1;
}

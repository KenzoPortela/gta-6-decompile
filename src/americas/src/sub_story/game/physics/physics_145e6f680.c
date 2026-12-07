#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6f680.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t class_146336510__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_145e6f680_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_145e6f680_32 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (void *)a6;
    *(uint8_t *)v1 = 1;
    v2 = (struct s_145e6f680_32 *)a4->f0x18_64;
    if (v2->f0x30_8 == 2) {
        v2 = (struct s_145e6f680_32 *)sub_144eb3750(v2->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144e238f0(v2->f0x9c_32);
            v4 = (uint8_t)v3 ^ 1;
            *(uint8_t *)v1 = v4;
            v2 = (struct s_145e6f680_32 *)((v3 & 0xffffffffffffff00) | v4);
        }
    }
    return (uint64_t)v2;
}

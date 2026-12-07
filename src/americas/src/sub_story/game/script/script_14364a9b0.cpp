#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14364a9b0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/script/script_14364a960.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_146483790::vf4(void *a2, struct s_14364a9b0_2 *a3)
{
    uint32_t v1, v2, v5;
    struct s_14364a9b0_32 *v3;
    uint64_t v4;

    if (this->f0x28_16 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    if (this->f0x8_32 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = this->f0x18_32;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v3 = (struct s_14364a9b0_32 *)a3->f0x8_64;
    if (v3 == NULL || v3->f0x30_8 != 3) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v4 = sub_144e6ea40(v3->f0x9c_32);
    if (v4 != 0) {
        v5 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), (uint64_t)v2 | 0x300000000);
        if ((int32_t)v5 >= 0) {
            if (v5 >= this->f0x28_16) {
                v1 = 0;
                *(uint32_u *)a2 = v1;
                return a2;
            }
            v1 = *(uint32_u *)(this->f0x20_64 + ((uint64_t)v5 << 2));
            *(uint32_u *)a2 = v1;
            return a2;
        }
    }
    v1 = 0;
    *(uint32_u *)a2 = v1;
    return a2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203d370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14647c350::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14203d370_32 *v1;
    uint32_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6;
    uint8_t v8;
    bool v10;

    v1 = (struct s_14203d370_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14203d370_32 *)sub_144dd7540(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x14_32 | this->f0x10_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = 0;
    do {
        v4 = v3 >> 5;
        v5 = v4 << 2;
        if (!((*(uint32_u *)(((char *)((void *)this)) + v5 + 16) >> (v3 & 0x1f)) & 1)) goto continue_b5;
        v6 = (uint64_t)v1 + v5 + 16;
        v7 = *(uint32_u *)v6;
        v8 = this->f0x18_8;
        v9 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
        v10 = (v7 & v9) != 0;
        if ((uint8_t)v10 == v8) goto continue_b5;
        v11 = (-(uint32_t)v8 & v9) | (~v9 & v7);
        *(uint32_u *)v6 = v11;
        v4 = *(uint64_u *)(((char *)((void *)v1)) + 40) | *(uint64_u *)(((char *)((void *)v1)) + 24);
        if (v4 != 0) {
            v4 = ((fn_t)*(uint64_u *)(((char *)((void *)v1)) + 48))(((char *)((void *)v1)) + 24, v3, v11, v10);
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v3 != 49);
    return v4;
}

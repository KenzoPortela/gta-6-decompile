#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"

uint64_t class_1465fd4b0::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1405d1950_32 *v1;
    struct s_1405d1950_33 *v2;
    void *v3, *v4;
    uint32_t v5, v8, v11, v12;
    uint8_t v6;
    uint64_t v7, v9, v13, v14, v15;
    struct s_1405d1950_35 *v10;
    uint8_t local_41;

    v1 = (struct s_1405d1950_32 *)sub_144e6ea00(a2, this->f0x28_32);
    if (v1 == NULL) {
        return sub_1405d1710(((void *)(this->f0x10_64)), 0);
    }
    v2 = (struct s_1405d1950_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return sub_1405d1710(((void *)(this->f0x10_64)), 0);
    }
    v3 = (void *)v2->f0x1888_64;
    if (v3 == NULL) {
        return sub_1405d1710(((void *)(this->f0x10_64)), 0);
    }
    v4 = ((char *)(v3)) + 7600;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if ((int32_t)v5 >= (int32_t)sub_145211700(((struct class_1466d26b0 *)(v4)))) {
            v7 = sub_1405d1710(((void *)(this->f0x10_64)), v6 & 1);
            break;
        }
        v8 = *(uint32_u *)(((char *)(sub_1451c86c0(v4, v5))) + 104);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b11;
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_b11;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b11;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b11;
        v13 = v10->f0x0_64;
        if (v13 == 0) goto continue_b11;
        v14 = (uint32_t)v9 * v10->f0x8_32;
        local_41 = 0;
        v15 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v13 + v14)), a2, a3, ((uint64_t)(&local_41)));
        if ((uint8_t)v15 != 0) {
            v7 = (v15 & 0xffffffffffffff00) | local_41;
            break;
        }
        v6 = 1;
    continue_b11:
        v5 = v5 + 1;
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

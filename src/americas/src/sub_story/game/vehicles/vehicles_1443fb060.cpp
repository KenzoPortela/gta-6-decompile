#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443faff0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

uint64_t class_1465fd2d0::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1443fb060_32 *v1;
    uint8_t v2;
    uint64_t v3, v7, v8, v14, v16;
    struct s_1443fb060_33 *v4;
    uint16_t v5;
    void *v6;
    struct s_1443fb060_34 *v9;
    uint32_t v10, v12, v13, v15;
    struct s_1443fb060_35 *v11;
    uint8_t local_41;

    v1 = (struct s_1443fb060_32 *)sub_144e6ea00(a2, this->f0x28_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v4 = (struct s_1443fb060_33 *)sub_144efb210(v1->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v5 = v4->f0xf8_16;
    if (v5 == 0) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return v3;
    }
    v6 = (void *)v4->f0xf0_64;
    v7 = (uint32_t)v5 << 3;
    v8 = 0;
    v2 = 0;
    do {
        v9 = ((struct s_1406e5f20_0 *)(*(ptr_u *)(((char *)(v6)) + v8)));
        if (this->f0x2c_8 == 1) {
            if ((uint8_t)sub_1406e5f20(v9, 0, 0) == 0) goto continue_b11;
        }
        v10 = v9->f0x10_32;
        if (v10 == 0x1ffff) goto continue_b11;
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b11;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b11;
        v14 = v11->f0x0_64;
        v15 = v11->f0x8_32;
        local_41 = 0;
        v2 = (v2 | (v14 != 0)) & 1;
        if (v14 == 0) goto continue_b11;
        v16 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v14 + v15 * v12)), a2, a3, ((uint64_t)(&local_41)));
        if ((uint8_t)v16 != 0) {
            return (v16 & 0xffffffffffffff00) | local_41;
        }
    continue_b11:
        v8 = v8 + 8;
    } while (v7 != v8);
    v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
    return v3;
}

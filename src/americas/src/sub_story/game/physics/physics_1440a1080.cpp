#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a1080.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/physics/physics_1440a0d50.h"

int8_t class_1465a3670::vf4(struct s_140014650_34 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v11, v12, v13;
    double v8, v9, v14, v15;
    bool v10;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1400f5270_32 *)(a2))) == 0) {
        return 0;
    }
    v1 = this->f0x1c_32;
    v2 = a2->f0x1c_32 ^ v1;
    if ((v2 & 0x7fffffff) != 0) {
        return 0;
    }
    v3 = (uint64_t)v1 & 0x7fffffff;
    if (v3 == 0) {
        return 1;
    }
    v4 = this->f0x20_64;
    v5 = a2->f0x20_64;
    v6 = v4 == 1 ? 0 : v4 + (uint64_t)this + 32;
    v7 = v5 == 1 ? 0 : v5 + (uint64_t)a2 + 32;
    v8 = *(double_u *)v6;
    v9 = *(double_u *)v7;
    v10 = f64_unordered(v8, v9);
    if (f64_lessgreater(v8, v9) || v10) {
        return 0;
    }
    v11 = v3 - 1;
    v12 = 0;
    for (;;) {
        if (v11 == v12) {
            v12 = v3;
            break;
        }
        v13 = v12 << 3;
        v14 = *(double_u *)(v6 + v13 + 8);
        v12 = v12 + 1;
        v15 = *(double_u *)(v7 + v13 + 8);
        if (f64_lessgreater(v14, v15)) break;
        if (f64_unordered(v14, v15)) break;
    }
    return v12 >= v3;
}

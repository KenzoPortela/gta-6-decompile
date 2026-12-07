#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409c790.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"

int8_t sub_14409c790(struct s_14409c790_0 *a1, struct s_14409c790_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf4(((struct s_1400f5270_32 *)(a2))) == 0) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    v2 = a2->f0x1c_32 ^ v1;
    if ((v2 & 0x7fffffff) != 0) {
        return 0;
    }
    v3 = (uint64_t)v1 & 0x7fffffff;
    if (v3 == 0) {
        return 1;
    }
    v4 = a1->f0x20_64;
    v5 = a2->f0x20_64;
    v6 = v4 == 1 ? 0 : v4 + (uint64_t)a1 + 32;
    v7 = v5 == 1 ? 0 : v5 + (uint64_t)a2 + 32;
    if (*(uint64_u *)v6 != *(uint64_u *)v7) {
        return 0;
    }
    v8 = v3 - 1;
    v9 = 0;
    for (;;) {
        if (v8 == v9) {
            v10 = v3;
            break;
        }
        v10 = v9 + 1;
        v11 = v9 << 3;
        if (*(uint64_u *)(v6 + v11 + 8) != *(uint64_u *)(v7 + v11 + 8)) break;
        v9 = v10;
    }
    return v10 >= v3;
}

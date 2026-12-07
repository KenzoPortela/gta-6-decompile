#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140958df0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_14405b700.h"

uint64_t sub_140958df0(uint64_t a1, uint64_t a2, int64_t a3)
{
    struct s_140958df0_32 *v1;
    uint32_t v2, v9;
    uint16_t v3;
    struct s_140958df0_33 *v4, *v6;
    uint64_t v5, v7;
    void *v8;

    ((__regs_t (*)(FD_ANYARGS))sub_14405b7e0)(a1, a2, a3,   &v1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint16_u *)&g_149e2dbd0;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_149e2dbc8;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v2 ? v7 : ~v7 + v5;
        v6 = (struct s_140958df0_33 *)(v9 < v2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_32 == v2) {
        return v6->f0x8_64;
    }
    return 0;
}

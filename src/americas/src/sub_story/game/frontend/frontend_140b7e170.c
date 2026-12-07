#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1408ec540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"

int32_t sub_140b7e170(struct s_140b7e170_0 *a1, uint64_t a2)
{
    uint8_t v1;
    void *v2;
    struct s_140b7e170_32 *v3;
    uint64_t v4, v6, v7, v9;
    bool v5;
    struct s_140b7e170_33 *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 == 4 || v1 == 1) {
        v2 = (void *)a1->f0x20_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, &g_148fe3020)   != 0) {
            return 0;
        }
        v3 = *(ptr_u *)&g_14a9b33c0;
        v4 = a2 & v3->f0x10_64;
        v5 = v4 >= v3->f0x18_32;
        if (v5) {
            v6 = 0;
        } else {
            v6 = v4;
        }
        v7 = v3->f0x1c_32;
        v8 = (struct s_140b7e170_33 *)v3->f0x20_64;
        if ((uint8_t)sub_144dd7660(*(uint32_u *)((void *)v8 + v6 * v7 + 64), 7) != 0) {
            return 0;
        }
        if (v5) {
            if ((uint8_t)sub_144dd7660(v8->f0x40_32, 8) != 0) {
                return 0;
            }
            v4 = 0;
        } else if ((uint8_t)sub_144dd7660(*(uint32_u *)((void *)v8 + v4 * v7 + 64), 8) != 0) {
            return 0;
        }
        v9 = sub_144dd7660(*(uint32_u *)((void *)v8 + v4 * v7 + 64), 10);
        return ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
    }
    return 0;
}

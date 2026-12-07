#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144099d10.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"

int8_t class_1465a2ca0::vf4(struct s_140067900_33 *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1400f5270_32 *)(a2))) == 0) {
        return 0;
    }
    v1 = this->f0x20_16;
    if (v1 != a2->f0x20_16) {
        return 0;
    }
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)this->f0x18_64;
    v3 = (void *)a2->f0x18_64;
    if (*(uint8_t *)v2 != *(uint8_t *)v3) {
        return 0;
    }
    v4 = (uint64_t)v1 - 1;
    v5 = 0;
    for (;;) {
        if (v4 == v5) {
            v6 = v1;
            break;
        }
        v6 = v5 + 1;
        if (*(uint8_t *)(((char *)(v2)) + v5 + 1) != *(uint8_t *)(((char *)(v3)) + v5 + 1)) break;
        v5 = v6;
    }
    return v6 >= v1;
}

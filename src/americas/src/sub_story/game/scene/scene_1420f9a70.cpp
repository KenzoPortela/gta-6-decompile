#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420f9a70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c8b50.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

int8_t class_14662d490::vf24()
{
    uint64_t v1, v3;
    struct s_1420f9a70_32 *v2;

    if (this->f0x44d_8 != 1 || this->f0x44f_8 != 0) {
        return 0;
    }
    v1 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
    v2 = ((struct s_1420f9a70_32 *)(*(ptr_u *)&g_14ab5cdf8));
    if (v1 != v2->f0xf90_64) {
        if (v1 == v2->f0xf98_64 || this->f0x3fc_32 != 0) {
            return 0;
        }
        v3 = sub_145123570(((struct class_1465fb480 *)(this->f0x40_64)), ((uint64_t)v2 & 0xffffffffffffff00) | 1);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}

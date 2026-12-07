#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144666540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1438bdf00.h"
#include "americas/src/sub_story/game/physics/physics_143bb5b00.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int32_t class_1465304f0::class_14665cbc0__vf1_off256(struct s_140003340_34 *a2)
{
    int32_t v1, v3, v5;
    struct s_144666540_32 *v2;
    void *v4;

    if (a2->f0x10_32 != 176) {
        return 7;
    }
    v1 = this->f0x134_32;
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
    v3 = (v1 > 1000 ? v1 : 1000) - 1000;
    if (v2 == NULL) {
        v4 = (void *)&g_149e3f610;
    } else if ((uint8_t)sub_144e72530(v2->f0x9c_32) == 0) {
        v4 = (void *)&g_149e3f610;
    } else {
        v4 = (void *)&g_149e3f614;
    }
    v5 = f32_to_i32_trunc(*(float_u *)v4 * 1000.0f);
    sub_143bb5b00(((struct s_140003340_34 *)(((char *)((void *)this)) + 288)), (uint32_t)(v3 < v5 ? v3 : v5));
    this->f0x120_8 = this->f0x120_8 | 2;
    return 7;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144379f80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14183b920.h"
#include "americas/src/sub_story/game/animation/animation_1418efdd0.h"
#include "americas/src/sub_story/game/network/network_141918240.h"

void class_1465e5ec0::vf8(uint64_t a2, struct s_14183b920_2 *a3, struct s_140003fc0_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_144379f80_32 *v4;
    void *v5;
    uint8_t local_9;

    v1 = a7;
    v2 = a8;
    v3 = a5;
    local_9 = *(uint8_t *)a6;
    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)this))->vf8(a2, a3, a4, v3, ((uint64_t)(&local_9)), v1, v2);
    v4 = (struct s_144379f80_32 *)this->f0x2080_64;
    if (v4 != NULL && this->f0x77e0_64 != 0) {
        v5 = *(ptr_u *)v4->f0x3b30_64;
        if (*(uint8_t *)(((char *)(v5)) + 122) != 255 || *(uint8_t *)(((char *)(v5)) + 124) != 255) {
            sub_1419182d0(((struct s_1418efe30_0 *)(((char *)((void *)this)) + 8288))); return;
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14437a020.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140188af0.h"
#include "americas/src/sub_story/game/animation/animation_1418efdd0.h"

void class_1465e5ec0::vf9()
{
    struct s_14437a020_32 *v1;
    void *v2;

    v1 = (struct s_14437a020_32 *)this->f0x2080_64;
    if (v1 != NULL && this->f0x77e0_64 != 0) {
        v2 = *(ptr_u *)v1->f0x3b30_64;
        if (*(uint8_t *)(((char *)(v2)) + 122) != 255 || *(uint8_t *)(((char *)(v2)) + 124) != 255) {
            sub_1418efe30(((struct s_1418efe30_0 *)(((char *)((void *)this)) + 8288)));
        }
    }
    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)this))->vf9(); return;
}

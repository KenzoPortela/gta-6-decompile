#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a2d40.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"

int8_t class_146677b00::vf2()
{
    void *v1;
    struct s_1455a2d40_32 *v2, *v3;

    if (this->f0x48_64 != 0) {
        v1 = (void *)this->f0x40_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = NULL;
        } else {
            v2 = ((struct s_140003a10_33 *)(*(ptr_u *)v1));
        }
        if (__builtin_expect(!!((uint64_t)v2 != this->f0x58_64), 0)) {
            this->vt->vf13(this);
        }
    }
    if (__builtin_expect(!!(this->f0x61_8 == 0), 0)) {
        v3 = (struct s_1455a2d40_32 *)this->vt->vf10(this, 0);
        if (v3 != NULL) {
            v3->f0x8_8 = v3->f0x8_8 | 0x20;
        }
    }
    return 1;
}

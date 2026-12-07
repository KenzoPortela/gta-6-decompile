#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455b2640.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1455183b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457bdfd0.h"

void *class_1462fd480::vf39()
{
    struct s_1455b2640_33 *v1;
    uint64_t v2, v4;
    void *v3;

    v1 = ((struct s_140095400_0 *)(*(ptr_u *)(this->f0x8_64 + 16)));
    v2 = *(uint64_u *)(v1->f0x0_64 + 312);
    if (v2 != (uint64_t)class_1462fc810__vf39) {
        return ((void *)(((fn_t)v2)(v1, class_1462fc810__vf39)));
    }
    v3 = (void *)v1->f0x8_64;
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 312);
    if (v4 != (uint64_t)class_1462fcaa0__vf39) {
        return ((void *)(((fn_t)v4)(v3)));
    }
    return v3;
}

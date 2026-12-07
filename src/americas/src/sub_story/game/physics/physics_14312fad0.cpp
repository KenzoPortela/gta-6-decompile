#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14312fad0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/task/ai_14312f770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fb30.h"
#include "americas/src/sub_story/game/physics/physics_144895850.h"

struct s_140005a50_0 *class_1463ce500::vf17(struct s_140005a50_0 *a2)
{
    struct s_144895850_0 *v1;
    struct s_14312fad0_32 *v2;
    uint64_t local_20;

    sub_14312fb30(((struct s_14312f840_33 *)(this->f0x8_64)), ((struct s_14312f840_32 *)(this->f0x18_64)), &local_20);
    v1 = (struct s_144895850_0 *)local_20;
    if (v1 == NULL) {
        v2 = (struct s_14312fad0_32 *)this->f0x8_64;
        if (v2->f0x30_8 != 1) {
            ((struct class_1463cdf90 *)((struct class_1463cdf90 *)this))->vf17(a2);
        } else {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v2)) + 16);
        }
    } else {
        sub_144895850(v1, a2);
    }
    return a2;
}

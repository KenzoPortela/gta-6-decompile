#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14371b870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/audio/audio_14371b800.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f6950::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371b870_32 *v1;
    struct s_14371b870_33 *v2;
    struct s_14371b870_34 *v3;
    struct s_1404a2380_0 *v4;

    v1 = (struct s_14371b870_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14371b870_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14371b870_34 *)v2->f0x898_64;
        if (((v3 != NULL) & (v2->f0x10_8 >> 5)) == 1) {
            v4 = (struct s_1404a2380_0 *)this->f0x10_64;
            if (v4 != NULL) {
                return sub_1404a2380(v4, *(uint64_u *)(v3->f0x20_64 + 96), 0);
            }
        }
    }
    return 0;
}

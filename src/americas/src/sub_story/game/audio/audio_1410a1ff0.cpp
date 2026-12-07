#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410a1ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_141244dc0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f3050::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1410a1ff0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_14;

    v1 = (struct s_1410a1ff0_32 *)sub_1410a2050(a2, this->f0x10_32);
    if (v1 != NULL) {
        sub_141244dc0(&local_14, v1->f0x9c_32, this->f0x14_32);
        v2 = local_14;
        if (v2 != 0) {
            v3 = this->f0x18_32;
            return (v2 == v3) | (v3 == 0);
        }
    }
    return 0;
}

void *sub_1410a2050(struct s_14004dc20_0 *a1, int32_t a2)
{
    struct s_1410a2050_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1410a2050_32 *)sub_144e6ea20(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x30_8;
    if (v2 == 2) {
        return (void *)v1;
    }
    if (v2 == 3) {
        v3 = v1->f0x9c_32;
        v1 = (struct s_1410a2050_32 *)sub_144e58940(v3);
        if (v1 == NULL || v1->f0x30_8 != 2) {
            return ((void *)(sub_144dd7510(v3)));
        }
        return (void *)v1;
    }
    return NULL;
}

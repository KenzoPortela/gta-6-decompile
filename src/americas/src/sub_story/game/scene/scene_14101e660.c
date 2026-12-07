#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14101e660.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

uint64_t sub_14101e660(struct s_14101e660_0 *a1, void *a2, struct s_14101e660_2 *a3)
{
    void *v1;
    v256_t v2, v4;
    uint32_t v3;

    v1 = (void *)a1 + 48;
    if (v1 != a3) {
        sub_140a410b0(v1, a3->f0x0_64);
        sub_140872980((void *)a1 + 56, a3->f0x8_64);
    }
    v2 = *(v256_u *)((void *)a3 + 16);
    *(v256_u *)((void *)a1 + 80) = *(v256_u *)((void *)a3 + 32);
    *(v256_u *)((void *)a1 + 64) = v2;
    sub_144fdafd0((void *)a1 + 112, (void *)a3 + 64);
    v3 = a3->f0x5b_32;
    a1->f0x88_32 = a3->f0x58_32;
    a1->f0x8b_32 = v3;
    v4 = *(v256_u *)((void *)a3 + 107);
    *(v256_u *)((void *)a1 + 144) = *(v256_u *)((void *)a3 + 96);
    *(v256_u *)((void *)a1 + 155) = v4;
    return sub_14012ae30((void *)a1 + 192, a2 + 1664);
}

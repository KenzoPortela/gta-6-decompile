#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"

uint64_t sub_144fde390(struct s_144fde660_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_144fde3f0(a1);
    if ((uint8_t)v1 == 0) {
        v2 = *(v256_u *)a1;
        *(v256_u *)(a2 + 16) = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)a2 = v2;
    } else {
        v1 = sub_144fde440(a1, a2, a3);
        *(uint64_u *)(a2 + 32) = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 40) = 0x3f8000003f800000;
    }
    return v1;
}

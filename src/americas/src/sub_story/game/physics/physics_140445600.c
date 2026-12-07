#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/camera/camera_140445650.h"

void *sub_140445600(void *a1)
{
    uint128_t v1;
    void *v2;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_10 = v1;
        *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
        v2 = (void *)sub_140445650(local_10);
    }
    return v2;
}

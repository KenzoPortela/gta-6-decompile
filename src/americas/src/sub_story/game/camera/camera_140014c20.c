#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"

int8_t sub_140014c20(struct s_140014c20_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1401b5d90(a1);
    if ((uint8_t)v1 == 0) {
        v2 = a3;
    } else {
        v2 = a1->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return v1;
}

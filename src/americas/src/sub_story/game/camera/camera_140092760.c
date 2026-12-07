#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"

int8_t sub_140092760(struct s_140092760_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1401b5d90(a1);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a2 = a1->f0x8_32;
    }
    return v1;
}

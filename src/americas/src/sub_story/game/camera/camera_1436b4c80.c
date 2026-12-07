#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int32_t class_1464afea0__vf50(uint64_t a1, void *a2)
{
    struct s_1436b4c80_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a2;
    if ((uint8_t)sub_144eb1320(v1->f0x9c_32) == 0) {
        v2 = 325;
    } else {
        v2 = (uint8_t)sub_145268800(v1) != 0 ? (uint32_t)56 : 1;
    }
    return v2;
}

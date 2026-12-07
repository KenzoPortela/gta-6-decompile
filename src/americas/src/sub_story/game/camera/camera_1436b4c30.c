#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b4c30.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int32_t class_1464afea0__vf48(uint64_t a1, void *a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v3;

    if (a3 == 56) {
        v1 = (uint8_t)sub_145268800(*(uint64_u *)a2) == 0;
        v2 = 1;
        v3 = 56;
    } else {
        if (a3 != 325) {
            return 1;
        }
        v1 = (uint8_t)sub_144eb1320(*(uint32_u *)(*(uint64_u *)a2 + 156)) == 0;
        v2 = 325;
        v3 = 1;
    }
    return v1 ? v2 : v3;
}

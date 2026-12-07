#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8170.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ce520.h"

int8_t sub_1432e8170(uint32_t a1)
{
    struct s_1432e8170_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1432e8170_32 *)sub_1432ce520(&g_14a4a02f0, a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        v2 = v3 == 1;
    }
    return v2;
}

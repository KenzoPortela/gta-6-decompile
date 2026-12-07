#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141bcd570.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"

int32_t sub_141bcd570(void)
{
    struct s_141bcd570_32 *v1;
    uint32_t v2, v4;
    struct s_141bcd570_33 *v3;

    v1 = *(ptr_u *)&g_14a9f72c8;
    v2 = 0;
    for (; v1 != NULL; v1 = v1->f0x8_64) {
        v3 = (struct s_141bcd570_33 *)v1->f0x0_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3->f0x14_32;
            v2 = v4 > v2 ? v4 : v2;
        }
    }
    return v2;
}

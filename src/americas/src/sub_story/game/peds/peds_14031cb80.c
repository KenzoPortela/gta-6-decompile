#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14031cb80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t sub_14031cb80(void *a1)
{
    struct s_14031cb80_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)a1;
    v2 = sub_144fbbe70(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
    } else {
        v3 = v1->f0x30_8 == 2;
    }
    return v3;
}

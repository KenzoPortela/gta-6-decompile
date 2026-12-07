#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebd580.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"

void sub_145ebd580(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_145ebd580_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1->f0x344_32 > a1) {
        v2 = v1->f0x348_64 + ((uint64_t)a1 << 3);
        if (__builtin_expect(!!(*(uint64_u *)v2 == 0), 1)) {
            *(uint64_u *)v2 = a3 | ((uint64_t)*(uint32_u *)a2 << 8);
        }
    }
    return;
}

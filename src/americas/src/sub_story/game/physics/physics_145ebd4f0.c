#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebd4f0.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"

int8_t sub_145ebd4f0(uint32_t a1)
{
    struct s_145ebd4f0_32 *v1;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1->f0x344_32 <= a1) {
        return 0;
    }
    return *(uint64_u *)(v1->f0x348_64 + ((uint64_t)a1 << 3)) != 0;
}

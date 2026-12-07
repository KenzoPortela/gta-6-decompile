#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e57560.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

uint64_t sub_145e57560(struct s_145e57560_0 *a1, struct s_14503e5b0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = a1->f0x0_64 + ((uint64_t)a1->f0x10_32 << 3) + 6;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x8800;
    v3 = (void *)a1->f0x8_64;
    v2 = a1->f0x18_32;
    a1->f0x18_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)v2 << 3)) = a2;
    return ((uint64_t (*)(FD_ANYARGS))sub_14503e5b0)(a2);
}

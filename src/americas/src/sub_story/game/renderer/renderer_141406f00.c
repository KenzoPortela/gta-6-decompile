#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141406f00.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/physics/physics_143dfde10.h"
#include "americas/src/sub_story/game/physics/physics_145517fb0.h"

int32_t sub_141406f00(struct s_141406f00_0 *a1)
{
    struct s_141406f00_32 *v1;
    int64_t v2;

    v1 = (struct s_141406f00_32 *)a1->f0x0_64;
    v2 = sub_141406f30(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

int32_t sub_141406f30(struct s_141406f30_0 *a1, void *a2)
{
    struct s_141406f30_32 *v1;

    v1 = (struct s_141406f30_32 *)a1->f0x20_64;
    if ((v1->f0x6c_8 & 0x1c) == 0) {
        return sub_143dfde10(a1, a2);
    }
    if ((uint64_t)v1 != *(uint64_u *)a2) {
        return 0xffffffff;
    }
    return sub_145517fb0(a1, a2 + 8);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14178c0a0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/renderer/renderer_141406f00.h"
#include "americas/src/sub_story/game/physics/physics_143dfde10.h"
#include "americas/src/sub_story/game/physics/physics_145517fb0.h"

void *sub_14178c0a0(struct s_14178c0a0_0 *a1)
{
    void *v1;

    sub_14178c0d0(a1);
    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 != -1;
    return v1;
}

int32_t sub_14178c0d0(struct s_14178c0d0_0 *a1)
{
    struct s_14178c0d0_32 *v1;
    struct s_14178c0d0_33 *v2;
    struct s_14178c0d0_34 *v3;
    uint64_t v4;

    v1 = (struct s_14178c0d0_32 *)a1->f0x0_64;
    v2 = (struct s_14178c0d0_33 *)v1->f0x0_64;
    v3 = (struct s_14178c0d0_34 *)v2->f0x20_64;
    a1->f0x14_32 = 1;
    if ((v3->f0x6c_8 & 0x1c) == 0) {
        v4 = sub_143dfde10(v2, v1->f0x8_64);
    } else {
        v4 = sub_145517fb0(v2, (void *)v1 + 8);
    }
    *(uint32_u *)a1->f0x8_64 = v4;
    return v4;
}

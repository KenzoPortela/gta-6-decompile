#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d6ac80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void *sub_144d6ac80(struct s_144d6ac80_0 *a1, void *a2)
{
    struct s_144d6ac80_32 *v1, *v3;
    struct s_144d6ac80_33 *v2;
    uint32_t v4, v7;
    struct s_144d6ac80_34 *v5, *v6;

    ((struct class_14673d360 *)((struct class_14673d360 *)a1))->vf27(a2);
    v1 = (struct s_144d6ac80_32 *)a1->f0x60_64;
    v2 = ((struct s_144d6ac80_0 *)(*(ptr_u *)a2));
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v3 = (struct s_144d6ac80_32 *)v2->f0x60_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    v2->f0x60_64 = (uint64_t)v1;
    v5 = (struct s_144d6ac80_34 *)a1->f0x68_64;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = (struct s_144d6ac80_34 *)v2->f0x68_64;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    v2->f0x68_64 = (uint64_t)v5;
    return a2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/physics/physics_1400c3da0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/physics/physics_144f5c240.h"

void sub_1400c3d00(struct s_1400c3d00_0 *a1)
{
    uint64_t v1;
    struct s_1400c3d00_32 *v2;
    uint8_t v3;
    void *v4;

    v1 = a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 1) << 4);
    sub_1400c3e00(((struct s_1400c3e00_0 *)(*(uint64_u *)v1)), *(uint32_u *)(v1 + 8));
    sub_1400c3da0(((struct s_1400c3d00_32 *)(a1->f0x90_64)));
    v2 = (struct s_1400c3d00_32 *)a1->f0x90_64;
    v3 = (v2->f0x22e_8 & 0x10) >> 4;
    v4 = (void *)((struct class_146636ac0 *)((struct class_146636ac0 *)v2))->vf24();
    VCALL(v2, 10)(v2, v4, 0, 0, 0, v3, 0x3f800000, 0x3f800000);
    sub_144f5cd20(((struct s_1400c3d00_32 *)(a1->f0x90_64)));
    sub_144f5cdc0(((struct s_1400c3d00_32 *)(a1->f0x90_64))); return;
}

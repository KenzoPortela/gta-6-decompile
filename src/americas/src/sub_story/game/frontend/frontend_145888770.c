#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145888770.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/frontend/frontend_141b934d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b935d0.h"
#include "americas/src/sub_story/game/audio/audio_141b93640.h"

int32_t sub_145888770(struct s_145888770_0 *a1, struct s_141b93640_1 *a2)
{
    struct s_145888770_32 *v1;
    uint64_t v2;
    struct s_145888770_33 *v3;

    v1 = (struct s_145888770_32 *)a1->f0x18_64;
    v2 = sub_141b93640((void *)a1 + 80, a2, v1->f0x38_64, v1->f0x18_64);
    if ((uint8_t)v2 != 0) {
        v3 = (struct s_145888770_33 *)a1->f0x38_64;
        v3->f0xd0_32 = a1->f0x350_16;
        sub_1458887c0(v3, (void *)a1 + 720);
    }
    return v2;
}

void sub_1458887c0(struct s_1458887c0_0 *a1, struct s_1458887c0_1 *a2)
{
    a1->f0x50_64 = a2->f0x0_64;
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)((void *)a2 + 16);
    a1->f0x78_32 = a2->f0x28_32;
    a1->f0x70_64 = a2->f0x20_64;
    sub_141b934d0((void *)a1 + 128, a2->f0x48_16, a2->f0x30_32, a2->f0x40_64, a2->f0x38_64, a2->f0x4c_32, 0);
    sub_141b935d0(a1, a1->f0xe8_32, 1); return;
}

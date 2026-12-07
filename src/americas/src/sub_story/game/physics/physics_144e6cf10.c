#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"

uint64_t class_1466d0cb0__vf10(uint64_t a1, struct s_144e6cf10_1 *a2, uint8_t a3)
{
    struct s_144e6cf10_32 *v1;
    struct s_144e6cf90_0 *v2, *v3;
    struct s_144e6cf90_0 *v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14a943760;
    v2 = (struct s_144e6cf90_0 *)v1->f0x29550_64;
    a2->f0x0_64 = *(uint64_u *)(*(uint64_u *)((void *)v2 + ((uint64_t)(uint32_t)sub_144e6cf90(v2) << 3)) + 40);
    v3 = (struct s_144e6cf90_0 *)v1->f0x29550_64;
    a2->f0x8_64 = *(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3) + 64);
    v4 = *(ptr_u *)(v1->f0x29558_64 + ((uint64_t)a3 << 3));
    v5 = *(uint64_u *)(*(uint64_u *)((void *)v4 + ((uint64_t)(uint32_t)sub_144e6cf90(v4) << 3)) + 40);
    a2->f0x10_64 = v5;
    return v5;
}

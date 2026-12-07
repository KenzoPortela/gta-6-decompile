#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145937370.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_141c541f0.h"
#include "americas/src/sub_story/game/peds/peds_1430c0ff0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int8_t sub_145937370(struct s_145937380_0 *a1, struct s_145937370_1 *a2)
{
    return sub_145937380(a1, a2->f0x8_64);
}

int8_t sub_145937380(struct s_145937380_0 *a1, struct s_144d9e2f0_0 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint64_t v8, v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)a1->f0xb50_64;
    *(uint8_t *)(v1 + (~*(uint32_u *)v1 & 1) * 320 + 16) = 1;
    sub_141c541f0(a1, &local_24, a2, 0x8f32941);
    v2 = (void *)a1->f0xb50_64;
    v3 = v2 + (~*(uint32_u *)v2 & 1) * 320;
    *(uint32_u *)(*(uint8_t *)(v3 + 16) == 0 ? 0 : (uint64_t)v3 + 24) = local_24;
    sub_1403c60d0(&local_28, a2, 0xb0cbaa13);
    v4 = (void *)a1->f0xb50_64;
    v5 = v4 + (~*(uint32_u *)v4 & 1) * 320;
    *(uint32_u *)((*(uint8_t *)(v5 + 16) == 0 ? 0 : (uint64_t)v5 + 24) + 4) = local_28;
    v6 = (void *)a1->f0xb50_64;
    v7 = v6 + (~*(uint32_u *)v6 & 1) * 320;
    v8 = *(uint8_t *)(v7 + 16) == 0 ? 0 : (uint64_t)v7 + 24;
    *(ptr_u *)(v8 + 8) = a2;
    v9 = ((int8_t (*)(FD_ANYARGS))sub_1403c67d0)(a2, 0xe6bf9f60, 19);
    *(uint8_t *)(v8 + 16) = v9;
    return v9;
}

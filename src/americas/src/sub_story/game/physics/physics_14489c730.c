#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489c730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"

void sub_14489c730(struct s_14489c730_0 *a1, struct s_14489c730_1 *a2, void *a3, void *a4)
{
    struct s_14489c730_32 *v1;
    uint64_t v2, v5;
    struct s_14489c730_34 *v3;
    struct s_14489c730_35 *v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14489c730_32 *)a2->f0x20_64;
    v2 = *(uint64_u *)(v1->f0x70_64 + 24);
    *(uint128_t *)a1 = *(uint128_t *)((void *)v1 + 96);
    v3 = (struct s_14489c730_34 *)a2->f0x0_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14489c730_35 *)v3->f0x20_64;
    }
    a1->f0x10_64 = (uint64_t)v4;
    if ((v4->f0x26e_8 & 2) == 0) {
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | 255;
    } else {
        v5 = sub_145022fb0(v4, v2);
    }
    a1->f0x18_8 = v5;
    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a3;
    sub_1409b98a0((void *)a1 + 32, a2, v1->f0x70_64, &local_48, &local_38, 0);
    return;
}

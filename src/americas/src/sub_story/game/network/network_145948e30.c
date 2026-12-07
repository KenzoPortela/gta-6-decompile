#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145948e30.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/physics/physics_141c71250.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_145948e30(uint32_t a1, void *a2, void *a3)
{
    struct s_140871cb0_0 *v1;
    uint8_t local_38[32];

    v1 = (struct s_140871cb0_0 *)sub_144fdf400(a1);
    *(v256_u *)local_38 = *(v256_u *)a3;
    sub_145948e70(v1, a2, local_38);
    return;
}

void sub_145948e70(struct s_140871cb0_0 *a1, uint64_t a2, void *a3)
{
    struct s_145948e70_32 *v1;
    uint8_t local_48[32];

    v1 = (struct s_145948e70_32 *)sub_141c71250();
    sub_1408718a0(v1, a2);
    *(v256_u *)local_48 = *(v256_u *)a3;
    sub_145948ed0(v1, local_48);
    v1->f0x8_16 = 257;
    sub_140871cb0(a1, v1); return;
}

void sub_145948ed0(struct s_145948ed0_0 *a1, struct s_145948ed0_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x70_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 31) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x0_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a2->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            *(uint128_u *)&a1->f0x60_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 31) & 0xfffffffffffffff0) = v3;
            a1->f0x60_64 = (uint64_t)sub_14095eb60;
            a1->f0x68_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x70_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, v2);
        a1->f0x60_64 = a2->f0x8_64;
        a1->f0x70_64 = a2->f0x18_64;
        a1->f0x68_64 = a2->f0x10_64;
    }
    return;
}

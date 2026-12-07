#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582a7f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac75c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7650.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

uint64_t sub_14582a7f0(struct s_14582a7f0_0 *a1, uint64_t a2, struct s_14582a7f0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465435d0 *)((struct class_1465435d0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_14582a840(struct s_14582a840_0 *a1, uint64_t a2)
{
    sub_14582a880(a1->f0x4_32, ((struct s_14582a880_1 *)(a1->f0x8_64)), a2); return;
}

uint64_t class_1465435d0::vf1()
{
    sub_141ac7570(this);
    return this->sub_141ac7650();
}

void sub_14582a880(int32_t a1, struct s_14582a880_1 *a2, uint64_t a3)
{
    struct s_14582a880_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14582a880_33 *v3;
    uint32_t v4;

    if (a1 >= 182) {
        v1 = (struct s_14582a880_32 *)a2->f0x5a8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab050));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

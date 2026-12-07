#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141091050.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017dc30.h"
#include "americas/src/sub_story/game/scene/scene_140a827b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141091050(struct class_14667b360 *a1, uint16_t a2)
{
    struct s_14017dc30_0 *v1;

    if ((uint8_t)sub_140a828e0(a2) == 0) {
        return;
    }
    v1 = (struct s_14017dc30_0 *)sub_144f97130(112);
    sub_14017dc30(v1);
    a1->f0xa0_64 = (uint64_t)v1;
    sub_1410910b0(v1, a2, a2, 1); return;
}

void sub_1410910b0(struct s_1410910b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    v1 = (uint32_t)sub_140a828f0(a2, a3, a4);
    a1->f0x5c_32 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 4;
    v3 = sub_144f97130(v1 > -1 ? v2 : 0xffffffffffffffff);
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            *(uint8_t *)(v5 + 14) = 0;
            *(uint16_u *)(v5 + 12) = 1;
            v4 = v4 + 16;
        } while (v2 != v4);
    }
    a1->f0x50_64 = v3;
    return;
}

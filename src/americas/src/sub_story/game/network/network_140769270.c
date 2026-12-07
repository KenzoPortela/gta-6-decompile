#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140769270.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

void sub_140769270(struct s_140769270_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x4_32 >= a2 || a1->f0x0_32 >= a2), 0)) {
        v1 = (void *)a1->f0x8_64;
    } else {
        v1 = (void *)sub_1452d88f0((uint64_t)a2 << 2);
        v2 = a1->f0x4_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 2);
        }
        sub_144f5d9a0(a1->f0x8_64);
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = a2;
    }
    a1->f0x4_32 = a2;
    sub_1407692e0(a2, v1); return;
}

void sub_1407692e0(uint32_t a1, void *a2)
{
    if (a1 == 0) {
        return;
    }
    memset(a2, 0, (uint64_t)a1 << 2); return;
}

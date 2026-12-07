#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fea70.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/scene/scene_1451f78a0.h"

int32_t sub_1420fea70(struct s_1420fea70_0 *a1)
{
    uint64_t rbx;
    int32_t v1, v2;
    uint64_t v3;
    uint32_t v4;
    void *v5;
    int8_t v6;

    a1->f0x29_8 = 0;
    v1 = a1->f0x4c_32;
    v2 = a1->f0x50_32;
    if (__builtin_expect(!!(v2 <= v1), 0)) {
        sub_1407d5f90(a1);
        v3 = a1->f0x4c_32;
        v4 = a1->f0x50_32;
    } else {
        v3 = (uint32_t)v1;
        v4 = v2;
    }
    v5 = (void *)a1->f0x60_64;
    a1->f0x4c_32 = v3 + 1;
    v6 = *(uint8_t *)(v5 + (uint32_t)v3);
    sub_1451f78a0(a1, (uint32_t)v3 + a1->f0x54_32 - v4);
    return (rbx & 0xffffffffffffff00) | (v6 >> 7);
}

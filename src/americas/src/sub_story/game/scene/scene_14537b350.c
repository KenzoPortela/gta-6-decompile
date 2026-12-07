#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537b350.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"

void sub_14537b350(uint64_t a1)
{
    sub_14537b380(*(uint64_u *)&g_14a95dee0 + 40, a1); return;
}

uint64_t sub_14537b370(void)
{
    return *(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 88);
}

void sub_14537b380(struct s_14537b380_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1466e2290__vf12), 0)) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = a1->f0x30_64 + a1->f0x28_64 - a1->f0x38_64;
    }
    sub_14537b3d0(a1, v2);
    a1->f0x30_64 = a2;
    return;
}

void sub_14537b3d0(void *a1, uint64_t a2)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;

    v1 = ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20c34) << 4) + (uint64_t)a1;
    v2 = (void *)(v1 + 88);
    v3 = *(uint64_u *)v2;
    v4 = (void *)(v1 + 80);
    v5 = *(uint64_u *)v4;
    *(uint64_u *)v2 = a2 > v3 ? a2 : v3;
    *(uint64_u *)v4 = a2 > v5 ? a2 : v5;
    return;
}

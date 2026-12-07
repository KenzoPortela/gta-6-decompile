#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5e920.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/scene/scene_142e5afb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e5e920(struct s_142e5e920_0 *a1)
{
    uint64_t v1, v5, v6;
    struct s_142e5e920_32 *v2;
    uint16_t v3;
    void *v4;

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    v2 = (struct s_142e5e920_32 *)a1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x12_16;
    if (v3 == 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24); return;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint64_t)((uint32_t)v3 << 4) * 3;
    v6 = 0;
    do {
        sub_142e5afb0(*(uint64_u *)(v4 + v6 + 40));
        v6 = v6 + 48;
    } while (v5 != v6);
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24); return;
}

struct class_14659e650 *sub_142e5e9a0(void)
{
    return *(ptr_u *)&g_146a3a3c8;
}

void *sub_142e5e9b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_142e5ea00(v1);
    }
    return v1;
}

void sub_142e5e9e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5ea00(a2); return;
}

void sub_142e5e9f0(uint64_t a1, struct s_142e5e920_0 *a2)
{
    sub_142e5e920(a2); return;
}

void *sub_142e5ea00(void *a1)
{
    *(uint64_u *)a1 = 0;
    *(v256_u *)(a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 40) = v256(0, 0, 0, 0);
    return a1;
}

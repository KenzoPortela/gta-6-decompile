#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1442af840.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1442af840(struct s_1442af840_0 *a1)
{
    void *v1;
    struct s_1442af890_0 *v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1442af890_0 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    sub_1442af890(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72); return;
}

void sub_1442af890(struct s_1442af890_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x30_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x38_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}

struct class_14659e650 *sub_1442af8f0(void)
{
    return *(ptr_u *)&g_146cd7a50;
}

void sub_1442af900(uint64_t a1, struct s_1442af840_0 *a2)
{
    sub_1442af840(a2); return;
}

struct class_14659e650 *sub_1442af910(void)
{
    return *(ptr_u *)&g_146cd7940;
}

struct s_1442af970_0 *sub_1442af920(void)
{
    struct s_1442af970_0 *v1;

    v1 = (struct s_1442af970_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_1442af970(v1);
    }
    return v1;
}

void sub_1442af950(uint64_t a1, struct s_1442af970_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1442af970(a2); return;
}

void sub_1442af960(uint64_t a1, struct s_1442af890_0 *a2)
{
    sub_1442af890(a2); return;
}

struct s_1442af970_0 *sub_1442af970(struct s_1442af970_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    *(uint64_u *)((void *)a1 + 20) = 0;
    *(uint64_u *)((void *)a1 + 28) = 0x3dcccccd3dcccccd;
    a1->f0x40_32 = 0;
    a1->f0x24_64 = 0x3e8000003e8;
    *(uint128_u *)((void *)a1 + 48) = 0;
    return a1;
}

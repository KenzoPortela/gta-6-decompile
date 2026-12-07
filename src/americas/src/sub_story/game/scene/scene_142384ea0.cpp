#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142384ea0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cd030 *sub_142384ea0(void)
{
    struct class_1461cd030 *v1;

    v1 = (struct class_1461cd030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
        v1->vt = ((struct class_1461cd030_vtbl *)((void *)&g_1461cd030));
        v1->f0x8_64 = (uint64_t)&g_1461ccfe0;
        v1->f0x60_64 = (uint64_t)&g_1461cd010;
    }
    return v1;
}

void sub_142384f10(uint64_t a1, struct class_1461cd030 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
        a2->vt = ((struct class_1461cd030_vtbl *)((void *)&g_1461cd030));
        a2->f0x8_64 = (uint64_t)&g_1461ccfe0;
        a2->f0x60_64 = (uint64_t)&g_1461cd010;
    }
    return;
}

uint64_t sub_142384f60(uint64_t a1, struct class_1461cca80 *a2)
{
    return ((uint64_t)(((struct class_1461cca80 *)(a2))->dtor()));
}

struct class_1461cca80 *sub_142384f70(void *a1, uint32_t a2)
{
    struct class_1461cca80 *v1;

    v1 = ((struct class_1461cca80 *)(((char *)(a1)) - 96));
    ((struct class_1461cca80 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_1461cca80 *sub_142384fb0(void *a1, uint32_t a2)
{
    struct class_1461cca80 *v1;

    v1 = ((struct class_1461cca80 *)(((char *)(a1)) - 8));
    ((struct class_1461cca80 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_1461cca80 *sub_142384ff0(struct class_1461cca80 *a1, uint32_t a2)
{
    ((struct class_1461cca80 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 136);
    }
    return a1;
}

void *class_1461cd030__vf10(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x95d0dec3;
    return a2;
}

struct class_1461ccf80 *sub_142385030(void)
{
    struct class_1461ccf80 *v1;

    v1 = (struct class_1461ccf80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
        v1->vt = ((struct class_1461ccf80_vtbl *)((void *)&g_1461ccf80));
        v1->f0x8_64 = (uint64_t)&g_1461ccfe0;
        v1->f0x60_64 = (uint64_t)&g_1461cd010;
    }
    return v1;
}

void sub_1423850a0(uint64_t a1, struct class_1461ccf80 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
        a2->vt = ((struct class_1461ccf80_vtbl *)((void *)&g_1461ccf80));
        a2->f0x8_64 = (uint64_t)&g_1461ccfe0;
        a2->f0x60_64 = (uint64_t)&g_1461cd010;
    }
    return;
}

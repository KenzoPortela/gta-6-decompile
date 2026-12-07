#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422f2d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8b0.h"
#include "americas/src/sub_story/game/peds/peds_1414c5020.h"
#include "americas/src/sub_story/game/peds/peds_1414c5060.h"
#include "americas/src/sub_story/game/network/network_1414d4dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141718240.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6af30.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/control/control_1422f2d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145761bf0.h"
#include "americas/src/sub_story/game/weapons/weapons_1457a9180.h"

void *class_1461adc00__vf2(uint64_t a1, void *a2)
{
    sub_1414d4dd0(a2);
    return a2;
}

struct class_14659e650 *class_1461adc00__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685c1c0));
}

struct class_1461b0eb0 *class_1461b0eb0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461adc00 *)((struct class_1461adc00 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1461b0eb0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f2e20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461adc00__vf1(((uint64_t)((struct class_1461adc00 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b0eb0__vf2(uint64_t a1, void *a2)
{
    sub_1422f2e20(a2);
    return a2;
}

void *sub_1422f2e00(uint64_t a1, void *a2)
{
    class_1461adc00__vf2(((uint64_t)((struct class_1461adc00 *)__noarg)), a2);
    return a2;
}

void sub_1422f2e20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685c290;
    return;
}

void sub_1422f2e30(uint64_t a1, struct class_1461b0e60 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461adc00 *)((struct class_1461adc00 *)a2))->ctor();
        a2->vt = ((struct class_1461b0e60_vtbl *)((void *)&g_1461b0e60));
    }
    return;
}

int8_t class_1461b0e60__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f2ec0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461adc00__vf1(((uint64_t)((struct class_1461adc00 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b0e60__vf2(uint64_t a1, void *a2)
{
    sub_1422f2ec0(a2);
    return a2;
}

void sub_1422f2ec0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685c270;
    return;
}

struct class_14659e650 *class_1461adc50__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685c240));
}

void sub_1422f2ee0(uint64_t a1, struct class_1461adc50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461adc50 *)(a2))->ctor(); return;
}

void sub_1422f2ef0(uint64_t a1, struct s_1422f2ef0_1 *a2)
{
    sub_1457a9180(((void *)(a2->f0x8_64))); return;
}

int8_t class_1461adc50__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f2f60)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461adc50__vf2(uint64_t a1, void *a2)
{
    sub_1422f2f60(a2);
    return a2;
}

void sub_1422f2f60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685c250;
    return;
}

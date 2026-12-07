#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ef910.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_141620fb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ade0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ae40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9d40.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

int8_t class_146625440__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422ef970)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422e9d40(__noarg, &local_18);
    }
    return v3;
}

void *class_146625440__vf8(uint64_t a1, void *a2)
{
    sub_1422ef970(a2);
    return a2;
}

void sub_1422ef970(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146d31560;
    return;
}

void sub_1422ef980(uint64_t a1, struct class_1466253e0 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)a2))->ctor_14();
        a2->f0x18_32 = 0;
        a2->vt = ((struct class_1466253e0_vtbl *)((void *)&g_1466253e0));
        a2->f0x10_64 = (uint64_t)&g_1461af0a8;
    }
    return;
}

uint64_t class_1466253e0::vf5()
{
    return sub_141620fb0(((struct s_141620fd0_0 *)(*(uint64_u *)&g_146d314f0)), ((uint64_t)(this)), ((uint64_t)(((char *)((void *)this)) + 24)));
}

int8_t class_1466253e0__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422efa50)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422e9d40(__noarg, &local_18);
    }
    return v3;
}

void *class_1466253e0__vf8(uint64_t a1, void *a2)
{
    sub_1422efa50(a2);
    return a2;
}

void sub_1422efa50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146d31520;
    return;
}

void sub_1422efa60(uint64_t a1, struct class_146625380 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)a2))->ctor_14();
        a2->f0x18_8 = 0;
        a2->vt = ((struct class_146625380_vtbl *)((void *)&g_146625380));
        a2->f0x10_64 = (uint64_t)&g_1461af0a8;
    }
    return;
}

uint64_t class_146625380::vf5()
{
    return sub_141620fb0(((struct s_141620fd0_0 *)(*(uint64_u *)&g_146d314b0)), ((uint64_t)(this)), ((uint64_t)(((char *)((void *)this)) + 24)));
}

int8_t class_146625380__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422efb30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422e9d40(__noarg, &local_18);
    }
    return v3;
}

void *class_146625380__vf8(uint64_t a1, void *a2)
{
    sub_1422efb30(a2);
    return a2;
}

void sub_1422efb30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146d314e0;
    return;
}

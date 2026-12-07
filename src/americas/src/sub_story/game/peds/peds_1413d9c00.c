#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413d9c00.h"
#include "americas/src/sub_story/game/system/system_140762fd0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

void sub_1413d9c00(uint32_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint128_t local_50;

    v1 = a7;
    v2 = ((uint128_t)a6 << 64) | a5;
    v3 = sub_140762fd0();
    local_50 = v2;
    sub_1413d9c70((uint32_t)v3, a1, a2, a3, a4, __unset(stack_30), __unset(stack_38), v1);
    return;
}

void sub_1413d9c70(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    uint64_t v2;
    int32_t v3;
    uint128_t local_18;

    v1 = (void *)a5;
    v2 = a8;
    v3 = a2 - a1;
    local_18 = ((uint128_t)a7 << 64) | a6;
    sub_1413d9cb0(v3 > -1 ? (uint32_t)v3 : a1 - a2, a3, a4, v1, __unset(stack_28), __unset(stack_30), v2);
    return;
}

void sub_1413d9cb0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint8_t local_60[28];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    sub_1451acce0(local_60);
    sub_1451acfb0(local_60, a1);
    *(uint32_u *)a2 = *(uint32_u *)&local_60[24];
    *(uint32_u *)a3 = *(uint32_u *)&local_60[20];
    *(uint32_u *)a4 = *(uint32_u *)&local_60[16];
    *(uint32_u *)v3 = *(uint32_u *)&local_60[4] - 1;
    *(uint32_u *)v2 = *(uint32_u *)&local_60[8];
    *(uint32_u *)v1 = *(uint32_u *)&local_60[12] - 1970;
    return;
}

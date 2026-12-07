#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b76b70.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/scene/scene_1405758b0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e890.h"
#include "americas/src/sub_story/game/animation/animation_1431b9160.h"
#include "americas/src/sub_story/game/animation/animation_1431b9220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14554e410.h"

void sub_145b76b70(void)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;

    sub_145b76bd0();
    sub_141d8e890();
    sub_145b76c60();
    v1 = *(ptr_u *)&g_148010bc0;
    v2 = (uint32_t)sub_14554e410(*(uint32_u *)&g_148010bb8, v1, 0xe4df46d5);
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v3 = 0;
    } else {
        v4 = v2 & 0xf;
        v3 = *(uint8_t *)(v1 + (uint64_t)(v2 >> 4) * 144 + (v4 << 3) + 20);
    }
    *(uint8_t *)&g_148010bc9 = v3;
    return;
}

void sub_145b76bd0(void)
{
    uint32_t v1, v2, v4, v6;
    void *v3, *v5;

    v1 = *(uint32_u *)&g_148010ba8;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_148010bac;
    if (v1 <= v2) {
        return;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = *(ptr_u *)&g_148010bb0;
        v4 = 0;
        v5 = NULL;
        v6 = 0;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v3 = *(ptr_u *)&g_148010bb0;
        memcpy(v5, v3, (uint64_t)*(uint32_u *)&g_148010bac << 3);
        v4 = v2;
        v6 = v2;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
        v6 = v4;
    }
    *(ptr_u *)&g_148010bb0 = v5;
    *(uint32_u *)&g_148010ba8 = v6;
    return;
}

void sub_145b76c60(void)
{
    uint32_t v1, v2, v4, v6;
    void *v3, *v5;

    v1 = *(uint32_u *)&g_14800a280;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14800a284;
    if (v1 <= v2) {
        return;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = *(ptr_u *)&g_14800a288;
        v4 = 0;
        v5 = NULL;
        v6 = 0;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v3 = *(ptr_u *)&g_14800a288;
        memcpy(v5, v3, (uint64_t)*(uint32_u *)&g_14800a284 << 3);
        v4 = v2;
        v6 = v2;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
        v6 = v4;
    }
    *(ptr_u *)&g_14800a288 = v5;
    *(uint32_u *)&g_14800a280 = v6;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b13a00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b870.h"
#include "americas/src/sub_story/game/animation/animation_141d5b6a0.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_143e21fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec7c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145b55a90.h"

void sub_145b13a00(void)
{
    struct s_145b13a00_32 *v1;
    void *v2, *v3;
    uint32_t v4;

    sub_145b13b00();
    sub_141d4b840();
    sub_145b13a80();
    sub_141d4b870();
    v1 = *(ptr_u *)&g_1498cc208;
    v2 = *(ptr_u *)&g_1498d26a0;
    v3 = *(ptr_u *)&g_1498cc210;
    *(uint64_u *)&g_1498cc2d0 = *(uint64_u *)v2;
    *(uint64_u *)&g_1498cc2c8 = v1->f0x0_64;
    *(uint64_u *)&g_1498cc2d8 = *(uint64_u *)v3;
    v4 = v1->f0xc_32;
    if (*(uint32_u *)&g_1498cc228 < v4) {
        sub_145b13a90(v4);
    }
    if (__builtin_expect(!!(*(uint16_u *)&g_1498cc268 != 0), 0)) {
        return;
    }
    sub_145b13b80(*(uint16_u *)(*(uint64_u *)&g_1498cc208 + 12)); return;
}

void sub_145b13a80(void)
{
    *(ptr_u *)&g_1498d2698 = (void *)sub_144ec7e70;
    return;
}

void sub_145b13a90(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1498cc22c;
    v3 = *(ptr_u *)&g_1498cc230;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1498cc230 = v1;
    *(uint32_u *)&g_1498cc228 = a1;
    return;
}

void sub_145b13b00(void)
{
    struct s_145b13b00_32 *v1;
    uint64_t v2, v4;
    struct s_145b13b00_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x7dba9e3a, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 58), 58);
    v3 = (struct s_145b13b00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_32 = 0;
        sub_145b55a90(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498cc208 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b13b80(uint16_t a1)
{
    uint64_t v1;
    void *v2;

    if (*(uint64_u *)&g_1498cc288 != 0) {
        return;
    }
    v1 = sub_144d9c140(8, (uint64_t)a1 << 3);
    *(uint64_u *)&g_1498cc288 = v1;
    if (v1 != 0) {
        if (*(uint64_u *)&g_1498cc290 != 0) {
            return;
        }
        v2 = (void *)sub_144d9c140(2, (uint32_t)a1 << 1);
        *(ptr_u *)&g_1498cc290 = v2;
        if (v2 != NULL) {
            sub_141d5b6a0(&g_1498cc258, *(uint64_u *)&g_1498cc288, v2, a1, 8);
            return;
        }
    }
    __trap("bp");
}

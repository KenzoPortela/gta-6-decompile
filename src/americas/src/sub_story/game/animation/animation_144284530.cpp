#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144284530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/system/system_1409ddf60.h"
#include "americas/src/sub_story/game/streaming/streaming_141421630.h"
#include "americas/src/sub_story/game/animation/animation_141bc9ed0.h"
#include "americas/src/sub_story/game/audio/audio_141d0abd0.h"
#include "americas/src/sub_story/game/system/system_141e21b70.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e74c70.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145b308a0.h"
#include "americas/src/sub_story/game/animation/animation_145f06260.h"

struct class_1465c3bc0 *sub_144284530(uint64_t a1, uint64_t a2)
{
    struct class_1465c3bc0 *v1;

    v1 = (struct class_1465c3bc0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465c3bc0 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_1465c3bf0 *sub_144284560(uint64_t a1, uint64_t a2)
{
    struct class_1465c3bf0 *v1;

    v1 = (struct class_1465c3bf0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465c3c60 *)((struct class_1465c3c60 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465c3bf0_vtbl *)((void *)&g_1465c3bf0));
    }
    return v1;
}

struct class_1465c3cd0 *sub_1442845a0(uint64_t a1, uint64_t a2)
{
    struct class_1465c3cd0 *v1;

    v1 = (struct class_1465c3cd0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465c3d40 *)((struct class_1465c3d40 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465c3cd0_vtbl *)((void *)&g_1465c3cd0));
    }
    return v1;
}

struct class_1465c3db0 *sub_1442845e0(uint64_t a1, uint64_t a2)
{
    struct class_1465c3db0 *v1;

    v1 = (struct class_1465c3db0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465c3db0 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_1465c3de0 *sub_144284610(uint64_t a1, uint64_t a2)
{
    struct class_1465c3de0 *v1;

    v1 = (struct class_1465c3de0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465c3e50 *)((struct class_1465c3e50 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465c3de0_vtbl *)((void *)&g_1465c3de0));
    }
    return v1;
}

struct class_1465c3ec0 *sub_144284650(uint64_t a1, uint64_t a2)
{
    struct class_1465c3ec0 *v1;

    v1 = (struct class_1465c3ec0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465c3f30 *)((struct class_1465c3f30 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465c3ec0_vtbl *)((void *)&g_1465c3ec0));
    }
    return v1;
}

struct class_1465c3fa0 *sub_144284690(uint64_t a1, uint64_t a2)
{
    struct class_1465c3fa0 *v1;

    v1 = (struct class_1465c3fa0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465c3fa0 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_1465c3fd0 *sub_1442846c0(uint64_t a1, uint64_t a2)
{
    struct class_1465c3fd0 *v1;

    v1 = (struct class_1465c3fd0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465c4040 *)((struct class_1465c4040 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465c3fd0_vtbl *)((void *)&g_1465c3fd0));
    }
    return v1;
}

struct class_1465c40b0 *sub_144284700(uint64_t a1, uint64_t a2)
{
    struct class_1465c40b0 *v1;

    v1 = (struct class_1465c40b0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465c4120 *)((struct class_1465c4120 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465c40b0_vtbl *)((void *)&g_1465c40b0));
    }
    return v1;
}

struct class_1465c4190 *sub_144284740(uint64_t a1, uint64_t a2)
{
    struct class_1465c4190 *v1;

    v1 = (struct class_1465c4190 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465c4190 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_1465c41c0 *sub_144284770(uint64_t a1, uint64_t a2)
{
    struct class_1465c41c0 *v1;

    v1 = (struct class_1465c41c0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465c4230 *)((struct class_1465c4230 *)v1))->ctor(a2);
        v1->vt = ((struct class_1465c41c0_vtbl *)((void *)&g_1465c41c0));
    }
    return v1;
}

void sub_1442847b0(void)
{
    *(uint64_u *)&g_149a9c820 = 4;
    return;
}

void sub_1442847c0(void)
{
    *(uint64_u *)&g_149a9c850 = 3;
    return;
}

void sub_1442847d0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_149aaefb8;
    v2 = *(uint32_u *)&g_149aaefb4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_149aaefb4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149aaefb0 = 0;
    *(uint64_u *)&g_149aaefb8 = 0;
    return;
}

void sub_144284830(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_149a9c8c4 = 0;
    v1 = *(uint64_u *)&g_149a9c8c8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9c8d0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9c8c0 = 3;
    *(uint64_u *)&g_149a9c8c8 = 0;
    *(uint32_u *)&g_149a9c89c = 0;
    v2 = *(uint64_u *)&g_149a9c8a0;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9c8a8)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9c898 = 3;
    *(uint64_u *)&g_149a9c8a0 = 0;
    *(uint32_u *)&g_149a9c874 = 0;
    v3 = *(uint64_u *)&g_149a9c878;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9c880)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9c870 = 3;
    *(uint64_u *)&g_149a9c878 = 0;
    return;
}

void sub_144284900(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_149a9c944 = 0;
    v1 = *(uint64_u *)&g_149a9c948;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9c950)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9c940 = 3;
    *(uint64_u *)&g_149a9c948 = 0;
    *(uint32_u *)&g_149a9c91c = 0;
    v2 = *(uint64_u *)&g_149a9c920;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9c928)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9c918 = 3;
    *(uint64_u *)&g_149a9c920 = 0;
    *(uint32_u *)&g_149a9c8f4 = 0;
    v3 = *(uint64_u *)&g_149a9c8f8;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9c900)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9c8f0 = 3;
    *(uint64_u *)&g_149a9c8f8 = 0;
    return;
}

void sub_1442849d0(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_149a9c9c4 = 0;
    v1 = *(uint64_u *)&g_149a9c9c8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9c9d0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9c9c0 = 3;
    *(uint64_u *)&g_149a9c9c8 = 0;
    *(uint32_u *)&g_149a9c99c = 0;
    v2 = *(uint64_u *)&g_149a9c9a0;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9c9a8)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9c998 = 3;
    *(uint64_u *)&g_149a9c9a0 = 0;
    *(uint32_u *)&g_149a9c974 = 0;
    v3 = *(uint64_u *)&g_149a9c978;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9c980)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9c970 = 3;
    *(uint64_u *)&g_149a9c978 = 0;
    return;
}

void sub_144284aa0(void)
{
    uint64_t v1, v2, v3, v4, v5;

    *(uint32_u *)&g_149a9ca94 = 0;
    v1 = *(uint64_u *)&g_149a9ca98;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9caa0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9ca90 = 3;
    *(uint64_u *)&g_149a9ca98 = 0;
    *(uint32_u *)&g_149a9ca6c = 0;
    v2 = *(uint64_u *)&g_149a9ca70;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9ca78)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9ca68 = 3;
    *(uint64_u *)&g_149a9ca70 = 0;
    *(uint32_u *)&g_149a9ca44 = 0;
    v3 = *(uint64_u *)&g_149a9ca48;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9ca50)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9ca40 = 3;
    *(uint64_u *)&g_149a9ca48 = 0;
    *(uint32_u *)&g_149a9ca1c = 0;
    v4 = *(uint64_u *)&g_149a9ca20;
    if (((v4 == 0) | (v4 == (uint64_t)&g_149a9ca28)) == 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149a9ca18 = 3;
    *(uint64_u *)&g_149a9ca20 = 0;
    *(uint32_u *)&g_149a9c9f4 = 0;
    v5 = *(uint64_u *)&g_149a9c9f8;
    if (((v5 == 0) | (v5 == (uint64_t)&g_149a9ca00)) == 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149a9c9f0 = 3;
    *(uint64_u *)&g_149a9c9f8 = 0;
    return;
}

void sub_144284c00(void)
{
    uint64_t v1, v2, v3, v4, v5;

    *(uint32_u *)&g_149a9cb64 = 0;
    v1 = *(uint64_u *)&g_149a9cb68;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9cb70)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9cb60 = 3;
    *(uint64_u *)&g_149a9cb68 = 0;
    *(uint32_u *)&g_149a9cb3c = 0;
    v2 = *(uint64_u *)&g_149a9cb40;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9cb48)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9cb38 = 3;
    *(uint64_u *)&g_149a9cb40 = 0;
    *(uint32_u *)&g_149a9cb14 = 0;
    v3 = *(uint64_u *)&g_149a9cb18;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9cb20)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9cb10 = 3;
    *(uint64_u *)&g_149a9cb18 = 0;
    *(uint32_u *)&g_149a9caec = 0;
    v4 = *(uint64_u *)&g_149a9caf0;
    if (((v4 == 0) | (v4 == (uint64_t)&g_149a9caf8)) == 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149a9cae8 = 3;
    *(uint64_u *)&g_149a9caf0 = 0;
    *(uint32_u *)&g_149a9cac4 = 0;
    v5 = *(uint64_u *)&g_149a9cac8;
    if (((v5 == 0) | (v5 == (uint64_t)&g_149a9cad0)) == 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149a9cac0 = 3;
    *(uint64_u *)&g_149a9cac8 = 0;
    return;
}

void sub_144284d60(void)
{
    uint64_t v1, v2, v3, v4, v5;

    *(uint32_u *)&g_149a9cc34 = 0;
    v1 = *(uint64_u *)&g_149a9cc38;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9cc40)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9cc30 = 3;
    *(uint64_u *)&g_149a9cc38 = 0;
    *(uint32_u *)&g_149a9cc0c = 0;
    v2 = *(uint64_u *)&g_149a9cc10;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9cc18)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9cc08 = 3;
    *(uint64_u *)&g_149a9cc10 = 0;
    *(uint32_u *)&g_149a9cbe4 = 0;
    v3 = *(uint64_u *)&g_149a9cbe8;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9cbf0)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9cbe0 = 3;
    *(uint64_u *)&g_149a9cbe8 = 0;
    *(uint32_u *)&g_149a9cbbc = 0;
    v4 = *(uint64_u *)&g_149a9cbc0;
    if (((v4 == 0) | (v4 == (uint64_t)&g_149a9cbc8)) == 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149a9cbb8 = 3;
    *(uint64_u *)&g_149a9cbc0 = 0;
    *(uint32_u *)&g_149a9cb94 = 0;
    v5 = *(uint64_u *)&g_149a9cb98;
    if (((v5 == 0) | (v5 == (uint64_t)&g_149a9cba0)) == 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149a9cb90 = 3;
    *(uint64_u *)&g_149a9cb98 = 0;
    return;
}

void sub_144284ec0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    *(uint32_u *)&g_149a9cd2c = 0;
    v1 = *(uint64_u *)&g_149a9cd30;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9cd38)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9cd28 = 3;
    *(uint64_u *)&g_149a9cd30 = 0;
    *(uint32_u *)&g_149a9cd04 = 0;
    v2 = *(uint64_u *)&g_149a9cd08;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9cd10)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9cd00 = 3;
    *(uint64_u *)&g_149a9cd08 = 0;
    *(uint32_u *)&g_149a9ccdc = 0;
    v3 = *(uint64_u *)&g_149a9cce0;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9cce8)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9ccd8 = 3;
    *(uint64_u *)&g_149a9cce0 = 0;
    *(uint32_u *)&g_149a9ccb4 = 0;
    v4 = *(uint64_u *)&g_149a9ccb8;
    if (((v4 == 0) | (v4 == (uint64_t)&g_149a9ccc0)) == 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149a9ccb0 = 3;
    *(uint64_u *)&g_149a9ccb8 = 0;
    *(uint32_u *)&g_149a9cc8c = 0;
    v5 = *(uint64_u *)&g_149a9cc90;
    if (((v5 == 0) | (v5 == (uint64_t)&g_149a9cc98)) == 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149a9cc88 = 3;
    *(uint64_u *)&g_149a9cc90 = 0;
    *(uint32_u *)&g_149a9cc64 = 0;
    v6 = *(uint64_u *)&g_149a9cc68;
    if (((v6 == 0) | (v6 == (uint64_t)&g_149a9cc70)) == 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_149a9cc60 = 3;
    *(uint64_u *)&g_149a9cc68 = 0;
    return;
}

void sub_144285060(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    *(uint32_u *)&g_149a9ce1c = 0;
    v1 = *(uint64_u *)&g_149a9ce20;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9ce28)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9ce18 = 3;
    *(uint64_u *)&g_149a9ce20 = 0;
    *(uint32_u *)&g_149a9cdf4 = 0;
    v2 = *(uint64_u *)&g_149a9cdf8;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9ce00)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9cdf0 = 3;
    *(uint64_u *)&g_149a9cdf8 = 0;
    *(uint32_u *)&g_149a9cdcc = 0;
    v3 = *(uint64_u *)&g_149a9cdd0;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9cdd8)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9cdc8 = 3;
    *(uint64_u *)&g_149a9cdd0 = 0;
    *(uint32_u *)&g_149a9cda4 = 0;
    v4 = *(uint64_u *)&g_149a9cda8;
    if (((v4 == 0) | (v4 == (uint64_t)&g_149a9cdb0)) == 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149a9cda0 = 3;
    *(uint64_u *)&g_149a9cda8 = 0;
    *(uint32_u *)&g_149a9cd7c = 0;
    v5 = *(uint64_u *)&g_149a9cd80;
    if (((v5 == 0) | (v5 == (uint64_t)&g_149a9cd88)) == 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149a9cd78 = 3;
    *(uint64_u *)&g_149a9cd80 = 0;
    *(uint32_u *)&g_149a9cd54 = 0;
    v6 = *(uint64_u *)&g_149a9cd58;
    if (((v6 == 0) | (v6 == (uint64_t)&g_149a9cd60)) == 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_149a9cd50 = 3;
    *(uint64_u *)&g_149a9cd58 = 0;
    return;
}

void sub_144285200(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    *(uint32_u *)&g_149a9cf0c = 0;
    v1 = *(uint64_u *)&g_149a9cf10;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9cf18)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9cf08 = 3;
    *(uint64_u *)&g_149a9cf10 = 0;
    *(uint32_u *)&g_149a9cee4 = 0;
    v2 = *(uint64_u *)&g_149a9cee8;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9cef0)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9cee0 = 3;
    *(uint64_u *)&g_149a9cee8 = 0;
    *(uint32_u *)&g_149a9cebc = 0;
    v3 = *(uint64_u *)&g_149a9cec0;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9cec8)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9ceb8 = 3;
    *(uint64_u *)&g_149a9cec0 = 0;
    *(uint32_u *)&g_149a9ce94 = 0;
    v4 = *(uint64_u *)&g_149a9ce98;
    if (((v4 == 0) | (v4 == (uint64_t)&g_149a9cea0)) == 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149a9ce90 = 3;
    *(uint64_u *)&g_149a9ce98 = 0;
    *(uint32_u *)&g_149a9ce6c = 0;
    v5 = *(uint64_u *)&g_149a9ce70;
    if (((v5 == 0) | (v5 == (uint64_t)&g_149a9ce78)) == 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149a9ce68 = 3;
    *(uint64_u *)&g_149a9ce70 = 0;
    *(uint32_u *)&g_149a9ce44 = 0;
    v6 = *(uint64_u *)&g_149a9ce48;
    if (((v6 == 0) | (v6 == (uint64_t)&g_149a9ce50)) == 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_149a9ce40 = 3;
    *(uint64_u *)&g_149a9ce48 = 0;
    return;
}

void sub_1442853a0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    *(uint32_u *)&g_149a9d024 = 0;
    v1 = *(uint64_u *)&g_149a9d028;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9d030)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9d020 = 3;
    *(uint64_u *)&g_149a9d028 = 0;
    *(uint32_u *)&g_149a9cffc = 0;
    v2 = *(uint64_u *)&g_149a9d000;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9d008)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9cff8 = 3;
    *(uint64_u *)&g_149a9d000 = 0;
    *(uint32_u *)&g_149a9cfd4 = 0;
    v3 = *(uint64_u *)&g_149a9cfd8;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9cfe0)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9cfd0 = 3;
    *(uint64_u *)&g_149a9cfd8 = 0;
    *(uint32_u *)&g_149a9cfac = 0;
    v4 = *(uint64_u *)&g_149a9cfb0;
    if (((v4 == 0) | (v4 == (uint64_t)&g_149a9cfb8)) == 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149a9cfa8 = 3;
    *(uint64_u *)&g_149a9cfb0 = 0;
    *(uint32_u *)&g_149a9cf84 = 0;
    v5 = *(uint64_u *)&g_149a9cf88;
    if (((v5 == 0) | (v5 == (uint64_t)&g_149a9cf90)) == 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149a9cf80 = 3;
    *(uint64_u *)&g_149a9cf88 = 0;
    *(uint32_u *)&g_149a9cf5c = 0;
    v6 = *(uint64_u *)&g_149a9cf60;
    if (((v6 == 0) | (v6 == (uint64_t)&g_149a9cf68)) == 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_149a9cf58 = 3;
    *(uint64_u *)&g_149a9cf60 = 0;
    *(uint32_u *)&g_149a9cf34 = 0;
    v7 = *(uint64_u *)&g_149a9cf38;
    if (((v7 == 0) | (v7 == (uint64_t)&g_149a9cf40)) == 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_149a9cf30 = 3;
    *(uint64_u *)&g_149a9cf38 = 0;
    return;
}

void sub_144285580(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    *(uint32_u *)&g_149a9d144 = 0;
    v1 = *(uint64_u *)&g_149a9d148;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9d150)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9d140 = 3;
    *(uint64_u *)&g_149a9d148 = 0;
    *(uint32_u *)&g_149a9d11c = 0;
    v2 = *(uint64_u *)&g_149a9d120;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9d128)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9d118 = 3;
    *(uint64_u *)&g_149a9d120 = 0;
    *(uint32_u *)&g_149a9d0f4 = 0;
    v3 = *(uint64_u *)&g_149a9d0f8;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9d100)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9d0f0 = 3;
    *(uint64_u *)&g_149a9d0f8 = 0;
    *(uint32_u *)&g_149a9d0cc = 0;
    v4 = *(uint64_u *)&g_149a9d0d0;
    if (((v4 == 0) | (v4 == (uint64_t)&g_149a9d0d8)) == 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149a9d0c8 = 3;
    *(uint64_u *)&g_149a9d0d0 = 0;
    *(uint32_u *)&g_149a9d0a4 = 0;
    v5 = *(uint64_u *)&g_149a9d0a8;
    if (((v5 == 0) | (v5 == (uint64_t)&g_149a9d0b0)) == 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149a9d0a0 = 3;
    *(uint64_u *)&g_149a9d0a8 = 0;
    *(uint32_u *)&g_149a9d07c = 0;
    v6 = *(uint64_u *)&g_149a9d080;
    if (((v6 == 0) | (v6 == (uint64_t)&g_149a9d088)) == 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_149a9d078 = 3;
    *(uint64_u *)&g_149a9d080 = 0;
    *(uint32_u *)&g_149a9d054 = 0;
    v7 = *(uint64_u *)&g_149a9d058;
    if (((v7 == 0) | (v7 == (uint64_t)&g_149a9d060)) == 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_149a9d050 = 3;
    *(uint64_u *)&g_149a9d058 = 0;
    return;
}

void sub_144285760(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    *(uint32_u *)&g_149a9d264 = 0;
    v1 = *(uint64_u *)&g_149a9d268;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9d270)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9d260 = 3;
    *(uint64_u *)&g_149a9d268 = 0;
    *(uint32_u *)&g_149a9d23c = 0;
    v2 = *(uint64_u *)&g_149a9d240;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9d248)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9d238 = 3;
    *(uint64_u *)&g_149a9d240 = 0;
    *(uint32_u *)&g_149a9d214 = 0;
    v3 = *(uint64_u *)&g_149a9d218;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149a9d220)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149a9d210 = 3;
    *(uint64_u *)&g_149a9d218 = 0;
    *(uint32_u *)&g_149a9d1ec = 0;
    v4 = *(uint64_u *)&g_149a9d1f0;
    if (((v4 == 0) | (v4 == (uint64_t)&g_149a9d1f8)) == 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149a9d1e8 = 3;
    *(uint64_u *)&g_149a9d1f0 = 0;
    *(uint32_u *)&g_149a9d1c4 = 0;
    v5 = *(uint64_u *)&g_149a9d1c8;
    if (((v5 == 0) | (v5 == (uint64_t)&g_149a9d1d0)) == 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149a9d1c0 = 3;
    *(uint64_u *)&g_149a9d1c8 = 0;
    *(uint32_u *)&g_149a9d19c = 0;
    v6 = *(uint64_u *)&g_149a9d1a0;
    if (((v6 == 0) | (v6 == (uint64_t)&g_149a9d1a8)) == 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_149a9d198 = 3;
    *(uint64_u *)&g_149a9d1a0 = 0;
    *(uint32_u *)&g_149a9d174 = 0;
    v7 = *(uint64_u *)&g_149a9d178;
    if (((v7 == 0) | (v7 == (uint64_t)&g_149a9d180)) == 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_149a9d170 = 3;
    *(uint64_u *)&g_149a9d178 = 0;
    return;
}

void sub_144285940(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_149a9d2bc = 0;
    v1 = *(uint64_u *)&g_149a9d2c0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9d2c8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9d2b8 = 3;
    *(uint64_u *)&g_149a9d2c0 = 0;
    *(uint32_u *)&g_149a9d294 = 0;
    v2 = *(uint64_u *)&g_149a9d298;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9d2a0)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9d290 = 3;
    *(uint64_u *)&g_149a9d298 = 0;
    return;
}

void sub_1442859d0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_149a9d30c = 0;
    v1 = *(uint64_u *)&g_149a9d310;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9d318)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9d308 = 3;
    *(uint64_u *)&g_149a9d310 = 0;
    *(uint32_u *)&g_149a9d2e4 = 0;
    v2 = *(uint64_u *)&g_149a9d2e8;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9d2f0)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9d2e0 = 3;
    *(uint64_u *)&g_149a9d2e8 = 0;
    return;
}

void sub_144285a60(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_149a9d35c = 0;
    v1 = *(uint64_u *)&g_149a9d360;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9d368)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9d358 = 3;
    *(uint64_u *)&g_149a9d360 = 0;
    *(uint32_u *)&g_149a9d334 = 0;
    v2 = *(uint64_u *)&g_149a9d338;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9d340)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9d330 = 3;
    *(uint64_u *)&g_149a9d338 = 0;
    return;
}

void sub_144285af0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149a9d384 = 0;
    v1 = *(uint64_u *)&g_149a9d388;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9d390)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9d380 = 3;
    *(uint64_u *)&g_149a9d388 = 0;
    return;
}

void sub_144285b40(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_149a9d3dc = 0;
    v1 = *(uint64_u *)&g_149a9d3e0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9d3e8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9d3d8 = 3;
    *(uint64_u *)&g_149a9d3e0 = 0;
    *(uint32_u *)&g_149a9d3b4 = 0;
    v2 = *(uint64_u *)&g_149a9d3b8;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9d3c0)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9d3b0 = 3;
    *(uint64_u *)&g_149a9d3b8 = 0;
    return;
}

void sub_144285bd0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_149a9d42c = 0;
    v1 = *(uint64_u *)&g_149a9d430;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149a9d438)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a9d428 = 3;
    *(uint64_u *)&g_149a9d430 = 0;
    *(uint32_u *)&g_149a9d404 = 0;
    v2 = *(uint64_u *)&g_149a9d408;
    if (((v2 == 0) | (v2 == (uint64_t)&g_149a9d410)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a9d400 = 3;
    *(uint64_u *)&g_149a9d408 = 0;
    return;
}

void sub_144285c60(void)
{
    *(uint64_u *)&g_149a9d458 = 5;
    return;
}

void sub_144285c70(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_149fe6528))); return;
}

void sub_144285c80(uint64_t a1, struct s_144285c80_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_144285c80_32 *v4, *v5;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144285c80_32 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144285c80_32 *)v4->f0x68_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 112);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_144285cf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbb568));
}

void *sub_144285d00(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(100, 4);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    return v1;
}

uint128_t sub_144285d20(struct s_144285d30_0 *a1)
{
    return sub_144285d30(a1);
}

uint128_t sub_144285d30(struct s_144285d30_0 *a1)
{
    float v1, v16;
    uint128_t v2, v4, v5, v6, v7, v8, v11, v14, v15, v17;
    void *v3, *v9;
    v256_t v10, v12, v13;

    v1 = f32_max_x86(a1->f0x4_f32, 0.01f);
    a1->f0x4_f32 = v1;
    v2 = v_shuffle32x4((uint128_t)as_u32(v1 + -0.01f), u128(0x3c23d70a3c23d70a, 0x3c23d70a00000000), 0, 5, 6, 7);
    v3 = ((char *)((void *)a1)) + 8;
    v4 = *(uint128_u *)v3;
    v5 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v2, v4), v_fcmp_olt32x4(v4, v2), 4, 1, 2, 3), v4, v2);
    *(uint128_u *)v3 = v5;
    v6 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) + -0.01f), 0, 32);
    v8 = a1->f0x18_64;
    a1->f0x18_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v8, 0x3c23d70a, 0, 4, 2, 3), v_shuffle32x4(v8, v7, 4, 1, 2, 3)), v8, v_shuffle32x4(v7, 0x3c23d70a, 0, 4, -1, -1));
    a1->f0x20_f32 = f32_max_x86(a1->f0x20_f32, 0.01f);
    v9 = ((char *)((void *)a1)) + 48;
    v11 = *(uint128_u *)v9;
    v10 = *(v256_u *)v9;
    v12 = v_fcmp_olt32x8(v10, v256(0, 0, 0, 0x3dcccccd));
    v13 = zext256_32(as_u32(f32_min_x86(1.0f, a1->f0x44_f32)));
    v14 = a1->f0x48_64;
    v15 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v11, *(uint128_u *)(((char *)((void *)a1)) + 64), 4, 1, 2, 3));
    *(v256_u *)v9 = v_select32x8(v_sext16to32x8(v_shuffle16x8(((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12)), v_fcmp_olt32x4(0x3dcccccd, v11), 8, 1, 2, 3, 4, 5, 6, 7)), zext256_128(v_shuffle32x4(0, trunc128_256(v10), 4, 1, 2, 3)), v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v15), zext256_128(v15), 0, 1, 0, 3), v256(0, 0, 0, 0x3dcccccd), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle64x2(v14, v14, 0, 0)), v15), 0, 5, 2, 6));
    v16 = a1->f0x50_f32;
    v17 = ~(uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32);
    a1->f0x50_32 = v17;
    return v17;
}

void sub_144285eb0(uint64_t a1, struct s_144285eb0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_144285eb0_32 *v4, *v5;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144285eb0_32 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144285eb0_32 *)v4->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_144285f20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbafd8));
}

struct class_14659e650 *sub_144285f30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbae70));
}

void sub_144285f40(uint64_t a1, struct s_144285f40_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_144285f40_32 *v4, *v5;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144285f40_32 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144285f40_32 *)v4->f0x40_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 80);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_144285fb0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbad00));
}

void sub_144285fc0(uint64_t a1, struct s_144285fc0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_144285fc0_32 *v4, *v5;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144285fc0_32 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144285fc0_32 *)v4->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_144286030(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbab48));
}

struct s_144286040_16 *sub_144286040(void)
{
    struct s_144286040_16 *v1;

    v1 = (struct s_144286040_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x10_64 = 0xffffffff00000000;
    }
    return v1;
}

void sub_144286080(uint64_t a1, struct s_144286080_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = 0;
        a2->f0x10_64 = 0xffffffff00000000;
    }
    return;
}

void sub_1442860a0(uint64_t a1, struct s_1442860a0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1442860a0_32 *v4, *v5;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1442860a0_32 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1442860a0_32 *)v4->f0x100_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_144286110(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cba958));
}

struct s_141e74c70_0 *sub_144286120(void)
{
    struct s_141e74c70_0 *v1;

    v1 = (struct s_141e74c70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        sub_141e74c70(v1);
    }
    return v1;
}

void sub_144286150(uint64_t a1, struct s_141e74c70_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141e74c70(a2); return;
}

struct class_14659e650 *sub_144286160(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cba680));
}

struct s_144286170_16 *sub_144286170(void)
{
    struct s_144286170_16 *v1;

    v1 = (struct s_144286170_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}

void sub_1442861a0(uint64_t a1, struct s_1442861a0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1442861a0_32 *v4, *v5;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1442861a0_32 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1442861a0_32 *)v4->f0x1a0_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 168);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_144286210(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cba378));
}

void *sub_144286220(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(408, 4);
    if (v1 != NULL) {
        sub_1409ddf60(v1);
    }
    return v1;
}

void sub_144286250(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1409ddf60(a2); return;
}

struct class_1465c33f8 *sub_144286260(void)
{
    struct class_1465c33f8 *v1;

    v1 = (struct class_1465c33f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c33f8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144286290(uint64_t a1, struct class_1465c33f8 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1465c33f8 *)(a2))->ctor(); return;
    }
    return;
}

struct class_1465c33f8 *class_1465c33f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1465c33e8 *sub_1442862d0(void)
{
    struct class_1465c33e8 *v1;

    v1 = (struct class_1465c33e8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1465c33e8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144286300(uint64_t a1, struct class_1465c33e8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c33e8 *)(a2))->ctor(); return;
}

float sub_144286310(struct s_144286310_0 *a1)
{
    float v1, v2;
    bool v3;
    uint32_t v4, v5, v6;

    v1 = a1->f0x20_f32;
    if (v1 != 0.0f) {
        v2 = a1->f0x24_f32;
        v3 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v3) {
            a1->f0x24_f32 = v1;
            a1->f0x20_32 = 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x4c_8 != 0), 0)) {
        v4 = as_u32(v1);
    } else {
        v5 = a1->f0xc_32;
        v6 = a1->f0x44_32;
        a1->f0x10_32 = v5;
        a1->f0x48_32 = v6;
        v4 = v5;
    }
    return as_f32(v4);
}

struct class_1465c4230 *class_1465c4230::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465c4230_vtbl *)((void *)&g_1465c4230));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_1465c4230::vf3(void *a2)
{
    struct s_144286380_32 *v1, *v21;
    uint32_t v2, v3, v6, v8, v10, v17, v22;
    int32_t v4;
    uint64_t v5, v11, v13, v19, v23;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_144286380_33 *v14, *v15;
    struct s_144286380_34 *v20;
    struct s_144286380_35 *v24;

    v1 = (struct s_144286380_32 *)this->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        v1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)v1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)v1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_144286380_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_144286380_33 *)v14->f0x68_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x68_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        v1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = ((char *)(v9)) + ((uint64_t)(v2 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_144286380_34 *)sub_144f97130(112);
    if (v20 != NULL) {
        v20->f0x0_32 = v2;
        v20->f0x64_32 = 0;
        *(v256_u *)(((char *)((void *)v20)) + 4) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 36) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 68) = v256(0, 0, 0, 0);
        v20->f0x68_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v21 = (struct s_144286380_32 *)this->f0x8_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_144286380_35 *)(*(ptr_u *)(v21->f0x0_64 + ((uint64_t)(v2 % v22) << 3))));
        if (v24 == NULL) {
            return 0;
        }
        while (v2 != v24->f0x0_32) {
            v24 = (struct s_144286380_35 *)v24->f0x68_64;
            if (v24 == NULL) {
                return 0;
            }
        }
        v23 = (uint64_t)v24 + 4;
    }
    return v23;
}

uint64_t class_1465c4230::vf5()
{
    uint64_t rax;
    struct s_144286540_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8;
    struct s_144286540_33 *v9, *v10;

    v1 = (struct s_144286540_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (__builtin_expect(!!(((v3 != 0) & v4) != 1), 0)) {
        v5 = (void *)((rax & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_144286540_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b5;
        do {
            v10 = (struct s_144286540_33 *)v9->f0x68_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 112);
            v7 = v7 - 1;
            v9 = v10;
        } while (v9 != NULL);
        v5 = (void *)v1->f0x0_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v8) = 0;
        v6 = v6 + 1;
    } while (v6 < v2 && v7 != 0);
    v1->f0x10_32 = 0;
    return (uint64_t)v5;
}

int8_t class_1465c41c0::vf6(void *a2)
{
    struct s_1442865c0_32 *v1;
    int32_t v2, v3;
    void *v4;
    struct s_1442865c0_33 *v5, *v6, *v7;

    v1 = (struct s_1442865c0_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_1442865c0_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5;
    while (v3 != v6->f0x0_32) {
        v6 = (struct s_1442865c0_33 *)v6->f0x68_64;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v7 = (struct s_1442865c0_33 *)v5->f0x68_64;
            if (v7 == NULL) {
                return 1;
            }
            if (v3 != v7->f0x0_32) {
                v5 = v7;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 104;
        v5 = v7;
    }
    *(uint64_u *)v4 = v5->f0x68_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 112,   &v5);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return 1;
}

void *class_1465c4230::vf7(void *a2)
{
    struct s_144286640_32 *v1;
    uint32_t v2, v3;
    struct s_144286640_33 *v4;

    v1 = (struct s_144286640_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint32_u *)a2;
    v4 = ((struct s_144286640_33 *)(*(ptr_u *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3))));
    if (v4 == NULL) {
        return NULL;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_144286640_33 *)v4->f0x68_64;
        if (v4 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v4)) + 4;
}

struct class_1465c4190 *class_1465c4190::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465c4190_vtbl *)((void *)&g_1465c4190));
    this->f0x18_64 = a2;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_14222f810(((struct class_146195670 *)(this)));
    return this;
}

uint64_t class_1465c4190::vf2()
{
    struct s_1442866c0_33 *v1;
    uint64_t v2, v5;
    int64_t v3, v4;

    v1 = (struct s_1442866c0_33 *)sub_14222f8c0(((struct class_146195670 *)(this)));
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442866c0_33 *)this->f0x18_64;
    v2 = *(uint64_u *)(this->f0x10_64 + 104);
    this->f0x10_64 = v2;
    if (v2 == 0) {
        v3 = (int32_t)v1->f0x8_32;
        v4 = (int64_t)(int32_t)this->f0x8_32 + 1;
        while (v4 < v3) {
            this->f0x8_32 = v4;
            v5 = *(uint64_u *)(v1->f0x0_64 + (v4 << 3));
            this->f0x10_64 = v5;
            if (v5 != 0) break;
            v4 = v4 + 1;
        }
    }
    return (uint64_t)v1;
}

struct class_1465c4120 *class_1465c4120::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465c4120_vtbl *)((void *)&g_1465c4120));
    this->f0x8_64 = a2;
    return this;
}

struct class_1465c4040 *class_1465c4040::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465c4040_vtbl *)((void *)&g_1465c4040));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_1465c4040::vf3(void *a2)
{
    struct s_144286760_32 *v1, *v21;
    uint64_t v2, v5, v11, v13, v19, v23;
    uint32_t v3, v6, v8, v17, v22;
    int32_t v4, v10;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_144286760_33 *v14, *v15;
    struct s_144286760_34 *v20;
    struct s_144286760_35 *v24;

    v1 = (struct s_144286760_32 *)this->f0x8_64;
    v2 = *(uint64_u *)a2;
    v3 = v1->f0x8_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        v1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)v1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)(uint32_t)v10 << 3;
        v9 = (void *)sub_144f97130(v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)v1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_144286760_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_144286760_33 *)v14->f0x40_64;
                    v16 = ((char *)(v9)) + ((v14->f0x0_64 % (uint32_t)v10) << 3);
                    v14->f0x40_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        v1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = ((char *)(v9)) + ((v2 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_144286760_34 *)sub_144f97130(80);
    if (v20 != NULL) {
        v20->f0x0_64 = v2;
        *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 32) = v256(0, 0, 0, 0);
        v20->f0x40_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v21 = (struct s_144286760_32 *)this->f0x8_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_144286760_35 *)(*(ptr_u *)(v21->f0x0_64 + ((v2 % v22) << 3))));
        if (v24 == NULL) {
            return 0;
        }
        while (v2 != v24->f0x0_64) {
            v24 = (struct s_144286760_35 *)v24->f0x40_64;
            if (v24 == NULL) {
                return 0;
            }
        }
        v23 = (uint64_t)v24 + 16;
    }
    return v23;
}

uint64_t class_1465c4040::vf5()
{
    uint64_t rax;
    struct s_144286920_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8;
    struct s_144286920_33 *v9, *v10;

    v1 = (struct s_144286920_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (__builtin_expect(!!(((v3 != 0) & v4) != 1), 0)) {
        v5 = (void *)((rax & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_144286920_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b5;
        do {
            v10 = (struct s_144286920_33 *)v9->f0x40_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 80);
            v7 = v7 - 1;
            v9 = v10;
        } while (v9 != NULL);
        v5 = (void *)v1->f0x0_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v8) = 0;
        v6 = v6 + 1;
    } while (v6 < v2 && v7 != 0);
    v1->f0x10_32 = 0;
    return (uint64_t)v5;
}

int8_t class_1465c3fd0::vf6(void *a2)
{
    struct s_1442869a0_32 *v1;
    uint32_t v2;
    int64_t v3;
    void *v4;
    struct s_1442869a0_33 *v5, *v6, *v7;

    v1 = (struct s_1442869a0_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = *(uint64_u *)a2;
    v4 = (void *)(v1->f0x0_64 + ((v3 % v2) << 3));
    v5 = ((struct s_1442869a0_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5;
    while (v3 != v6->f0x0_64) {
        v6 = (struct s_1442869a0_33 *)v6->f0x40_64;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (v3 != v5->f0x0_64) {
        for (;;) {
            v7 = (struct s_1442869a0_33 *)v5->f0x40_64;
            if (v7 == NULL) {
                return 1;
            }
            if (v3 != v7->f0x0_64) {
                v5 = v7;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 64;
        v5 = v7;
    }
    *(uint64_u *)v4 = v5->f0x40_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 80,   &v5);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return 1;
}

void *class_1465c4040::vf7(void *a2)
{
    struct s_144286a20_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144286a20_33 *v4;

    v1 = (struct s_144286a20_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint64_u *)a2;
    v4 = ((struct s_144286a20_33 *)(*(ptr_u *)(v1->f0x0_64 + ((v3 % v2) << 3))));
    if (v4 == NULL) {
        return NULL;
    }
    while (v3 != v4->f0x0_64) {
        v4 = (struct s_144286a20_33 *)v4->f0x40_64;
        if (v4 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v4)) + 16;
}

struct class_1465c3fa0 *class_1465c3fa0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465c3fa0_vtbl *)((void *)&g_1465c3fa0));
    this->f0x18_64 = a2;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_14222f810(((struct class_146195670 *)(this)));
    return this;
}

struct class_1465c3f30 *class_1465c3f30::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465c3f30_vtbl *)((void *)&g_1465c3f30));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_1465c3f30::vf3(void *a2)
{
    struct s_144286ad0_32 *v1, *v21;
    uint32_t v2, v3, v6, v8, v10, v17, v22;
    int32_t v4;
    uint64_t v5, v11, v13, v19, v23;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_144286ad0_33 *v14, *v15;
    struct s_144286ad0_34 *v20;
    struct s_144286ad0_35 *v24;

    v1 = (struct s_144286ad0_32 *)this->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        v1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)v1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)v1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_144286ad0_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_144286ad0_33 *)v14->f0x20_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x20_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        v1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = ((char *)(v9)) + ((uint64_t)(v2 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_144286ad0_34 *)sub_144f97130(40);
    if (v20 != NULL) {
        v20->f0x0_32 = v2;
        *(uint128_u *)(((char *)((void *)v20)) + 4) = 0;
        v20->f0x14_64 = 0xffffffff00000000;
        v20->f0x20_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v21 = (struct s_144286ad0_32 *)this->f0x8_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_144286ad0_35 *)(*(ptr_u *)(v21->f0x0_64 + ((uint64_t)(v2 % v22) << 3))));
        if (v24 == NULL) {
            return 0;
        }
        while (v2 != v24->f0x0_32) {
            v24 = (struct s_144286ad0_35 *)v24->f0x20_64;
            if (v24 == NULL) {
                return 0;
            }
        }
        v23 = (uint64_t)v24 + 4;
    }
    return v23;
}

struct class_1465c3e50 *class_1465c3e50::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465c3e50_vtbl *)((void *)&g_1465c3e50));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_1465c3e50::vf3(void *a2)
{
    struct s_144286cb0_32 *v1, *v21;
    uint32_t v2, v3, v6, v8, v10, v17, v22;
    int32_t v4;
    uint64_t v5, v11, v13, v19, v23;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_144286cb0_33 *v14, *v15;
    struct s_144286cb0_34 *v20;
    struct s_144286cb0_35 *v24;

    v1 = (struct s_144286cb0_32 *)this->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        v1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)v1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)v1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_144286cb0_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_144286cb0_33 *)v14->f0x100_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x100_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        v1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = ((char *)(v9)) + ((uint64_t)(v2 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_144286cb0_34 *)sub_144f97130(272);
    if (v20 != NULL) {
        v20->f0x0_32 = v2;
        sub_141e74c70(((struct s_141421bb0_33 *)(((char *)((void *)v20)) + 16)));
        v20->f0x100_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v21 = (struct s_144286cb0_32 *)this->f0x8_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_144286cb0_35 *)(*(ptr_u *)(v21->f0x0_64 + ((uint64_t)(v2 % v22) << 3))));
        if (v24 == NULL) {
            return 0;
        }
        while (v2 != v24->f0x0_32) {
            v24 = (struct s_144286cb0_35 *)v24->f0x100_64;
            if (v24 == NULL) {
                return 0;
            }
        }
        v23 = (uint64_t)v24 + 16;
    }
    return v23;
}

uint64_t class_1465c3e50::vf5()
{
    uint64_t rax;
    struct s_144286e70_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8;
    struct s_144286e70_33 *v9, *v10;

    v1 = (struct s_144286e70_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (__builtin_expect(!!(((v3 != 0) & v4) != 1), 0)) {
        v5 = (void *)((rax & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_144286e70_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b5;
        do {
            v10 = (struct s_144286e70_33 *)v9->f0x100_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
            v7 = v7 - 1;
            v9 = v10;
        } while (v9 != NULL);
        v5 = (void *)v1->f0x0_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v8) = 0;
        v6 = v6 + 1;
    } while (v6 < v2 && v7 != 0);
    v1->f0x10_32 = 0;
    return (uint64_t)v5;
}

int8_t class_1465c3de0::vf6(void *a2)
{
    struct s_144286ef0_32 *v1;
    int32_t v2, v3;
    void *v4;
    struct s_144286ef0_33 *v5, *v6, *v7;

    v1 = (struct s_144286ef0_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_144286ef0_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5;
    while (v3 != v6->f0x0_32) {
        v6 = (struct s_144286ef0_33 *)v6->f0x100_64;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v7 = (struct s_144286ef0_33 *)v5->f0x100_64;
            if (v7 == NULL) {
                return 1;
            }
            if (v3 != v7->f0x0_32) {
                v5 = v7;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 256;
        v5 = v7;
    }
    *(uint64_u *)v4 = v5->f0x100_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16,   &v5);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return 1;
}

void *class_1465c3e50::vf7(void *a2)
{
    struct s_144286f80_32 *v1;
    uint32_t v2, v3;
    struct s_144286f80_33 *v4;

    v1 = (struct s_144286f80_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint32_u *)a2;
    v4 = ((struct s_144286f80_33 *)(*(ptr_u *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3))));
    if (v4 == NULL) {
        return NULL;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_144286f80_33 *)v4->f0x100_64;
        if (v4 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v4)) + 16;
}

struct class_1465c3db0 *class_1465c3db0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465c3db0_vtbl *)((void *)&g_1465c3db0));
    this->f0x18_64 = a2;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_14222f810(((struct class_146195670 *)(this)));
    return this;
}

uint64_t class_1465c3db0::vf2()
{
    struct s_144287010_33 *v1;
    uint64_t v2, v5;
    int64_t v3, v4;

    v1 = (struct s_144287010_33 *)sub_14222f8c0(((struct class_146195670 *)(this)));
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144287010_33 *)this->f0x18_64;
    v2 = *(uint64_u *)(this->f0x10_64 + 256);
    this->f0x10_64 = v2;
    if (v2 == 0) {
        v3 = (int32_t)v1->f0x8_32;
        v4 = (int64_t)(int32_t)this->f0x8_32 + 1;
        while (v4 < v3) {
            this->f0x8_32 = v4;
            v5 = *(uint64_u *)(v1->f0x0_64 + (v4 << 3));
            this->f0x10_64 = v5;
            if (v5 != 0) break;
            v4 = v4 + 1;
        }
    }
    return (uint64_t)v1;
}

struct class_1465c3d40 *class_1465c3d40::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465c3d40_vtbl *)((void *)&g_1465c3d40));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_1465c3d40::vf3(void *a2)
{
    struct s_144287090_32 *v1, *v21;
    uint32_t v2, v3, v6, v8, v10, v17, v22;
    int32_t v4;
    uint64_t v5, v11, v13, v19, v23;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_144287090_33 *v14, *v15;
    struct s_144287090_34 *v20;
    struct s_144287090_35 *v24;

    v1 = (struct s_144287090_32 *)this->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        v1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)v1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)v1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_144287090_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_144287090_33 *)v14->f0x20_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x20_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        v1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = ((char *)(v9)) + ((uint64_t)(v2 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_144287090_34 *)sub_144f97130(40);
    if (v20 != NULL) {
        v20->f0x0_32 = v2;
        *(uint128_u *)(((char *)((void *)v20)) + 4) = 0;
        *(uint128_u *)(((char *)((void *)v20)) + 16) = 0;
        v20->f0x20_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v21 = (struct s_144287090_32 *)this->f0x8_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_144287090_35 *)(*(ptr_u *)(v21->f0x0_64 + ((uint64_t)(v2 % v22) << 3))));
        if (v24 == NULL) {
            return 0;
        }
        while (v2 != v24->f0x0_32) {
            v24 = (struct s_144287090_35 *)v24->f0x20_64;
            if (v24 == NULL) {
                return 0;
            }
        }
        v23 = (uint64_t)v24 + 4;
    }
    return v23;
}

struct class_1465c3c60 *class_1465c3c60::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465c3c60_vtbl *)((void *)&g_1465c3c60));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_1465c3c60::vf3(void *a2)
{
    struct s_144287260_32 *v1, *v21;
    uint32_t v2, v3, v6, v8, v10, v17, v22;
    int32_t v4;
    uint64_t v5, v11, v13, v19, v23;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_144287260_33 *v14, *v15;
    struct s_144287260_34 *v20;
    struct s_144287260_35 *v24;

    v1 = (struct s_144287260_32 *)this->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (!(v3 == 0)) {
        v6 = v3;
        v7 = v1->f0x17_8 == 0;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        v1->f0x8_32 = v4;
        v1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(v1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        v1->f0x17_8 = 1;
        v6 = v4;
        v7 = 0;
    }
    v8 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v8;
    if (v8 != v6 || v7 != 0) {
        v9 = (void *)v1->f0x0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v6);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)v1->f0x0_64;
        if (v6 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_144287260_33 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_144287260_33 *)v14->f0x1a0_64;
                    v16 = ((char *)(v9)) + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x1a0_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v6);
        }
        v1->f0x8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v12)));
            v17 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v9;
        v6 = v17;
    }
    v18 = ((char *)(v9)) + ((uint64_t)(v2 % v6) << 3);
    v19 = *(uint64_u *)v18;
    v20 = (struct s_144287260_34 *)sub_144f97130(424);
    if (v20 != NULL) {
        v20->f0x0_32 = v2;
        sub_1409ddf60(((char *)((void *)v20)) + 4);
        v20->f0x1a0_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    v21 = (struct s_144287260_32 *)this->f0x8_64;
    v22 = v21->f0x8_32;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_144287260_35 *)(*(ptr_u *)(v21->f0x0_64 + ((uint64_t)(v2 % v22) << 3))));
        if (v24 == NULL) {
            return 0;
        }
        while (v2 != v24->f0x0_32) {
            v24 = (struct s_144287260_35 *)v24->f0x1a0_64;
            if (v24 == NULL) {
                return 0;
            }
        }
        v23 = (uint64_t)v24 + 4;
    }
    return v23;
}

uint64_t class_1465c3c60::vf5()
{
    uint64_t rax;
    struct s_144287420_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8;
    struct s_144287420_33 *v9, *v10;

    v1 = (struct s_144287420_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (__builtin_expect(!!(((v3 != 0) & v4) != 1), 0)) {
        v5 = (void *)((rax & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_144287420_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b5;
        do {
            v10 = (struct s_144287420_33 *)v9->f0x1a0_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 168);
            v7 = v7 - 1;
            v9 = v10;
        } while (v9 != NULL);
        v5 = (void *)v1->f0x0_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v8) = 0;
        v6 = v6 + 1;
    } while (v6 < v2 && v7 != 0);
    v1->f0x10_32 = 0;
    return (uint64_t)v5;
}

int8_t class_1465c3bf0::vf6(void *a2)
{
    struct s_1442874a0_32 *v1;
    int32_t v2, v3;
    void *v4;
    struct s_1442874a0_33 *v5, *v6, *v7;

    v1 = (struct s_1442874a0_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_1442874a0_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5;
    while (v3 != v6->f0x0_32) {
        v6 = (struct s_1442874a0_33 *)v6->f0x1a0_64;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v7 = (struct s_1442874a0_33 *)v5->f0x1a0_64;
            if (v7 == NULL) {
                return 1;
            }
            if (v3 != v7->f0x0_32) {
                v5 = v7;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 416;
        v5 = v7;
    }
    *(uint64_u *)v4 = v5->f0x1a0_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 168,   &v5);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return 1;
}

void *class_1465c3c60::vf7(void *a2)
{
    struct s_144287530_32 *v1;
    uint32_t v2, v3;
    struct s_144287530_33 *v4;

    v1 = (struct s_144287530_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint32_u *)a2;
    v4 = ((struct s_144287530_33 *)(*(ptr_u *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3))));
    if (v4 == NULL) {
        return NULL;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_144287530_33 *)v4->f0x1a0_64;
        if (v4 == NULL) {
            return NULL;
        }
    }
    return ((char *)((void *)v4)) + 4;
}

struct class_1465c3bc0 *class_1465c3bc0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465c3bc0_vtbl *)((void *)&g_1465c3bc0));
    this->f0x18_64 = a2;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_14222f810(((struct class_146195670 *)(this)));
    return this;
}

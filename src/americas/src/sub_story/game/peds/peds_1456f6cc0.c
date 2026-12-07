#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456f6cc0.h"
#include "americas/src/sub_story/game/audio/audio_140046660.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/game/physics/physics_140bfae70.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/peds/peds_1454933c0.h"

uint64_t sub_1456f6cc0(void)
{
    uint32_t v1;

    sub_1456f6ce0();
    v1 = *(uint32_u *)(sub_14504c1b0() + 168);
    return sub_140bfb0b0(v1);
}

void sub_1456f6ce0(void)
{
    struct s_1427cc510_0 *v1;
    struct s_1427cc510_0 *v2;
    struct s_1427cc510_0 *v3;
    struct s_1427cc510_0 *v4;
    struct s_1427cc510_0 *v5;
    struct s_1427cc510_0 *v6;
    void *v7, *v10, *v11, *v12;
    struct s_1427cc510_0 *v8;
    struct s_1427cc510_0 *v9;

    sub_1456f6f90();
    v1 = *(ptr_u *)&g_148406368;
    if (v1 != NULL) {
        sub_1427cc510(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_148406368 = 0;
    }
    v2 = *(ptr_u *)&g_148406410;
    if (v2 != NULL) {
        sub_1427cc510(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        *(uint64_u *)&g_148406410 = 0;
    }
    v3 = *(ptr_u *)&g_148406418;
    if (v3 != NULL) {
        sub_1427cc510(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        *(uint64_u *)&g_148406418 = 0;
    }
    v4 = *(ptr_u *)&g_148406420;
    if (v4 != NULL) {
        sub_1427cc510(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
        *(uint64_u *)&g_148406420 = 0;
    }
    v5 = *(ptr_u *)&g_148406428;
    if (v5 != NULL) {
        sub_1427cc510(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        *(uint64_u *)&g_148406428 = 0;
    }
    v6 = *(ptr_u *)&g_148406370;
    if (v6 != NULL) {
        sub_1427cc510(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
        *(uint64_u *)&g_148406370 = 0;
    }
    v7 = *(ptr_u *)&g_148406378;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
        *(uint64_u *)&g_148406378 = 0;
    }
    v8 = *(ptr_u *)&g_14840dcb8;
    if (v8 != NULL) {
        sub_1427cc510(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
        *(uint64_u *)&g_14840dcb8 = 0;
    }
    v9 = *(ptr_u *)&g_14840dcc0;
    if (v9 != NULL) {
        sub_1427cc510(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
        *(uint64_u *)&g_14840dcc0 = 0;
    }
    v10 = *(ptr_u *)&g_14840dc98;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
        *(uint64_u *)&g_14840dc98 = 0;
    }
    v11 = *(ptr_u *)&g_14840dca0;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
        *(uint64_u *)&g_14840dca0 = 0;
    }
    v12 = *(ptr_u *)&g_1484063b0;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
        *(uint64_u *)&g_1484063b0 = 0;
    }
    sub_140bfae70(*(uint64_u *)&g_14840a4a0);
    *(uint64_u *)&g_14840a4a0 = 0;
    sub_140bfae70(*(uint64_u *)&g_14840a4a8);
    *(uint64_u *)&g_14840a4a8 = 0;
    if (*(uint64_u *)&g_1484207f8 != 0) {
        *(uint64_u *)&g_1484207f8 = 0;
    }
    return;
}

void sub_1456f6f90(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_1454933c0(0, 0);
    sub_140bfaea0(0);
    *(uint64_u *)&g_14840db20 = 0;
    sub_1454933c0(1, 1);
    sub_140bfaea0(1);
    v1 = *(uint32_u *)&g_14840a4f4;
    *(uint64_u *)&g_14840db28 = 0;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 1120;
        v3 = 0;
        for (;;) {
            *(uint32_u *)(g_14840a59c + v3) = 0;
            *(uint32_u *)(g_14840a5ac + v3) = 0;
            *(uint32_u *)(g_14840a5bc + v3) = 0;
            v3 = v3 + 1120;
            if (v2 == v3) break;
        }
    }
    *(uint64_u *)&g_14840db10 = 0;
    return;
}

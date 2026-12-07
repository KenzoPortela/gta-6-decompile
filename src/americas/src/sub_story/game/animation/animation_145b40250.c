#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b40250.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2870.h"
#include "americas/src/sub_story/game/task/ai_1411e2a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

uint64_t sub_145b40250(void)
{
    sub_140004b40(&g_148fdca58);
    sub_145b40430();
    return sub_144d9dab0(&g_148fdca58);
}

void sub_145b40280(void)
{
    sub_140004b40(&g_148fdca58);
    sub_145b403b0();
    sub_145b40330();
    sub_145b402b0();
    sub_144d9dab0(&g_148fdca58); return;
}

void sub_145b402b0(void)
{
    struct s_145b402b0_32 *v1;
    struct s_145b402b0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b402b0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x6edc272e, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 4096);
    }
    v4 = local_10;
    *(ptr_u *)&g_148fdca38 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b40330(void)
{
    struct s_145b40330_32 *v1;
    struct s_145b40330_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b40330_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x6be8a02f, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 160);
    }
    v4 = local_10;
    *(ptr_u *)&g_148fdca40 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b403b0(void)
{
    struct s_145b403b0_32 *v1;
    struct s_145b403b0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b403b0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x559d2541, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 48);
    }
    v4 = local_10;
    *(ptr_u *)&g_148fdca48 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b40430(void)
{
    struct s_145b40430_32 *v1;
    struct s_145b40430_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b40430_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x817788bb, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 4112);
    }
    v4 = local_10;
    *(ptr_u *)&g_148fdca50 = v1;
    sub_144fd9d80(v4);
    return;
}
